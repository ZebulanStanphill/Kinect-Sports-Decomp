extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void fn_82B9FA18(void *writer, unsigned int reg, unsigned int value);
extern void fn_82B7FAF0(void *program, int unit, unsigned int index, unsigned int format, unsigned int usageIndex,
                        unsigned int swizzle, int isDefault, int a, int b, int c, int d);

#define XLT_ASSERT(e, line) \
    if (!(e)) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, \
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\translator\\xltconvert.cpp", line)

typedef struct Input_82B771B0 {
    unsigned int usage;
    unsigned int pad4[4];
    unsigned int value;
    unsigned int pad18;
} Input_82B771B0;

typedef struct Context_82B771B0 {
    unsigned int isPixelShader;                 /* 0x0000 */
    char pad4[0x3090 - 0x4];
    Input_82B771B0 inputs[20];                  /* 0x3090 */
    char pad32c0[0x41a0 - 0x32c0];
    unsigned int usageIndices[25][64];          /* 0x41a0 */
    unsigned int programSize;                   /* 0x5aa0 */
} Context_82B771B0;

typedef struct Translator_82B771B0 {
    char pad0[0x10];
    void *program;                              /* 0x0010 */
    char pad14[0x8];
    Context_82B771B0 *ctx;                      /* 0x001c */
    char pad20[0x664 - 0x20];
    unsigned int usesKill;                      /* 0x0664 */
    unsigned int regCount;                      /* 0x0668 */
    unsigned int killEnable;                    /* 0x066c */
    unsigned int pad670;
    unsigned int pixelValue674;                 /* 0x0674 */
    unsigned int vertexValue678;                /* 0x0678 */
    unsigned int pad67c;
    unsigned int vertexValue680;                /* 0x0680 */
    unsigned int pixelValue684;                 /* 0x0684 */
    unsigned int value688;                      /* 0x0688 */
    unsigned int value68c;                      /* 0x068c */
    unsigned int pad690[3];
    unsigned int pixelValue69c;                 /* 0x069c */
} Translator_82B771B0;

void fn_82B771B0(Translator_82B771B0 *self, void *writer)
{
    Context_82B771B0 *ctx = self->ctx;
    unsigned int i;
    unsigned int j;
    unsigned int format;
    unsigned int usageIndex;

    if (self->usesKill > 0) {
        self->killEnable = 1;
    } else {
        self->killEnable = 0;
    }
    if (ctx->isPixelShader == 0) {
        fn_82B9FA18(writer, 0x7ba, ctx->programSize);
        fn_82B9FA18(writer, 0x7c0, self->regCount - 1);
        fn_82B9FA18(writer, 0x7c3, self->vertexValue678);
        fn_82B9FA18(writer, 0x7c1, self->vertexValue680);
        fn_82B9FA18(writer, 0x7bc, self->killEnable);
    } else {
        fn_82B9FA18(writer, 0x7bb, ctx->programSize);
        fn_82B9FA18(writer, 0x7c2, self->pixelValue684);
        fn_82B9FA18(writer, 0x7bf, self->pixelValue674);
        fn_82B9FA18(writer, 0x7bd, self->killEnable);
        fn_82B9FA18(writer, 0x7c7, self->pixelValue69c);
    }
    fn_82B9FA18(writer, 0x7c8, self->value688);
    fn_82B9FA18(writer, 0x7c9, self->value68c);
    for (i = 0; i < 20; i++) {
        if (ctx->inputs[i].usage < 25) {
            usageIndex = 0xff;
            switch (ctx->inputs[i].usage) {
            case 0xf:
                format = 8;
                break;
            case 0x10:
                format = 5;
                break;
            case 0x11:
                format = 2;
                break;
            case 0x12:
                format = 3;
                break;
            case 0x13:
                format = 4;
                break;
            case 0x16:
                format = 0xc;
                break;
            default:
                XLT_ASSERT(0, 0x39f3);
                format = 1;
                break;
            }
            for (j = 0; j < 20; j++) {
                if (ctx->usageIndices[ctx->inputs[i].usage][j] == i) {
                    usageIndex = j;
                    break;
                }
            }
            XLT_ASSERT(usageIndex != 0xff, 0x3a03);
            fn_82B7FAF0(self->program, 0, i, format, usageIndex, 0x1010101, ctx->inputs[i].value == 0, 0, 0, 0, 0);
        }
    }
}
