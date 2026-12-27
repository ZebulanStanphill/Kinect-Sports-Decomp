#include "xdk/ucode_ssm.h"

typedef struct VertexFetch {
    unsigned int opcode : 5;
    unsigned int srcReg : 6;
    unsigned int srcRegAm : 1;
    unsigned int dstReg : 6;
    unsigned int dstRegAm : 1;
    unsigned int mustBeOne : 1;
    unsigned int constIndex : 5;
    unsigned int constSlot : 2;
    unsigned int prefetchCount : 3;
    unsigned int srcSwizzle : 2;

    unsigned int dstX : 3;
    unsigned int dstY : 3;
    unsigned int dstZ : 3;
    unsigned int dstW : 3;
    unsigned int normalize : 1;
    unsigned int roundIndex : 1;
    unsigned int reserved : 2;
    unsigned int format : 6;
    unsigned int signedRfMode : 2;
    unsigned int exponent : 5;
    unsigned int miniFetch : 1;
    unsigned int predSelect : 1;
    unsigned int predCondition : 1;

    unsigned int stride : 8;
    unsigned int offset : 23;
    unsigned int reserved2 : 1;
} VertexFetch;

typedef struct AssemblyContext {
    int shaderType;
    char pad04[0x2a44 - 4];
    unsigned int numFetchInstr;
    char pad2a48[0x2ef8 - 0x2a48];
    VertexFetch *fetchInstr;
} AssemblyContext;

typedef struct Converter {
    char pad00[0xc];
    XdkSsmRegistry *settings;
    XdkSsmCompiledProgram *program;
    XdkASObject *object;
    void *unk18;
    AssemblyContext *ctx;
} Converter;

extern int fn_82B7F830(XdkSsmCompiledProgram *, int, int, int, unsigned int *, unsigned int *);
extern void fn_82AB15D0(int level, const char *fmt, ...);

#define XLT_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm" \
    "\\translator\\xltconvert.cpp"
#define XLT_ASSERT(e, line) \
    if (!(e)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, XLT_FILE, line)

#define XLT_MAX_FETCH_INSTR 100

extern int fn_82B9D5A8(XdkASObject *, int, unsigned int *, XdkSsmRegistry *, XdkSsmPrintFn, void *);
extern int fn_82B9CF38(XdkASObject *, int, XdkSsmFetchInfo *, XdkSsmRegistry *, XdkSsmPrintFn, void *);
extern int fn_82B9D1D8(XdkASObject *, int, int, const char **, XdkSsmRegistry *, XdkSsmPrintFn, void *);

void fn_82B6EC28(Converter *self, unsigned int dstReg, int element, unsigned int srcReg,
                 unsigned int srcSwizzle)
{
    AssemblyContext *pCtxAssm = self->ctx;
    int numFetches = 0;
    XdkSsmFetchInfo info;
    const char *fetchMask;
    unsigned int constIndex, constSlot;
    unsigned int swizzle[4];
    unsigned int i;
    VertexFetch *fetch;

    fn_82B9D5A8(self->object, element, (unsigned int *)&numFetches, self->settings, 0, 0);
    fn_82B9CF38(self->object, element, &info, self->settings, 0, 0);
    fn_82B9D1D8(self->object, element, 0, &fetchMask, self->settings, 0, 0);
    fn_82B7F830(self->program, self->ctx->shaderType, 1, element, &constIndex, &constSlot);
    XLT_ASSERT(numFetches == 1, 0x4f8);

    fetch = pCtxAssm->fetchInstr;
    fetch->opcode = 0;
    fetch->srcReg = srcReg;
    fetch->srcRegAm = 0;
    fetch->dstReg = dstReg;
    fetch->dstRegAm = 0;
    fetch->mustBeOne = 1;
    fetch->srcSwizzle = srcSwizzle;
    fetch->constIndex = constIndex;
    fetch->constSlot = constSlot;
    fetch->stride = info.stride / 4;
    fetch->offset = info.offset / 4;
    fetch->prefetchCount = 3;
    fetch->predSelect = 0;
    fetch->signedRfMode = 0;

    for (i = 0; i < 4; ++i) {
        switch (fetchMask[i]) {
        case 'x':
            swizzle[i] = 0;
            break;
        case 'y':
            swizzle[i] = 1;
            break;
        case 'z':
            swizzle[i] = 2;
            break;
        case 'w':
            swizzle[i] = 3;
            break;
        case '0':
            swizzle[i] = 4;
            break;
        case '1':
            swizzle[i] = 5;
            break;
        case '_':
            swizzle[i] = 7;
            break;
        default:
            XLT_ASSERT(fetchMask[i] <= 7, 0x52c);
            swizzle[i] = fetchMask[i];
            break;
        }
    }

    fetch->dstX = swizzle[0];
    fetch->dstY = swizzle[1];
    fetch->dstZ = swizzle[2];
    fetch->dstW = swizzle[3];
    fetch->normalize = info.normalize;
    fetch->roundIndex = info.roundIndex;
    fetch->format = info.format;
    XLT_ASSERT(pCtxAssm->numFetchInstr <= XLT_MAX_FETCH_INSTR, 0x53a);
    pCtxAssm->fetchInstr++;
    pCtxAssm->numFetchInstr++;
}
