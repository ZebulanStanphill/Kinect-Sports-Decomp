extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Scope_828A0638 {
    unsigned int words[4];
};

struct Empty_828A0638 {};

struct Machine_828A0638 {
    void *vtable;
    unsigned int words[3];
};

extern "C" {
int fn_8251C390(Scope_828A0638 *scope, const char *file, int line);
int fn_828A0518(Machine_828A0638 *obj, const Empty_828A0638 &a, const Empty_828A0638 &b);
int fn_829E53B0(Scope_828A0638 *scope);
int atexit(void (*fn)(void));
void fn_83140948(void);
extern char lbl_82024338[];
extern unsigned int lbl_83213EF8;
extern Machine_828A0638 lbl_83213EE8;
}

static __forceinline void Init_828A0638(Machine_828A0638 *obj, const Empty_828A0638 &tag = Empty_828A0638())
{
    fn_828A0518(obj, tag, tag);
    obj->vtable = lbl_82024338;
}

extern "C" Machine_828A0638 *fn_828A0638(void)
{
    Scope_828A0638 scope;

    fn_8251C390(&scope, ".\\GenericMachine.cpp", 0x2f0);
    if ((lbl_83213EF8 & 1) == 0) {
        lbl_83213EF8 |= 1;
        _ReadWriteBarrier();
        Init_828A0638(&lbl_83213EE8);
        atexit(fn_83140948);
    }
    fn_829E53B0(&scope);
    return &lbl_83213EE8;
}
