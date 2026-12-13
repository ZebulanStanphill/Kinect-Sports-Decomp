extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Scope_GenericMachine {
    unsigned int words[4];
};

struct Empty_GenericMachine {};

struct Machine_GenericMachine {
    void *vtable;
    unsigned int words[3];
};

extern "C" {
int fn_8251C390(Scope_GenericMachine *scope, const char *file, int line);
int fn_828A0518(Machine_GenericMachine *obj, const Empty_GenericMachine &a, const Empty_GenericMachine &b);
int fn_829E53B0(Scope_GenericMachine *scope);
int atexit(void (*fn)(void));
void fn_831409A8(void);
void fn_83140948(void);
extern char lbl_82024338[];
extern unsigned int lbl_83213EE4;
extern Machine_GenericMachine lbl_83213ED4;
extern unsigned int lbl_83213EF8;
extern Machine_GenericMachine lbl_83213EE8;
}

static __forceinline void Init_GenericMachine(Machine_GenericMachine *obj,
                                              const Empty_GenericMachine &tag = Empty_GenericMachine())
{
    fn_828A0518(obj, tag, tag);
    obj->vtable = lbl_82024338;
}

extern "C" Machine_GenericMachine *fn_828A0598(void)
{
    Scope_GenericMachine scope;

    fn_8251C390(&scope, ".\\GenericMachine.cpp", 0x2e1);
    if ((lbl_83213EE4 & 1) == 0) {
        lbl_83213EE4 |= 1;
        _ReadWriteBarrier();
        Init_GenericMachine(&lbl_83213ED4);
        atexit(fn_831409A8);
    }
    fn_829E53B0(&scope);
    return &lbl_83213ED4;
}

extern "C" Machine_GenericMachine *fn_828A0638(void)
{
    Scope_GenericMachine scope;

    fn_8251C390(&scope, ".\\GenericMachine.cpp", 0x2f0);
    if ((lbl_83213EF8 & 1) == 0) {
        lbl_83213EF8 |= 1;
        _ReadWriteBarrier();
        Init_GenericMachine(&lbl_83213EE8);
        atexit(fn_83140948);
    }
    fn_829E53B0(&scope);
    return &lbl_83213EE8;
}
