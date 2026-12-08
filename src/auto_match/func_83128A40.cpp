struct Empty_83128A40 {};

extern "C" int atexit(void (*f)(void));
extern "C" void fn_828A0518(void *self, const Empty_83128A40 &a, const Empty_83128A40 &b);
extern "C" void fn_83140FE0(void);
extern "C" char lbl_82024338[];
extern "C" void *lbl_83213F10;

extern "C" void fn_83128A40(void)
{
    const Empty_83128A40 &t = Empty_83128A40();
    fn_828A0518(&lbl_83213F10, t, t);
    lbl_83213F10 = lbl_82024338;
    atexit(fn_83140FE0);
}
