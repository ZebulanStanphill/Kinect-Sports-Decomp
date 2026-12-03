extern "C" void fn_8288B668(void **);
extern "C" void fn_8289D6D0(void **, int);
extern "C" void fn_8289D7E8(void **, int);
extern "C" char lbl_82197080[];
extern "C" char lbl_82197100[];
extern "C" char lbl_82197728[];
extern "C" char lbl_82197760[];
extern "C" char panelVtable[];

extern "C" void **fn_822454A8(void **param_1)
{
    int n;
    void **p;

    fn_8288B668(param_1);
    *param_1 = lbl_82197728;
    fn_8289D6D0(param_1 + 0x12, 4);
    param_1[0x12] = lbl_82197100;
    fn_8289D6D0(param_1 + 0x27, 4);
    param_1[0x27] = lbl_82197100;
    fn_8289D7E8(param_1 + 0x3c, 0x428);
    param_1[0x3c] = lbl_82197760;
    fn_8289D6D0(param_1 + 0x51, 0);
    param_1[0x51] = lbl_82197080;
    fn_8289D6D0(param_1 + 0x66, 0);
    param_1[0x66] = lbl_82197080;
    fn_8289D6D0(param_1 + 0x7b, 0);
    param_1[0x7b] = lbl_82197080;
    fn_8289D7E8(param_1 + 0x90, 4);
    param_1[0x90] = panelVtable;
    p = param_1 + 0xa5;
    n = 14;
    do {
        fn_8289D6D0(p, 4);
        *p = lbl_82197100;
        p = p + 0x15;
    } while (--n >= 0);
    p = param_1 + 0x1e0;
    n = 14;
    do {
        fn_8289D6D0(p, 0);
        *p = lbl_82197080;
        p = p + 0x15;
    } while (--n >= 0);
    return param_1;
}
