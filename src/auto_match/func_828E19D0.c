typedef struct Node_828E19D0 {
    struct Node_828E19D0 *next;
    int pad4[3];
    void *value;
} Node_828E19D0;

typedef struct Holder_828E19D0 {
    char pad0[0x8c];
    char *info;
    char pad90[0x210 - 0x90];
    Node_828E19D0 *list;
} Holder_828E19D0;

typedef struct Vector_828E19D0 {
    void **first;
    void **last;
    void **end;
} Vector_828E19D0;

typedef struct Clock_828E19D0 Clock_828E19D0;

typedef struct ClockVtbl_828E19D0 {
    void *slot0;
    void *slot4;
    float (*now)(Clock_828E19D0 *self);
} ClockVtbl_828E19D0;

struct Clock_828E19D0 {
    ClockVtbl_828E19D0 *vt;
};

typedef struct State_828E19D0 State_828E19D0;

typedef struct StateVtbl_828E19D0 {
    void *slot0;
    void *slot4;
    unsigned char (*select)(State_828E19D0 *self, Vector_828E19D0 *list, unsigned char late);
} StateVtbl_828E19D0;

struct State_828E19D0 {
    StateVtbl_828E19D0 *vt;
    int pad4[2];
    int state;
    float time;
    Holder_828E19D0 *local;
    Holder_828E19D0 *session;
};

typedef struct Info_828E19D0 {
    unsigned int words[8];
} Info_828E19D0;

typedef struct Locals_828E19D0 {
    unsigned char b70;
    unsigned char b71;
    unsigned char b72;
    unsigned char b73;
    int w74;
    Node_828E19D0 *other;
    Node_828E19D0 *it;
    void *key;
    unsigned int pad84;
    unsigned int pair[2];
    Vector_828E19D0 list;
    unsigned int pad9c;
    unsigned int quad[4];
    Info_828E19D0 info;
    unsigned char buffer[0x30];
} Locals_828E19D0;

extern Clock_828E19D0 *fn_825089A0(void);
extern unsigned char fn_828ACCE8(Holder_828E19D0 *session);
extern unsigned char fn_828865A0(State_828E19D0 *self);
extern void *fn_828D45F8(State_828E19D0 *self);
extern void *fn_828D47D0(void *context, int kind, int arg);
extern void fn_828E09C8(void *context);
extern void fn_828E0DE0(State_828E19D0 *self, int state);
extern void fn_828AC428(Info_828E19D0 *info);
extern void fn_828AC488(Info_828E19D0 *info);
extern void fn_828E0FD0(void *context, void *a, void *b, void *c, void *d, void *e, void *f, void *g, void *h,
                        void *i, void *j, void *k);
extern unsigned char fn_828A0C50(void *a, void *b);
extern void *fn_828AEBB8(void *value);
extern unsigned char fn_828A0BE8(void *a, void *b);
extern void fn_82381BC0(Node_828E19D0 **it);
extern void fn_8288CBD8(Vector_828E19D0 *v, void **value);
extern void fn_828E08A0(void *context, int a, int b, int c);
extern void fn_822D5340(Vector_828E19D0 *v);

void fn_828E19D0(State_828E19D0 *self)
{
    Clock_828E19D0 *clock;
    void *context;

    if (!fn_828ACCE8(self->session)) {
        if (fn_828865A0(self)) {
            fn_828E09C8(fn_828D45F8(self));
        }
        if (self->state == 0) {
            return;
        }
        clock = fn_825089A0();
        self->time = clock->vt->now(clock);
        self->state = 0;
    } else if (fn_828ACCE8(self->session)) {
        if (fn_828865A0(self) && (context = fn_828D45F8(self), fn_828D47D0(context, 3, 0))) {
            Locals_828E19D0 l;
            Node_828E19D0 *head;

            fn_828AC428(&l.info);
            fn_828E0FD0(fn_828D45F8(self), l.buffer, l.pair, l.quad, &l.it, &l.b73, &l.info, &l.w74, &l.b70,
                        &l.key, &l.b71, &l.b72);
            if (fn_828A0C50(self->session->info + 0x14, l.pair)) {
                fn_828E09C8(fn_828D45F8(self));
                fn_828E0DE0(self, 7);
                fn_828AC488(&l.info);
                return;
            }
            l.list.first = 0;
            l.list.last = 0;
            l.list.end = 0;
            head = self->local->list;
            l.it = head->next;
            if (l.it != head) {
                do {
                    void *id;
                    void *found;
                    Node_828E19D0 *head2;

                    l.key = l.it->value;
                    id = fn_828AEBB8(l.key);
                    found = 0;
                    head2 = self->session->list;
                    l.other = head2->next;
                    if (l.other != head2) {
                        do {
                            void *value = l.other->value;
                            if (fn_828A0BE8(id, fn_828AEBB8(value))) {
                                found = value;
                                break;
                            }
                            fn_82381BC0(&l.other);
                        } while (l.other != self->session->list);
                    }
                    if (found == 0) {
                        fn_8288CBD8(&l.list, &l.key);
                    }
                    fn_82381BC0(&l.it);
                } while (l.it != self->local->list);
            }
            if (l.list.last - l.list.first == 0) {
                context = fn_828D45F8(self);
                fn_828E08A0(context, 1, 4, 0);
                fn_828E0DE0(self, 3);
            } else {
                float deadline = self->time + 20.0f;
                unsigned char late;
                clock = fn_825089A0();
                late = clock->vt->now(clock) > deadline;
                if (self->vt->select(self, &l.list, late)) {
                    context = fn_828D45F8(self);
                    fn_828E08A0(context, 1, 4, 0);
                    fn_828E0DE0(self, 3);
                } else if (late) {
                    fn_828E09C8(fn_828D45F8(self));
                    fn_828E0DE0(self, 7);
                }
            }
            fn_822D5340(&l.list);
            fn_828AC488(&l.info);
            return;
        }
        if (fn_828865A0(self)) {
            fn_828E09C8(fn_828D45F8(self));
        }
        fn_828E0DE0(self, 7);
    }
}
