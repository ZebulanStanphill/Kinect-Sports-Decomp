typedef void (*Func_824FADD0)(void);

typedef struct {
    Func_824FADD0 f[11];
} Table_824FADD0;

extern void fn_82591810(Table_824FADD0 *self);
extern void fn_824FADB8(void);
extern void fn_824FAE58(void);
extern void fn_824FAEB8(void);
extern void fn_824FAF10(void);
extern void fn_824FAFB0(void);
extern Table_824FADD0 lbl_8329E554;
extern unsigned char lbl_8329E580;

Table_824FADD0 *fn_824FADD0(void)
{
    if (!lbl_8329E580) {
        fn_82591810(&lbl_8329E554);
        lbl_8329E554.f[0] = fn_824FADB8;
        lbl_8329E554.f[1] = fn_824FAE58;
        lbl_8329E554.f[2] = fn_824FAEB8;
        lbl_8329E554.f[3] = fn_824FAF10;
        lbl_8329E554.f[5] = fn_824FAFB0;
        lbl_8329E580 = 1;
    }
    return &lbl_8329E554;
}
