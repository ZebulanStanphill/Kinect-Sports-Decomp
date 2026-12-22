extern int fn_82E829D0(void);
extern void fn_82F02410(int stream, int value, int bits);
extern void fn_82F025F0(int stream);
extern double lbl_821551E0;

#define I32(o) (*(int *)(base + (o)))
#define F64(o) (*(double *)(base + (o)))

void fn_82F155F0(int param_1)
{
    char *base = (char *)param_1;
    int v;
    int a;
    int b;
    int sel;

    v = fn_82E829D0();
    I32(0x88c) = v;
    if (F64(0x1e08) >= 31.0) {
        a = 0x1f;
    } else {
        a = (int)F64(0x1e08);
    }
    if (F64(0x1ed0) >= lbl_821551E0) {
        b = 0x7ff;
    } else {
        b = (int)F64(0x1ed0);
    }
    fn_82F02410(I32(0x1ebc), v, 3);
    fn_82F02410(I32(0x1ebc), a >> 2, 3);
    fn_82F02410(I32(0x1ebc), b >> 6, 5);
    fn_82F02410(I32(0x1ebc), I32(0x880), 1);
    fn_82F02410(I32(0x1ebc), I32(0x31c) / 2 - 1, 0xc);
    fn_82F02410(I32(0x1ebc), I32(0x320) / 2 - 1, 0xc);
    fn_82F02410(I32(0x1ebc), I32(0x644), 1);
    fn_82F02410(I32(0x1ebc), I32(0x314), 1);
    fn_82F02410(I32(0x1ebc), I32(0x978), 2);
    fn_82F02410(I32(0x1ebc), I32(0x648), 1);
    fn_82F02410(I32(0x1ebc), I32(0x920), 1);
    if (I32(0x59c) != 0) {
        fn_82F02410(I32(0x1ebc), 1, 1);
        sel = I32(0x594);
    } else {
        fn_82F02410(I32(0x1ebc), 0, 1);
        sel = I32(0x5a0);
    }
    fn_82F02410(I32(0x1ebc), sel, 1);
    fn_82F02410(I32(0x1ebc), I32(0x76e0) == 0, 1);
    fn_82F025F0(I32(0x1ebc));
}
