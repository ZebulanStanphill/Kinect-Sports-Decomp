typedef void (*Func_825DB5C8)(void);

typedef struct {
    Func_825DB5C8 f[8];
} Table_825DB5C8;

extern void fn_825DB5B0(void);
extern void fn_825DB640(void);
extern void fn_82BA02A8(void);
extern void fn_825DB6A8(void);
extern void fn_825DB710(void);
extern Table_825DB5C8 lbl_8329E4D8;
extern unsigned char lbl_8329E4F8;

Table_825DB5C8 *fn_825DB5C8(void)
{
    if (!lbl_8329E4F8) {
        lbl_8329E4D8.f[3] = fn_82BA02A8;
        lbl_8329E4D8.f[0] = fn_825DB5B0;
        lbl_8329E4D8.f[1] = fn_825DB640;
        lbl_8329E4D8.f[2] = fn_82BA02A8;
        lbl_8329E4D8.f[5] = fn_825DB6A8;
        lbl_8329E4D8.f[6] = fn_825DB710;
        lbl_8329E4D8.f[7] = fn_82BA02A8;
        lbl_8329E4F8 = 1;
    }
    return &lbl_8329E4D8;
}
