typedef void (*Func_824FA320)(void);

typedef struct {
    Func_824FA320 f[11];
} Table_824FA320;

extern void fn_82591810(Table_824FA320 *self);
extern void fn_824FA308(void);
extern void fn_824FA3B0(void);
extern void fn_824FA450(void);
extern void fn_824FA4F8(void);
extern void fn_824FA548(void);
extern void fn_824FA5E0(void);
extern Table_824FA320 lbl_8329E584;
extern unsigned char lbl_8329E5B0;

Table_824FA320 *fn_824FA320(void)
{
    if (!lbl_8329E5B0) {
        fn_82591810(&lbl_8329E584);
        lbl_8329E584.f[0] = fn_824FA308;
        lbl_8329E584.f[1] = fn_824FA3B0;
        lbl_8329E584.f[2] = fn_824FA450;
        lbl_8329E584.f[3] = fn_824FA4F8;
        lbl_8329E584.f[5] = fn_824FA548;
        lbl_8329E584.f[9] = fn_824FA5E0;
        lbl_8329E5B0 = 1;
    }
    return &lbl_8329E584;
}
