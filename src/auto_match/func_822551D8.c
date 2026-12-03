extern void fn_822315A0(unsigned);
extern void fn_82251180(void *);
extern void fn_82359C18(void *);
extern void fn_828E3228(void *);
extern void fn_828E32A0(void *);
extern char lbl_821968A4[];
extern char lbl_821980B4[];

void fn_822551D8(int *param_1)
{
    char *s;

    *param_1 = (int)lbl_821980B4;
    s = (char *)param_1 + 0xa8;
    param_1[10] = (int)lbl_821968A4;
    if (*(unsigned *)(s + 0x6c) != 0) {
        fn_822315A0(*(unsigned *)(s + 0x6c));
    }
    fn_82359C18(s + 0x50);
    fn_82359C18(s + 0x38);
    fn_828E32A0(s);
    fn_82251180(param_1 + 0xc);
    fn_828E3228(param_1);
}
