typedef struct Unknown_82A43A98 Unknown_82A43A98;

typedef struct UnknownVt_82A43A98 {
    void *QueryInterface;
    void *AddRef;
    unsigned long (*Release)(Unknown_82A43A98 *self);
} UnknownVt_82A43A98;

struct Unknown_82A43A98 {
    UnknownVt_82A43A98 *vt;
};

typedef struct Target_82A43A98 Target_82A43A98;

typedef struct TargetVt_82A43A98 {
    long (*Bind)(Target_82A43A98 *self, unsigned int key);
} TargetVt_82A43A98;

struct Target_82A43A98 {
    TargetVt_82A43A98 *vt;
};

typedef struct Device_82A43A98 Device_82A43A98;

typedef struct DeviceVt_82A43A98 {
    void *f0[0x2c / 4];
    long (*Attach)(Device_82A43A98 *self, int id, unsigned int key); /* 0x2c */
} DeviceVt_82A43A98;

struct Device_82A43A98 {
    DeviceVt_82A43A98 *vt;
};

typedef struct Desc_82A43A98 {
    int f0;
    int id;
} Desc_82A43A98;

typedef struct State_82A43A98 {
    int x0;
    unsigned int value;
    unsigned int pending;
} State_82A43A98;

static __forceinline void SetState(State_82A43A98 *state, int x0, unsigned int value)
{
    state->x0 = x0;
    state->pending = value;
    state->value = value;
}

typedef struct Obj_82A43A98 {
    int f0;
    int shared; /* 0x04 */
    char pad8[0x30 - 0x8];
    int context;          /* 0x30 */
    void *source;         /* 0x34 */
    unsigned int flags;   /* 0x38 */
    State_82A43A98 state; /* 0x3c */
    char pad48[0x78 - 0x48];
    Desc_82A43A98 *desc; /* 0x78 */
    char pad7c[0x84 - 0x7c];
    Target_82A43A98 *target; /* 0x84 */
    char pad88[0x8c - 0x88];
    Device_82A43A98 *device; /* 0x8c */
} Obj_82A43A98;

extern int fn_82A51730(Obj_82A43A98 *self);
extern long fn_82A4FA30(void *source);
extern void fn_82A403E8(int context, void *object);
extern long fn_82A43118(Unknown_82A43A98 **out);
extern long fn_82A507C0(Obj_82A43A98 *self, Unknown_82A43A98 *src, Device_82A43A98 *device, int w, int h,
                        Target_82A43A98 **out);

long fn_82A43A98(Obj_82A43A98 *p, unsigned int value)
{
    long hr = 0;

    if (value != p->state.value) {
        if (p->flags & 4) {
            hr = (long)0x88960001;
        } else {
            SetState(&p->state, p->state.x0, value);
            hr = fn_82A51730(p);
            if (hr >= 0) {
                hr = p->source != 0 ? fn_82A4FA30(p->source) : 0;
                if (hr >= 0) {
                    if (p->flags & 8) {
                        Unknown_82A43A98 *src;
                        fn_82A403E8(p->context, p->target);
                        p->target = 0;
                        src = 0;
                        hr = fn_82A43118(&src);
                        if (hr >= 0) {
                            Desc_82A43A98 *desc;
                            desc = p->desc;
                            hr = fn_82A507C0(p, src, p->device, p->desc->id, desc->id, &p->target);
                            src->vt->Release(src);
                            if (hr >= 0) {
                                if (p->shared == 0)
                                    hr = p->target->vt->Bind(p->target, 0x1337f001);
                            }
                        }
                    }
                    if (hr >= 0)
                        hr = p->device->vt->Attach(p->device, p->desc->id, 0x1337f001);
                }
            }
        }
    }
    return hr;
}
