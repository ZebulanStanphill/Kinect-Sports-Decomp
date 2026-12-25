typedef struct Pic_82C7A0F8 {
    char pad0[0x34];
    unsigned short f34;
    char pad36[0x580 - 0x36];
    char sub[0x320];
} Pic_82C7A0F8;

extern void *lbl_8329F084;
extern void fn_830C1A80(char *ctx);
extern void fn_830C0798(void *a, void *b);
extern int fn_830C1B68(char *ctx, Pic_82C7A0F8 *pic, char *sub, int x, int y, unsigned int halfHeight);
extern int fn_83105548(char *ctx, Pic_82C7A0F8 *pic, char *sub, int x, int y, unsigned int halfHeight);
extern int fn_830D9A40(char *ctx, Pic_82C7A0F8 *pic, char *sub, int x, int y, unsigned int halfHeight);
extern void fn_82C77B70(char *ctx, Pic_82C7A0F8 *pic, int x, int y, unsigned int halfHeight);
extern void fn_82C781F0(char *ctx, Pic_82C7A0F8 *pic, int x, int y, unsigned int halfHeight);
extern void fn_82C76868(char *ctx, Pic_82C7A0F8 *pic, char *y, char *u, char *v, int a,
                        unsigned int halfHeight);
extern void fn_830C0AE0(void *a, void *buf);

int fn_82C7A0F8(char *ctx)
{
    Pic_82C7A0F8 *pic;
    char *sub;
    unsigned int halfHeight;
    int hr;
    unsigned char buf[0x600];

    fn_830C1A80(ctx);
    halfHeight = *(unsigned short *)(ctx + 0x3ea4) >> 1;
    fn_830C0798(lbl_8329F084, ctx + 0x57a0);
    sub = ctx + 0x43f0;
    pic = (Pic_82C7A0F8 *)(ctx + 0x3e70);
    hr = fn_830C1B68(ctx, pic, sub, 0, 0, halfHeight);
    if (hr != 0) {
        return hr;
    }
    hr = fn_83105548(ctx, pic, sub, 0, 0, halfHeight);
    if (hr != 0) {
        return hr;
    }
    hr = fn_830D9A40(ctx, pic, sub, 0, 0, halfHeight);
    if (hr != 0) {
        return hr;
    }
    if (*(int *)(ctx + 0xf6c) != 0) {
        if (*(int *)(ctx + 0x3cb0) == 7) {
            fn_82C77B70(ctx, pic, 0, 0, halfHeight);
        } else {
            fn_82C781F0(ctx, pic, 0, 0, halfHeight);
        }
        fn_82C76868(ctx, pic, *(char **)(ctx + 0xec0) + *(unsigned int *)(ctx + 0xdc),
                    *(char **)(ctx + 0xec4) + *(unsigned int *)(ctx + 0xe0),
                    *(char **)(ctx + 0xec8) + *(unsigned int *)(ctx + 0xe0), 0, halfHeight);
    }
    *(int *)(ctx + 0x3d08) =
        *(int *)(ctx + 0xf6c) != 0 || *(int *)(ctx + 0x3a28) != 0 || *(int *)(ctx + 0x3b9c) != -1;
    *(int *)(ctx + 0x3d0c) = 0;
    *(int *)(ctx + 0x3cf0) = 1;
    fn_830C0AE0(ctx + 0x57a0, buf);
    return 0;
}
