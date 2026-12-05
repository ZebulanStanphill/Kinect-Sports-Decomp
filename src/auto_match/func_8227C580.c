typedef struct Impl_8227C580 Impl_8227C580;

typedef struct ImplVt_8227C580 {
    void *copy;
    void (*call)(Impl_8227C580 *self);
} ImplVt_8227C580;

struct Impl_8227C580 {
    ImplVt_8227C580 *vt;
};

typedef struct Function_8227C580 {
    int storage[4];
    Impl_8227C580 *impl;
} Function_8227C580;

typedef struct Screen_8227C580 {
    char pad[0x1170];
    Function_8227C580 onSwitch; /* 0x1170 */
} Screen_8227C580;

typedef struct Shared_8227C580 {
    int *px;
    void *rep;
} Shared_8227C580;

extern int **fn_82279C58(Shared_8227C580 *out, Screen_8227C580 *self);
extern int fn_82672C20(int *movie, const char *path, int a, int b);
extern void fn_822315A0(void *rep);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline void Call(Function_8227C580 *f)
{
    if (f->impl == 0)
        fn_82F63108();
    f->impl->vt->call(f->impl);
}

void fn_8227C580(Screen_8227C580 *self)
{
    Shared_8227C580 movie;

    fn_82672C20(*fn_82279C58(&movie, self), "_root.mainCtrl.switchActiveScreens", 0, 0);
    if (movie.rep != 0)
        fn_822315A0(movie.rep);
    if (self->onSwitch.impl != 0)
        Call(&self->onSwitch);
}
