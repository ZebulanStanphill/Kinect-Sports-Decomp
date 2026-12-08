typedef struct TextureFetch_82B6EF18 {
    unsigned int opcode : 5;
    unsigned int srcReg : 6;
    unsigned int srcRegAm : 1;
    unsigned int dstReg : 6;
    unsigned int dstRegAm : 1;
    unsigned int fetchValidOnly : 1;
    unsigned int constIndex : 5;
    unsigned int txCoordDenorm : 1;
    unsigned int srcSwizzle : 6;

    unsigned int dstSwizzle : 12;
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
} TextureFetch_82B6EF18;

typedef struct SamplerState_82B6EF18 {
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
} SamplerState_82B6EF18;

typedef struct FetchDesc_82B6EF18 {
    SamplerState_82B6EF18 sampler; /* 0x0 */
    char pad28[0x54 - 0x28];
    unsigned int useCompLod;       /* 0x54 */
    unsigned int useRegLod;        /* 0x58 */
} FetchDesc_82B6EF18;

typedef struct CtxAssm_82B6EF18 {
    int shaderType;                       /* 0x0 */
    char pad4[0x2A44 - 0x4];
    unsigned int numFetchInstr;           /* 0x2A44 */
    char pad2A48[0x2EF8 - 0x2A48];
    TextureFetch_82B6EF18 *fetchInstr;    /* 0x2EF8 */
} CtxAssm_82B6EF18;

typedef struct Converter_82B6EF18 {
    char pad0[0x10];
    void *program;               /* 0x10 */
    char pad14[0x1C - 0x14];
    CtxAssm_82B6EF18 *ctxAssm;   /* 0x1C */
} Converter_82B6EF18;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int fn_82B7F830(void *program, int shaderType, int a, int b, unsigned int *constIndex,
                       unsigned int *constSlot);
extern void fn_82AB15D0(void *obj, const char *format, const char *condition, const char *file, int line);

void fn_82B6EF18(Converter_82B6EF18 *self, const FetchDesc_82B6EF18 *desc, unsigned int opcode,
                 int resource, unsigned int srcReg, unsigned int srcSwizzle, unsigned int dstReg,
                 unsigned int dstSwizzle)
{
    CtxAssm_82B6EF18 *pCtxAssm = self->ctxAssm;
    SamplerState_82B6EF18 sampler;
    unsigned int constIndex;
    unsigned int constSlot;
    TextureFetch_82B6EF18 *fetch;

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
    fetch->srcSwizzle = ((srcSwizzle & 3) << 4) | (((srcSwizzle >> 4) & 3) << 2) | ((srcSwizzle >> 8) & 3);
    fetch->dstSwizzle = ((dstSwizzle & 3) << 9) | (((dstSwizzle >> 4) & 3) << 6) |
                        (((dstSwizzle >> 8) & 3) << 3) | ((dstSwizzle >> 12) & 3);
    fetch->useRegGradients = 0;
    fetch->lodBias = 0;
    fetch->unused = 0;
    fetch->offsetX = 0;
    fetch->offsetY = 0;
    fetch->offsetZ = 0;
    fetch->predCondition = 0;
    fetch->predSelect = 0;
    if (!(pCtxAssm->numFetchInstr <= 100)) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pCtxAssm->numFetchInstr <= XLT_MAX_FETCH_INSTR",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"
                    "\\translator\\xltconvert.cpp",
                    0x59B);
    }
    pCtxAssm->fetchInstr++;
    pCtxAssm->numFetchInstr++;
}
