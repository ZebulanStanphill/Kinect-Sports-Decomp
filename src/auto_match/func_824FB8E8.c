typedef void (*Func_824FB8E8)(void);

typedef struct {
    Func_824FB8E8 f[13];
} Table_824FB8E8;

extern void fn_82592340(Table_824FB8E8 *self);
extern void fn_824FB8D0(void);
extern void fn_824FB970(void);
extern void fn_82BA02A8(void);
extern void fn_824FBBD0(void);
extern void fn_824FBA38(void);
extern Table_824FB8E8 lbl_8329E7E8;
extern unsigned char lbl_8329E81C;

Table_824FB8E8 *fn_824FB8E8(void)
{
    if (!lbl_8329E81C) {
        fn_82592340(&lbl_8329E7E8);
        lbl_8329E7E8.f[0] = fn_824FB8D0;
        lbl_8329E7E8.f[1] = fn_824FB970;
        lbl_8329E7E8.f[2] = fn_82BA02A8;
        lbl_8329E7E8.f[3] = fn_824FBBD0;
        lbl_8329E7E8.f[5] = fn_824FBA38;
        lbl_8329E81C = 1;
    }
    return &lbl_8329E7E8;
}
