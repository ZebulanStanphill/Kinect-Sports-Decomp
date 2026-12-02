typedef void (*Func_824F61E8)(void);

typedef struct {
    Func_824F61E8 f[11];
} Table_824F61E8;

extern void fn_82591810(Table_824F61E8 *self);
extern void fn_824F61D0(void);
extern void fn_824F6278(void);
extern void fn_824F6478(void);
extern void fn_824F6550(void);
extern void fn_824F8CF8(void);
extern void fn_824F8DC0(void);
extern Table_824F61E8 lbl_8329E5B4;
extern unsigned char lbl_8329E5E0;

Table_824F61E8 *fn_824F61E8(void)
{
    if (!lbl_8329E5E0) {
        fn_82591810(&lbl_8329E5B4);
        lbl_8329E5B4.f[0] = fn_824F61D0;
        lbl_8329E5B4.f[1] = fn_824F6278;
        lbl_8329E5B4.f[2] = fn_824F6478;
        lbl_8329E5B4.f[3] = fn_824F6550;
        lbl_8329E5B4.f[5] = fn_824F8CF8;
        lbl_8329E5B4.f[7] = fn_824F8DC0;
        lbl_8329E5E0 = 1;
    }
    return &lbl_8329E5B4;
}
