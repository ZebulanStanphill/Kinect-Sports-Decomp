typedef struct Impl_82291238 Impl_82291238;

typedef struct ImplVt_82291238 {
    void *f0;
    void (*Do_call)(Impl_82291238 *self);
} ImplVt_82291238;

struct Impl_82291238 {
    ImplVt_82291238 *vt;
};

typedef struct Func_82291238 {
    char buf[0x10];
    Impl_82291238 *impl;
} Func_82291238;

typedef struct Self_82291238 {
    char pad0[0x148];
    Func_82291238 cb; /* 0x148 */
    int pad15c;
    int enabled; /* 0x160 */
    int pad164[2];
    float time; /* 0x16c */
} Self_82291238;

extern void fn_82279E08(void);
extern __declspec(noreturn) void fn_82F63108(void);

void fn_82291238(Self_82291238 *self, float dt)
{
    self->time += dt;
    fn_82279E08();
    if (self->enabled != 0) {
        Func_82291238 *f = &self->cb;
        if (f->impl == 0) {
            fn_82F63108();
        }
        f->impl->vt->Do_call(f->impl);
    }
}
