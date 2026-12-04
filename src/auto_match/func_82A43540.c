typedef struct Lock_82A43540 Lock_82A43540;

typedef struct LockVt_82A43540 {
    void *f0;
    void *f4;
    void (*Lock)(Lock_82A43540 *self);
    void *fc;
    void *f10;
    void (*Unlock)(Lock_82A43540 *self);
} LockVt_82A43540;

struct Lock_82A43540 {
    LockVt_82A43540 *vt;
};

typedef struct Owner_82A43540 {
    char pad0[0x2c];
    Lock_82A43540 lock; /* 0x2c */
} Owner_82A43540;

typedef struct Sink_82A43540 Sink_82A43540;

typedef struct SinkVt_82A43540 {
    void *f0[0x60 / 4];
    int (*Set)(Sink_82A43540 *self, int a, int b, int c); /* 0x60 */
} SinkVt_82A43540;

/* interface at offset 4 of the object; offsets below are from the object */
struct Sink_82A43540 {
    SinkVt_82A43540 *vt; /* 0x04 */
    char pad8[0x34 - 0x8];
    Owner_82A43540 *owner; /* 0x34 */
    int *source;           /* 0x38 */
    int x3c;               /* 0x3c */
    int fallback;          /* 0x40 */
    int x44;               /* 0x44 */
    int x48;               /* 0x48 */
    float value;           /* 0x4c */
    int mode;              /* 0x50 */
};

typedef struct Obj_82A43540 {
    int f0;
    Sink_82A43540 sink; /* 0x04 */
} Obj_82A43540;

static __forceinline int Sink_Current_82A43540(Sink_82A43540 *s)
{
    return s->source ? *s->source : s->fallback;
}

int fn_82A43540(Obj_82A43540 *p, float v, int arg)
{
    int hr;
    float old;

    p->sink.owner->lock.vt->Lock(&p->sink.owner->lock);
    hr = 0;
    old = p->sink.value;
    if (v != old) {
        Sink_82A43540 *s;
        int mode;
        p->sink.value = v;
        mode = p->sink.mode;
        s = &p->sink;
        hr = s->vt->Set(s, Sink_Current_82A43540(s), mode, arg);
        if (hr < 0) {
            p->sink.value = old;
        }
    }
    p->sink.owner->lock.vt->Unlock(&p->sink.owner->lock);
    return hr;
}
