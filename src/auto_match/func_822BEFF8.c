typedef struct Impl_822BEFF8 Impl_822BEFF8;

typedef struct ImplVt_822BEFF8 {
    void *copy;
    void (*call)(Impl_822BEFF8 *self, int arg);
} ImplVt_822BEFF8;

struct Impl_822BEFF8 {
    ImplVt_822BEFF8 *vt;
};

typedef struct Function_822BEFF8 {
    int storage[4];
    Impl_822BEFF8 *impl;
} Function_822BEFF8;

typedef struct State_822BEFF8 {
    unsigned int value;
    int f4;
    int f8;
    char padc[0x148 - 0xc];
    Function_822BEFF8 onChange; /* 0x148 */
} State_822BEFF8;

typedef struct Owner_822BEFF8 {
    char pad[0x5c0];
    State_822BEFF8 state;
} Owner_822BEFF8;

extern void fn_8232B210(State_822BEFF8 *s);
extern void fn_8232B310(State_822BEFF8 *s, unsigned int old);
extern void fn_8232B410(State_822BEFF8 *s);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline void Call(Function_822BEFF8 *f, int arg)
{
    if (f->impl == 0) {
        fn_82F63108();
    }
    f->impl->vt->call(f->impl, arg);
}

void fn_822BEFF8(Owner_822BEFF8 *self, unsigned int value, int forward)
{
    State_822BEFF8 *s = &self->state;
    s->f8 = 0;
    if (value == 0 && s->value > 0) {
        if (forward != 0) {
            fn_8232B210(s);
            Call(&s->onChange, 1);
        } else {
            fn_8232B410(s);
            Call(&s->onChange, 0);
        }
    } else {
        unsigned int old = s->value;
        s->value = value;
        fn_8232B310(s, old);
    }
}
