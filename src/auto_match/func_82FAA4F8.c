typedef struct Res_82FAA4F8 {
    char pad[0xc];
    int length;
    int handle;
    unsigned int flags;
} Res_82FAA4F8;

typedef struct Event_82FAA4F8 {
    int time;
    int kind;
    Res_82FAA4F8 *res;
} Event_82FAA4F8;

typedef struct EventVec_82FAA4F8 {
    Event_82FAA4F8 *first;
    Event_82FAA4F8 *last;
    unsigned int cap;
} EventVec_82FAA4F8;

typedef struct Queue_82FAA4F8 {
    char pad[0x14];
    EventVec_82FAA4F8 events;
    int start;
    int request[3];
    unsigned short busy;
    unsigned short state;
    int stop;
    int stopRequest[2];
    int voice;
} Queue_82FAA4F8;

extern void fn_82FA7848(void *, Res_82FAA4F8 *, int);
extern void fn_82FA8948(int, int *, int);
extern void fn_82FA8A88(int, int *, int);
extern void fn_82FA8F30(int, int *, int);
extern void fn_82FA9208(unsigned int);
extern void fn_82FA9DC8(Queue_82FAA4F8 *, int);
extern void *lbl_83264230;

static void Erase_82FAA4F8(EventVec_82FAA4F8 *v, Event_82FAA4F8 *e)
{
    if ((unsigned int)(v->last - v->first) > 1) {
        *e = v->last[-1];
    }
    v->last = v->last - 1;
}

void fn_82FAA4F8(Queue_82FAA4F8 *self, int from, int to)
{
    Event_82FAA4F8 *e;
    int t;

    if (self->voice != 0) {
        t = self->start + from;
        if (t >= 0 && t < to) {
            if (self->busy == 0) {
                fn_82FA8948(self->voice, self->request, t);
            } else {
                self->state |= 0x8000;
            }
        }
        t = self->stop + from;
        if (t >= 0 && t < to) {
            fn_82FA8A88(self->voice, self->stopRequest, t);
        }
    }
    e = self->events.first;
    if (e != self->events.last) {
        do {
            t = e->time + from;
            if (t < to) {
                switch (e->kind) {
                case 0: {
                    int req;
                    Res_82FAA4F8 *res;
                    req = 0;
                    res = e->res;
                    if (res->flags & 0x80000000) {
                        if (res->handle != 0) {
                            unsigned int old;
                            fn_82FA8A88(res->handle, &req, t);
                            old = e->res->handle;
                            e->res->handle = 0;
                            if (old != 0) {
                                fn_82FA9208(old);
                            }
                            e->res->flags &= 0x7fffffff;
                            Erase_82FAA4F8(&self->events, e);
                        } else {
                            e->res->flags &= 0x7fffffff;
                            Erase_82FAA4F8(&self->events, e);
                        }
                    } else {
                        fn_82FA8F30(res->handle, &req, t);
                        e->time += e->res->length;
                        e->res->flags |= 0x80000000;
                        e = e + 1;
                    }
                    break;
                }
                case 1:
                    fn_82FA7848(lbl_83264230, e->res, t);
                    Erase_82FAA4F8(&self->events, e);
                    break;
                }
            } else {
                e = e + 1;
            }
        } while (e != self->events.last);
    }
    fn_82FA9DC8(self, to - from);
}
