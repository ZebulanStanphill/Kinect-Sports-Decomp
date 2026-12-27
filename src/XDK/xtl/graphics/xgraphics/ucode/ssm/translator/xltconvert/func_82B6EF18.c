#include "xdk/ucode_ssm.h"

typedef struct TextureFetch {
    unsigned int opcode : 5;
    unsigned int srcReg : 6;
    unsigned int srcRegAm : 1;
    unsigned int dstReg : 6;
    unsigned int dstRegAm : 1;
    unsigned int fetchValidOnly : 1;
    unsigned int constIndex : 5;
    unsigned int txCoordDenorm : 1;
    unsigned int srcSwizzleX : 2;
    unsigned int srcSwizzleY : 2;
    unsigned int srcSwizzleZ : 2;

    unsigned int constX : 1;
    unsigned int dstSwizzleX : 2;
    unsigned int constY : 1;
    unsigned int dstSwizzleY : 2;
    unsigned int constZ : 1;
    unsigned int dstSwizzleZ : 2;
    unsigned int constW : 1;
    unsigned int dstSwizzleW : 2;
    unsigned int magFilter : 2;
    unsigned int minFilter : 2;
    unsigned int mipFilter : 2;
    unsigned int anisoFilter : 3;
    unsigned int arbitraryFilter : 3;
    unsigned int volMagFilter : 2;
    unsigned int volMinFilter : 2;
    unsigned int useCompLod : 1;
    unsigned int useRegLod : 2;
    unsigned int predSelect : 1;

    unsigned int useRegGradients : 1;
    unsigned int sampleLocation : 1;
    unsigned int lodBias : 7;
    unsigned int unused : 7;
    unsigned int offsetX : 5;
    unsigned int offsetY : 5;
    unsigned int offsetZ : 5;
    unsigned int predCondition : 1;
} TextureFetch;

typedef struct SamplerState {
    unsigned int fetchValidOnly;  /* 0x0 */
    unsigned int txCoordDenorm;   /* 0x4 */
    unsigned int magFilter;       /* 0x8 */
    unsigned int minFilter;       /* 0xC */
    unsigned int mipFilter;       /* 0x10 */
    unsigned int anisoFilter;     /* 0x14 */
    unsigned int arbitraryFilter; /* 0x18 */
    unsigned int volMagFilter;    /* 0x1C */
    unsigned int volMinFilter;    /* 0x20 */
    unsigned int sampleLocation;  /* 0x24 */
} SamplerState;

typedef struct FetchDesc {
    SamplerState sampler; /* 0x0 */
    char pad28[0x54 - 0x28];
    unsigned int useCompLod;       /* 0x54 */
    unsigned int useRegLod;        /* 0x58 */
} FetchDesc;

typedef struct AssemblyContext {
    int shaderType;
    char pad04[0x2a44 - 4];
    unsigned int numFetchInstr;
    char pad2a48[0x2ef8 - 0x2a48];
    TextureFetch *fetchInstr;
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

void fn_82B6EF18(Converter *self, const FetchDesc *desc, unsigned int opcode, int resource,
                 unsigned int srcReg, unsigned int srcSwizzle, unsigned int dstReg, unsigned int dstSwizzle)
{
    AssemblyContext *pCtxAssm = self->ctx;
    SamplerState sampler;
    unsigned int constIndex;
    unsigned int constSlot;
    TextureFetch *fetch;

    sampler = desc->sampler;
    fetch = pCtxAssm->fetchInstr;
    fn_82B7F830(self->program, pCtxAssm->shaderType, 0, resource, &constIndex, &constSlot);

    fetch->opcode = opcode;
    fetch->srcReg = srcReg;
    fetch->srcRegAm = 0;
    fetch->dstReg = dstReg;
    fetch->dstRegAm = 0;
    fetch->constIndex = constIndex;
    fetch->fetchValidOnly = sampler.fetchValidOnly;
    fetch->txCoordDenorm = sampler.txCoordDenorm;

    fetch->magFilter = sampler.magFilter;
    fetch->minFilter = sampler.minFilter;
    fetch->mipFilter = sampler.mipFilter;
    fetch->anisoFilter = sampler.anisoFilter;
    fetch->arbitraryFilter = sampler.arbitraryFilter;
    fetch->volMagFilter = sampler.volMagFilter;
    fetch->volMinFilter = sampler.volMinFilter;
    fetch->sampleLocation = sampler.sampleLocation;
    fetch->useCompLod = desc->useCompLod;
    fetch->useRegLod = desc->useRegLod;

    /* Only the low two bits of each IL swizzle nibble select a channel. */
    fetch->constX = 0;
    fetch->srcSwizzleX = (srcSwizzle & 3);
    fetch->srcSwizzleY = ((srcSwizzle >> 4) & 3);
    fetch->srcSwizzleZ = ((srcSwizzle >> 8) & 3);
    fetch->constY = 0;
    fetch->constZ = 0;
    fetch->constW = 0;
    fetch->dstSwizzleX = (dstSwizzle & 3);
    fetch->dstSwizzleY = ((dstSwizzle >> 4) & 3);
    fetch->dstSwizzleZ = ((dstSwizzle >> 8) & 3);
    fetch->dstSwizzleW = ((dstSwizzle >> 12) & 3);

    fetch->useRegGradients = 0;
    fetch->lodBias = 0;
    fetch->unused = 0;
    fetch->offsetX = 0;
    fetch->offsetY = 0;
    fetch->offsetZ = 0;
    fetch->predCondition = 0;
    fetch->predSelect = 0;

    XLT_ASSERT(pCtxAssm->numFetchInstr <= XLT_MAX_FETCH_INSTR, 0x59b);
    pCtxAssm->fetchInstr++;
    pCtxAssm->numFetchInstr++;
}
