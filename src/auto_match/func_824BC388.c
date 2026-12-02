typedef struct Obj Obj;

struct Inner {
    char pad[0x8dc];
    unsigned int a8dc;
};

struct Obj {
    char pad[0x100];
    struct Inner *inner;
};

typedef struct Mgr {
    char cs[0x1c];
    Obj *obj;
    int state;
    int f24;
    int f28;
    void (*fn)(void);
    int busy;
    int failed;
} Mgr;

extern int fn_824BC468(Mgr *m, Obj *o);
extern unsigned char fn_82512508(Obj *o);
extern unsigned char fn_828EA5F8(Obj *o);
extern unsigned char fn_828EA610(Obj *o);
extern void fn_824BC5A0(void);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

void fn_824BC388(Mgr *m, Obj *o)
{
    if (o != 0) {
        if (!fn_828EA610(o)) {
            if (fn_828EA5F8(o)) {
                if (o->inner->a8dc != 1) {
                    o->inner->a8dc = 1;
                }
                RtlEnterCriticalSection(m);
                if (m->busy != 0) {
                    m->failed = 1;
                    RtlLeaveCriticalSection(m);
                } else {
                    RtlLeaveCriticalSection(m);
                    if (fn_82512508(o) && fn_824BC468(m, o) != 0) {
                        m->obj = o;
                        m->busy = 1;
                        m->state = 0x237;
                        m->f24 = 4;
                        m->f28 = 0;
                        m->fn = fn_824BC5A0;
                    } else {
                        m->failed = 1;
                    }
                }
            }
        }
    }
}
