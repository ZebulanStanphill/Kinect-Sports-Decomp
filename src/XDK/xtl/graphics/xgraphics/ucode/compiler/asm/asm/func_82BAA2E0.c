extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void fn_82BA05E8(void *, int, void *);
extern void fn_82BBFDD0(void *);
extern void *fn_82BC24F0(int, int);
extern void fn_82BC5628(int, void *, void *);
extern int fn_82BD09F0(int, void *);

typedef struct {
    unsigned char c[4];
} Swiz4;

typedef struct {
    void *pad[20];
    int (*getMask)(void *, int, int);
    void (*setMask)(void *, int, int, int);
    void (*setSwiz)(void *, int, int, int);
} InstVtbl;

typedef struct {
    InstVtbl *vtbl;
    int pad04[13];
    int f38;
    int pad3c[5];
    int f50;
    int pad54[12];
    Swiz4 f84;
    Swiz4 f88;
    unsigned char pad8c[13];
    unsigned char b99;
    unsigned char b9a;
    unsigned char pad9b[4];
    unsigned char b9f;
    unsigned char ba0;
    unsigned char pada1[3];
    unsigned char ba4;
    unsigned char pada5[0x3f];
    unsigned int fe4;
    int fade8[1];
    void *fec;
    int padf0[0xb1];
    int f3b4;
} Inst;

static const Swiz4 s_swiz_yyyy = {{1, 1, 1, 1}};
static const Swiz4 s_swiz_zzzz = {{2, 2, 2, 2}};

