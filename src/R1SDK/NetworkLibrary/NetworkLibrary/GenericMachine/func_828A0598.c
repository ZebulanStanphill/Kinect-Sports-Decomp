extern int fn_8251C390(void *scope, const char *file, int line);
extern int fn_828A0518(void *obj, void *a, void *b);
extern int fn_829E53B0(void *scope);
extern int atexit(void (*fn)(void));
extern void fn_831409A8(void);
extern char lbl_82024338[];
extern unsigned int lbl_83213EE4;
extern void *lbl_83213ED4[];

void *fn_828A0598(void)
{
    unsigned char tag[16];
    unsigned char scope[16];

    fn_8251C390(scope, ".\\GenericMachine.cpp", 0x2e1);
    if ((lbl_83213EE4 & 1) == 0) {
        lbl_83213EE4 = lbl_83213EE4 | 1;
        tag[0] = 0;
        fn_828A0518(lbl_83213ED4, tag, tag);
        lbl_83213ED4[0] = lbl_82024338;
        atexit(fn_831409A8);
    }
    fn_829E53B0(scope);
    return lbl_83213ED4;
}
