typedef struct Ctx_82E8CD90 Ctx_82E8CD90;
typedef int (*Fn_82E8CD90)(Ctx_82E8CD90 *);

struct Ctx_82E8CD90 {
    char pad0[0x2a4];
    int f2a4;
    char pad1[0x2d0 - 0x2a8];
    int f2d0;
    int f2d4;
    char pad2[0x588 - 0x2d8];
    int f588;
    char pad3[0x69c - 0x58c];
    int f69c;
    int f6a0;
    char pad4[0x978 - 0x6a4];
    int f978;
    char pad5[0x9f4 - 0x97c];
    short *f9f4;
    char pad6[0xa04 - 0x9f8];
    int fa04;
    char pad7[0xa1c - 0xa08];
    int fa1c;
    int fa20;
    char pad8[0xa40 - 0xa24];
    int fa40;
    int fa44;
    int fa48;
    int fa4c;
    char pad9[0xa58 - 0xa50];
    int fa58;
    char pad10[0x1a80 - 0xa5c];
    int f1a80;
    char pad11[0x1b90 - 0x1a84];
    Fn_82E8CD90 f1b90;
    char pad12[0x1be4 - 0x1b94];
    int f1be4;
    char pad13[0x4c00 - 0x1be8];
    int f4c00;
    char pad14[0x4f20 - 0x4c04];
    int f4f20;
    char pad15[0x4f2c - 0x4f24];
    int f4f2c;
    char pad16[0x51a4 - 0x4f30];
    int f51a4;
    char pad17[0x6d54 - 0x51a8];
    int f6d54;
    char pad18[0x6d64 - 0x6d58];
    int f6d64;
    char pad19[0x6d8c - 0x6d68];
    int f6d8c;
    int f6d90;
    char pad20[0x6de4 - 0x6d94];
    int f6de4;
    int f6de8;
    char pad21[0x7984 - 0x6dec];
    int f7984;
    char pad22[0x79a0 - 0x7988];
    void *f79a0;
    char pad23[0x7b38 - 0x79a4];
    int f7b38;
};

extern void fn_82E83AC0(Ctx_82E8CD90 *c, int a);
extern void fn_82F1DDA0(Ctx_82E8CD90 *c, int a);
extern int fn_82EF6A40(Ctx_82E8CD90 *c, int a);
extern void fn_82F07248(Ctx_82E8CD90 *c);
extern void fn_82E859B0(Ctx_82E8CD90 *c, int a);
extern void fn_82E866E8(Ctx_82E8CD90 *c);
extern void fn_82E86EF8(Ctx_82E8CD90 *c, int a);
extern void fn_82E86F80(Ctx_82E8CD90 *c);
extern unsigned fn_82F65350(void);
extern void fn_82F0F9A0(Ctx_82E8CD90 *c, int a);
extern void fn_82E89640(Ctx_82E8CD90 *c, int a);
extern void *memset(void *d, int v, unsigned n);

void fn_82E8CD90(Ctx_82E8CD90 *c, int p2)
{
    short v;
    unsigned i;

    fn_82E83AC0(c, c->f2a4);
    fn_82F1DDA0(c, c->f588);
    c->f51a4 = fn_82EF6A40(c, c->f588);
    if (c->f978 != 0)
        fn_82F07248(c);
    if (c->f7b38 != 0 || c->f6d54 == 0)
        fn_82E859B0(c, c->f7b38);
    if (c->fa58 == 0)
        c->fa1c = c->fa20;
    if (c->fa04 != 0) {
        if (c->f1a80 == 0 || c->f6de8 == 1) {
            if (c->fa58 != 0 && c->f4f20 != 0)
                fn_82E866E8(c);
        } else {
            c->fa1c = fn_82F65350() & 3;
        }
        if (c->fa1c > c->fa40)
            c->fa1c = c->fa40;
        fn_82E86EF8(c, c->fa1c);
    }
    if (c->f7b38 != 0) {
        if (c->f6de4 == 0)
            c->fa48 = c->fa1c;
        else
            c->fa4c = c->fa1c;
    } else {
        c->fa44 = c->fa1c;
    }
    if (c->f6d90 != 0) {
        int save = c->f6d8c;
        c->f6d8c = 0;
        c->f4c00 = c->f1b90(c);
        c->f6d8c = 1;
        c->f4c00 = c->f1b90(c);
        c->f6d8c = save;
    } else {
        c->f4c00 = c->f1b90(c);
    }
    if (c->fa04 != 0)
        fn_82E86F80(c);
    if (c->f69c >= 0 && c->f6a0 >= 0) {
        if (c->f6d64 != 0)
            v = 0;
        else
            v = (short)(c->f6de4 != 0 ? -1 : 1);
        for (i = 0; i < (unsigned)c->f2d0 * 2; i++) {
            if (c->f9f4[c->f69c * c->f2d0 * 4 + i] != 0x4000)
                c->f9f4[c->f69c * c->f2d0 * 4 + i] = v;
            if (c->f9f4[(c->f69c * 2 + 1) * c->f2d0 * 2 + i] != 0x4000)
                c->f9f4[(c->f69c * 2 + 1) * c->f2d0 * 2 + i] = v;
            if (c->f9f4[c->f6a0 * c->f2d0 * 4 + i] != 0x4000)
                c->f9f4[c->f6a0 * c->f2d0 * 4 + i] = v;
            if (c->f9f4[(c->f6a0 * 2 + 1) * c->f2d0 * 2 + i] != 0x4000)
                c->f9f4[(c->f6a0 * 2 + 1) * c->f2d0 * 2 + i] = v;
        }
    }
    if (c->f7984 != 0 && c->f4f2c == 0)
        memset(c->f79a0, 0, c->f2d4);
    if (c->f1be4 == 0 || p2 == 0) {
        fn_82F0F9A0(c, 1);
        fn_82E89640(c, c->f2a4);
    }
}