Inst *fn_82BAA2E0(int *param_1, Inst *param_2)
{
    int reg;
    int m0, m1, m2, m3;
    int s0, s1, s3;
    unsigned char ba4, b9f, b99;
    void *src;
    Inst *i1, *i2, *i3, *i4, *i5, *i6;

    if (param_2->f50 != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "lit->GetOperandType(0) == REGTYPE_TEMP",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\asm\\asm.cpp",
                    0x7db);
    }

    {
        int tbl = *(int *)(*param_1 + 0xab0);
        reg = fn_82BD09F0(tbl, param_2);
    }
    m0 = param_2->vtbl->getMask(param_2, 0, 0);
    m1 = param_2->vtbl->getMask(param_2, 0, 1);
    m2 = param_2->vtbl->getMask(param_2, 0, 2);
    m3 = param_2->vtbl->getMask(param_2, 0, 3);
    ba4 = param_2->ba4;
    src = param_2->fec;
    s0 = param_2->vtbl->getMask(param_2, 1, 0);
    s1 = param_2->vtbl->getMask(param_2, 1, 1);
    param_2->vtbl->getMask(param_2, 1, 2);
    s3 = param_2->vtbl->getMask(param_2, 1, 3);
    b9f = param_2->b9f;
    b99 = param_2->b99;

    i1 = (Inst *)fn_82BC24F0(0x12, *param_1);
    {
        int t = param_2->f50;
        i1->f38 = reg;
        i1->f50 = t;
    }
    i1->vtbl->setMask(i1, 0, 0, 1);
    i1->vtbl->setMask(i1, 0, 1, m1);
    i1->vtbl->setMask(i1, 0, 2, 1);
    i1->vtbl->setMask(i1, 0, 3, 1);
    fn_82BA05E8(i1, 1, src);
    i1->b9f = b9f;
    fn_82BA05E8(i1, 2, src);
    i1->ba0 = b9f;
    i1->b9a = 1;
    i1->fe4 |= 4;
    fn_82BC5628(param_2->f3b4, param_2, i1);

    i2 = (Inst *)fn_82BC24F0(0x3b, *param_1);
    {
        int t = param_2->f50;
        i2->f38 = reg;
        i2->f50 = t;
    }
    i2->vtbl->setMask(i2, 0, 0, 1);
    i2->vtbl->setMask(i2, 0, 1, 1);
    i2->vtbl->setMask(i2, 0, 2, m2);
    i2->vtbl->setMask(i2, 0, 3, 1);
    fn_82BA05E8(i2, 1, src);
    i2->vtbl->setSwiz(i2, 1, 0, s1);
    i2->vtbl->setSwiz(i2, 1, 1, s1);
    i2->vtbl->setSwiz(i2, 1, 2, s1);
    i2->vtbl->setSwiz(i2, 1, 3, s1);
    i2->b99 = b99;
    i2->b9f = b9f;
    i2->fe4 &= ~4u;
    fn_82BC5628(param_2->f3b4, param_2, i2);

    i3 = (Inst *)fn_82BC24F0(0x27, *param_1);
    {
        int t = param_2->f50;
        i3->f38 = reg;
        i3->f50 = t;
    }
    i3->vtbl->setMask(i3, 0, 0, m0);
    i3->vtbl->setMask(i3, 0, 1, 1);
    i3->vtbl->setMask(i3, 0, 2, 1);
    i3->vtbl->setMask(i3, 0, 3, m3);
    fn_82BA05E8(i3, 1, src);
    i3->b9f = b9f;
    fn_82BA05E8(i3, 2, src);
    i3->ba0 = b9f;
    i3->fe4 |= 4;
    fn_82BC5628(param_2->f3b4, param_2, i3);

    i4 = (Inst *)fn_82BC24F0(0x61, *param_1);
    {
        int t = param_2->f50;
        i4->f38 = reg;
        i4->f50 = t;
    }
    i4->vtbl->setMask(i4, 0, 0, 1);
    i4->vtbl->setMask(i4, 0, 1, 1);
    i4->vtbl->setMask(i4, 0, 2, m2);
    i4->vtbl->setMask(i4, 0, 3, 1);
    fn_82BA05E8(i4, 1, src);
    i4->vtbl->setSwiz(i4, 1, 0, s3);
    i4->vtbl->setSwiz(i4, 1, 1, s3);
    i4->vtbl->setSwiz(i4, 1, 2, s3);
    i4->vtbl->setSwiz(i4, 1, 3, s3);
    i4->b9f = b9f;
    i4->b99 = b99;
    fn_82BA05E8(i4, 2, src);
    i4->vtbl->setSwiz(i4, 2, 0, s0);
    i4->vtbl->setSwiz(i4, 2, 1, s0);
    i4->vtbl->setSwiz(i4, 2, 2, s0);
    i4->vtbl->setSwiz(i4, 2, 3, s0);
    i4->ba0 = b9f;
    i4->b9a = b99;
    i4->fe4 &= ~4u;
    fn_82BC5628(param_2->f3b4, param_2, i4);

    i5 = (Inst *)fn_82BC24F0(0x17, *param_1);
    {
        int t = param_2->f50;
        i5->f38 = reg;
        i5->f50 = t;
    }
    i5->vtbl->setMask(i5, 0, 0, 1);
    i5->vtbl->setMask(i5, 0, 1, m1);
    i5->vtbl->setMask(i5, 0, 2, 1);
    i5->vtbl->setMask(i5, 0, 3, 1);
    i5->ba4 = ba4;
    fn_82BA05E8(i5, 1, src);
    i5->vtbl->setSwiz(i5, 1, 0, s0);
    i5->vtbl->setSwiz(i5, 1, 1, s0);
    i5->vtbl->setSwiz(i5, 1, 2, s0);
    i5->vtbl->setSwiz(i5, 1, 3, s0);
    i5->b9f = b9f;
    i5->b99 = b99;
    fn_82BA05E8(i5, 2, i3);
    i5->f88 = s_swiz_yyyy;
    i5->fe4 |= 4;
    fn_82BC5628(param_2->f3b4, param_2, i5);

    i6 = (Inst *)fn_82BC24F0(0x37, *param_1);
    i6->f50 = param_2->f50;
    i6->f38 = reg;
    i6->vtbl->setMask(i6, 0, 0, 1);
    i6->vtbl->setMask(i6, 0, 1, 1);
    i6->vtbl->setMask(i6, 0, 2, m2);
    i6->vtbl->setMask(i6, 0, 3, 1);
    i6->ba4 = ba4;
    fn_82BA05E8(i6, 1, i2);
    i6->f84 = s_swiz_zzzz;
    i6->fe4 &= ~4u;
    fn_82BC5628(param_2->f3b4, param_2, i6);

    fn_82BBFDD0(param_2);
    return i1;
}
