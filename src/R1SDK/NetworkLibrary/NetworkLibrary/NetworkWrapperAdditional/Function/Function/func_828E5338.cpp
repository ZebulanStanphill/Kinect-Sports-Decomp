extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Scope_828E5338 {
    unsigned int words[4];
};

struct Empty_828E5338 {};

struct Machine_828E5338 {
    void *vtable;
    unsigned int words[3];
};

extern "C" {
int fn_8251C390(Scope_828E5338 *scope, const char *file, int line);
int fn_828A0518(Machine_828E5338 *obj, const Empty_828E5338 &a, const Empty_828E5338 &b);
int fn_829E53B0(Scope_828E5338 *scope);
int atexit(void (*fn)(void));
void fn_83141570(void);
extern char lbl_82024338[];
extern unsigned int lbl_8321443C;
extern Machine_828E5338 lbl_8321442C;
}

static __forceinline void Init_828E5338(Machine_828E5338 *obj, const Empty_828E5338 &tag = Empty_828E5338())
{
    fn_828A0518(obj, tag, tag);
    obj->vtable = lbl_82024338;
}

extern "C" Machine_828E5338 *fn_828E5338(void)
{
    Scope_828E5338 scope;

    fn_8251C390(&scope,
                "D:\\Work\\R1SDK\\Olympus_testing\\NetworkLibrary\\NetworkLibrary\\"
                "NetworkWrapperAdditional\\Function\\Function.cpp",
                0x136);
    if ((lbl_8321443C & 1) == 0) {
        lbl_8321443C |= 1;
        _ReadWriteBarrier();
        Init_828E5338(&lbl_8321442C);
        atexit(fn_83141570);
    }
    fn_829E53B0(&scope);
    return &lbl_8321442C;
}
