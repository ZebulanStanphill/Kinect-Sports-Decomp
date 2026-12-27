#include "xdk/ucode_ssm.h"

extern void fn_82AB15D0(int level, const char *format, ...);
extern void fn_82B9FA18(XdkSsmCompiledProgram *writer, unsigned int reg, unsigned int value);
extern int fn_82B7FAF0(XdkSsmCompiledProgram *program, int unit, int index, int format, int usageIndex,
                       int swizzle, int isDefault, int a, int b, int c, int d);

#define XLT_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"                       \
    "translator\\xltconvert.cpp"
#define XLT_ASSERT(e, line)                                                                                  \
    if (!(e)) {                                                                                              \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, XLT_FILE, line);                                  \
    }

typedef struct SamplerInput {
    unsigned int usage;
    unsigned int swizzle[4];
    unsigned int projected;
    unsigned int comparison;
} SamplerInput;

typedef struct AssemblyContext {
    unsigned int isPixelShader; /* 0x0000 */
    char pad4[0x3090 - 0x4];
    SamplerInput inputs[20]; /* 0x3090 */
    char pad32c0[0x41a0 - 0x32c0];
    unsigned int usageIndices[25][64]; /* 0x41a0 */
    unsigned int registerCount;        /* 0x5aa0 */
} AssemblyContext;

typedef struct Converter {
    char pad0[0xc];
    XdkSsmRegistry *settings;
    XdkSsmCompiledProgram *program; /* 0x0010 */
    XdkASObject *states;
    unsigned int *tokens;
    AssemblyContext *ctx; /* 0x001c */
    char pad20[0x664 - 0x20];
    unsigned int fetchCount;  /* 0x0664 */
    unsigned int regCount;    /* 0x0668 */
    unsigned int fetchEnable; /* 0x066c */
    unsigned int pad670;
    unsigned int pixelValue674;  /* 0x0674 */
    unsigned int vertexValue678; /* 0x0678 */
    unsigned int pad67c;
    unsigned int vertexValue680; /* 0x0680 */
    unsigned int pixelValue684;  /* 0x0684 */
    unsigned int value688;       /* 0x0688 */
    unsigned int value68c;       /* 0x068c */
    unsigned int pad690[3];
    unsigned int pixelValue69c; /* 0x069c */
} Converter;

void fn_82B771B0(Converter *self, XdkSsmCompiledProgram *writer)
{
    AssemblyContext *ctx = self->ctx;
    unsigned int i;
    unsigned int j;
    unsigned int format;
    unsigned int usageIndex;

    if (self->fetchCount > 0) {
        self->fetchEnable = 1;
    } else {
        self->fetchEnable = 0;
    }
    if (ctx->isPixelShader == 0) {
        fn_82B9FA18(writer, 0x7ba, ctx->registerCount);
        fn_82B9FA18(writer, 0x7c0, self->regCount - 1);
        fn_82B9FA18(writer, 0x7c3, self->vertexValue678);
        fn_82B9FA18(writer, 0x7c1, self->vertexValue680);
        fn_82B9FA18(writer, 0x7bc, self->fetchEnable);
    } else {
        fn_82B9FA18(writer, 0x7bb, ctx->registerCount);
        fn_82B9FA18(writer, 0x7c2, self->pixelValue684);
        fn_82B9FA18(writer, 0x7bf, self->pixelValue674);
        fn_82B9FA18(writer, 0x7bd, self->fetchEnable);
        fn_82B9FA18(writer, 0x7c7, self->pixelValue69c);
    }
    fn_82B9FA18(writer, 0x7c8, self->value688);
    fn_82B9FA18(writer, 0x7c9, self->value68c);

    /* Recover each sampler's usage index from the register map. */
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
            fn_82B7FAF0(self->program, 0, i, format, usageIndex, 0x1010101, ctx->inputs[i].projected == 0, 0,
                        0, 0, 0);
        }
    }
}
