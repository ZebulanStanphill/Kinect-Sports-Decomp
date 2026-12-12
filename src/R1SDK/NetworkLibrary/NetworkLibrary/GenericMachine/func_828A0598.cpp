extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Scope_828A0598 {
    unsigned int words[4];
};

struct Empty_828A0598 {};

struct Machine_828A0598 {
    void *vtable;
    unsigned int words[3];
};

extern "C" {
int fn_8251C390(Scope_828A0598 *scope, const char *file, int line);
int fn_828A0518(Machine_828A0598 *obj, const Empty_828A0598 &a, const Empty_828A0598 &b);
int fn_829E53B0(Scope_828A0598 *scope);
int atexit(void (*fn)(void));
void fn_831409A8(void);
extern char lbl_82024338[];
extern unsigned int lbl_83213EE4;
extern Machine_828A0598 lbl_83213ED4;
}

static __forceinline void Init_828A0598(Machine_828A0598 *obj, const Empty_828A0598 &tag = Empty_828A0598())
{
    fn_828A0518(obj, tag, tag);
    obj->vtable = lbl_82024338;
}

extern "C" Machine_828A0598 *fn_828A0598(void)
{
    Scope_828A0598 scope;

    fn_8251C390(&scope, ".\\GenericMachine.cpp", 0x2e1);
    if ((lbl_83213EE4 & 1) == 0) {
        lbl_83213EE4 |= 1;
        _ReadWriteBarrier();
        Init_828A0598(&lbl_83213ED4);
        atexit(fn_831409A8);
    }
    fn_829E53B0(&scope);
    return &lbl_83213ED4;
}
