#include "xdk/ucode_ssm.h"

typedef struct {
    unsigned int reserved : 8;
    unsigned int texStage : 8;
    unsigned int code : 16;
} OpCode;

typedef struct {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register;

typedef struct {
    unsigned int reserved : 19;
    unsigned int shiftScale : 4;
    unsigned int clamp : 1;
    unsigned int maskW : 2;
    unsigned int maskZ : 2;
    unsigned int maskY : 2;
    unsigned int maskX : 2;
} DestMod;

typedef union {
    unsigned int word;

    struct {
        unsigned int reserved : 16;
        unsigned int negateW : 1;
        unsigned int swizzleW : 3;
        unsigned int negateZ : 1;
        unsigned int swizzleZ : 3;
        unsigned int negateY : 1;
        unsigned int swizzleY : 3;
        unsigned int negateX : 1;
        unsigned int swizzleX : 3;
    } bits;
} SrcMod;

typedef struct {
    OpCode opcode;          /* 0x00 */
    Register dst;           /* 0x04 */
    DestMod dstMod;         /* 0x08 */
    unsigned int dstRel;    /* 0x0c */
    Register src[3];        /* 0x10 */
    SrcMod srcMod[3];       /* 0x1c */
    unsigned int srcRel[3]; /* 0x28 */
} ILInst;

typedef struct {
    unsigned int type;
    unsigned int coordMode;
} StageInfo;

typedef struct {
    int pad00[3];
    unsigned int aluCount;
    char pad10[0x32b0];
    StageInfo stageInfo[20]; /* 0x32c0 */

    struct {
        void *head;
        void *tail;
        unsigned int count;
    } controlFlow; /* 0x3360 */

    char pad336c[0x41a0 - 0x336c];
    int symTable[25][64]; /* 0x41a0 */
} CtxAssm;

typedef struct {
    char pad00[0xc];
    XdkSsmRegistry *settings;
    XdkSsmCompiledProgram *program;
    XdkASObject *states;
    unsigned int *tokens;
    CtxAssm *pCtxAssm; /* 0x1c */
    char pad20[0x644];
    unsigned int fetchCount; /* 0x664 */
} Converter;

typedef struct {
    unsigned int fetchValidOnly;
    unsigned int txCoordDenorm;
    unsigned int magFilter;
    unsigned int minFilter;
    unsigned int mipFilter;
    unsigned int anisoFilter;
    unsigned int arbitraryFilter;
    unsigned int volMagFilter;
    unsigned int volMinFilter;
    unsigned int sampleLocation;
    int addressU;
    int addressV;
    int addressW;
    float borderRed;
    float borderGreen;
    float borderBlue;
    float borderAlpha;
    unsigned int textureType;
    unsigned int format;
    unsigned int coordTemp;
    unsigned int borderTemp;
    unsigned int useCompLod;
    unsigned int useRegLod;
} TexState;

typedef struct {
    unsigned int fetchStart;
    unsigned int fetchCount;
    unsigned int fetchEnd;
} PatchInfo;

extern void fn_82AB15D0(int level, const char *format, ...);
extern unsigned int fn_82AB71F0(XdkASObject *, int, unsigned int);
extern unsigned int fn_82B6EA60(Converter *);
extern void fn_82B6EB98(Converter *, void *, int, int, PatchInfo *);
extern void fn_82B6EF18(Converter *, TexState *, int, unsigned int, unsigned int, unsigned int, unsigned int,
                        unsigned int);
extern float fn_82B6F100(XdkASObject *, int, unsigned int);
extern unsigned int *fn_82B74738(Converter *, TexState *, ILInst *, unsigned int *);
extern unsigned int *fn_82B74A38(Converter *, ILInst *, unsigned int *);
extern unsigned int *fn_82B74CD0(Converter *, TexState *, ILInst *, unsigned int *);
extern int fn_82B9CE48(XdkASObject *, unsigned int, TexState *, XdkSsmPrintFn, void *);
extern int fn_82B9D720(XdkASObject *, unsigned int, int *, int *, int *, XdkSsmPrintFn, void *);

#define XLT_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"                       \
    "translator\\xltconvert.cpp"
#define XLT_ASSERT(cond, expr, line)                                                                         \
    if (!(cond)) {                                                                                           \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", (expr), XLT_FILE, (line));                            \
    }

unsigned int *fn_82B78308(Converter *self, ILInst *pILInst, unsigned int *out,
                          unsigned int *extraInstructions)
{
    unsigned int tex_stage = pILInst->opcode.texStage;
    CtxAssm *pCtxAssm = self->pCtxAssm;
    TexState texState;
    PatchInfo patch;
    unsigned int needBorder;
    int added = 0;
    unsigned int dstRegnum;
    unsigned int dstSym;
    unsigned int srcRegnum;
    unsigned int src0Sym;
    unsigned int src1Sym;
    unsigned int dstSwiz = 0;
    unsigned int src0Swiz;
    unsigned int src1Swiz;
    unsigned int stageType;
    unsigned int baseIdx;
    unsigned int curIdx;

    patch.fetchCount = 1;
    patch.fetchEnd = -1;

    fn_82B9CE48(self->states, tex_stage, &texState, 0, 0);
    texState.borderRed = fn_82B6F100(self->states, 0x10, tex_stage);
    texState.borderGreen = fn_82B6F100(self->states, 0x11, tex_stage);
    texState.borderBlue = fn_82B6F100(self->states, 0x12, tex_stage);
    texState.borderAlpha = fn_82B6F100(self->states, 0x13, tex_stage);
    fn_82B9D720(self->states, tex_stage, &texState.addressU, &texState.addressV, &texState.addressW, 0, 0);
    texState.textureType = fn_82AB71F0(self->states, 0x4f, tex_stage);
    needBorder = 0;
    texState.format = fn_82AB71F0(self->states, 0x46, tex_stage);
    texState.useCompLod = 1;
    texState.useRegLod = 0;

    XLT_ASSERT(pILInst->dst.registerType == 4, "pILInst->dst.bitfield.register_type == IL_REGTYPE_TEMP",
               0x2360);
    XLT_ASSERT(tex_stage <= 0x14, "tex_stage <= 0x14", 0x2363);

    dstRegnum = pILInst->dst.registerNum;
    srcRegnum = pILInst->src[0].registerNum;
    XLT_ASSERT(pCtxAssm->symTable[pILInst->dst.registerType][dstRegnum] != -1,
               "pCtxAssm->symTable[pILInst->dst.bits.register_type] [dstRegnum] != "
               "XLT_SYM_UNDEF",
               0x236a);
    dstSym = (unsigned int)pCtxAssm->symTable[pILInst->dst.registerType][dstRegnum];

    XLT_ASSERT(pCtxAssm->symTable[pILInst->src[0].registerType][srcRegnum] != -1,
               "pCtxAssm->symTable[pILInst->src[0].bits.register_type] [srcRegnum] != "
               "XLT_SYM_UNDEF",
               0x236f);
    src0Sym = (unsigned int)pCtxAssm->symTable[pILInst->src[0].registerType][srcRegnum];

    if (pILInst->opcode.code == 0x5e) {
        unsigned int src1Regnum = pILInst->src[1].registerNum;
        XLT_ASSERT(pCtxAssm->symTable[pILInst->src[1].registerType][src1Regnum] != -1,
                   "pCtxAssm->symTable[pILInst->src[1].bits.register_type] [srcRegnum] "
                   "!= XLT_SYM_UNDEF",
                   0x2377);
        src1Sym = (unsigned int)pCtxAssm->symTable[pILInst->src[1].registerType][src1Regnum];
    } else {
        src1Sym = 0;
    }

    /* Each destination component selects its input, zero, one or no write. */
    if (pILInst->dst.modifierPresent) {
        switch (pILInst->dstMod.maskX) {
        case 0:
            dstSwiz = 7;
            break;
        case 1:
            dstSwiz |= 0;
            break;
        case 2:
            dstSwiz = 4;
            break;
        case 3:
            dstSwiz = 5;
            break;
        }
        switch (pILInst->dstMod.maskY) {
        case 0:
            dstSwiz |= 0x70;
            break;
        case 1:
            dstSwiz |= 0x10;
            break;
        case 2:
            dstSwiz |= 0x40;
            break;
        case 3:
            dstSwiz |= 0x50;
            break;
        }
        switch (pILInst->dstMod.maskZ) {
        case 0:
            dstSwiz |= 0x700;
            break;
        case 1:
            dstSwiz |= 0x200;
            break;
        case 2:
            dstSwiz |= 0x400;
            break;
        case 3:
            dstSwiz |= 0x500;
            break;
        }
        switch (pILInst->dstMod.maskW) {
        case 0:
            dstSwiz |= 0x7000;
            break;
        case 1:
            dstSwiz |= 0x3000;
            break;
        case 2:
            dstSwiz |= 0x4000;
            break;
        case 3:
            dstSwiz |= 0x5000;
            break;
        }
    } else {
        dstSwiz = 0x3210;
    }

    if (pILInst->src[0].modifierPresent) {
        src0Swiz = pILInst->srcMod[0].word & 0x777;
    } else {
        src0Swiz = 0x210;
    }

    /* The extra LOD fetch replicates the W selector of the first source. */
    if (pILInst->opcode.code == 0x5e) {
        if (pILInst->src[1].modifierPresent) {
            unsigned int m = pILInst->srcMod[0].word;
            src1Swiz = ((m & 0x7000) >> 12) | ((m & 0x7000) >> 8) | ((m & 0x7000) >> 4);
        } else {
            src1Swiz = 0x333;
        }
    } else {
        src1Swiz = 0;
    }

    if (pCtxAssm->stageInfo[tex_stage].coordMode != 0) {
        texState.txCoordDenorm = (pCtxAssm->stageInfo[tex_stage].coordMode != 1);
    }

    stageType = pCtxAssm->stageInfo[tex_stage].type;
    if (stageType != 0) {
        switch (stageType) {
        case 1:
            texState.textureType = 0;
            break;
        case 2:
            texState.textureType = 1;
            break;
        case 3:
            texState.textureType = 2;
            break;
        case 4:
            texState.textureType = 3;
            break;
        case 5:
            texState.textureType = 4;
            break;
        default:
            texState.textureType = 1;
            break;
        }
    }
    curIdx = -1;
    if (texState.textureType == 3) {
        texState.coordTemp = fn_82B6EA60(self);
        fn_82B74738(self, &texState, pILInst, out);
        added = 4;
        baseIdx = pCtxAssm->aluCount + *extraInstructions;
        curIdx = baseIdx + 4;
        patch.fetchStart = curIdx;
        src0Sym = texState.coordTemp;
    }
    if (curIdx == -1) {
        baseIdx = pCtxAssm->aluCount + *extraInstructions;
        curIdx = baseIdx;
        patch.fetchStart = baseIdx;
    }

    switch (texState.format) {
    case 0x104d:
    case 0x104e:
        fn_82B74A38(self, pILInst, out);
        patch.fetchEnd = curIdx + 3;
        added += 3;
        break;
    case 0x103b:
    case 0x105a:
    case 0x105b:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "0", XLT_FILE, 0x2456);
        break;
    case 0x1000:
    case 0x1001:
    case 0x1002:
    case 0x1003:
    case 0x100f:
    case 0x1010:
    case 0x1011:
    case 0x1012:
    case 0x1013:
    case 0x1014:
    case 0x1015:
    case 0x1019:
    case 0x101b:
    case 0x101d:
    case 0x101e:
    case 0x101f:
    case 0x1020:
    case 0x1022:
    case 0x1024:
    case 0x1025:
    case 0x1029:
    case 0x102b:
    case 0x102c:
    case 0x102e:
    case 0x1030:
    case 0x1037:
    case 0x104f:
    case 0x1050:
    case 0x1051:
    case 0x1052:
    case 0x1053:
    case 0x1054:
    case 0x1055:
    case 0x1056:
    case 0x1057:
    case 0x1058:
    case 0x1059:
    case 0x105c:
    case 0x105d:
    case 0x105e:
    case 0x105f:
    case 0x1060:
    case 0x1061:
    case 0x1062:
    case 0x1063:
    case 0x1064:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "0", XLT_FILE, 0x248d);
        break;
    default:
        break;
    }

    if (patch.fetchEnd == -1) {
        patch.fetchEnd = curIdx;
    }

    if (pILInst->opcode.code == 0x5e) {
        fn_82B6EF18(self, &texState, 0x18, tex_stage, src1Sym, src1Swiz, dstSym, dstSwiz);
        texState.useRegLod = 2;
        texState.useCompLod = 0;
        patch.fetchCount = 2;
    }

    fn_82B6EF18(self, &texState, 1, tex_stage, src0Sym, src0Swiz, dstSym, dstSwiz);
    fn_82B6EB98(self, &pCtxAssm->controlFlow, baseIdx, 2, &patch);

    {
        unsigned int prevEnd = patch.fetchEnd;

        patch.fetchStart = -1;
        patch.fetchEnd = -1;
        patch.fetchCount = 1;

        if (texState.addressU >= 4 && texState.addressU <= 7) {
            needBorder = 1;
        }
        if (texState.addressV >= 4 && texState.addressV <= 7) {
            needBorder = 1;
        }
        if (texState.addressW >= 4 && texState.addressW <= 7) {
            needBorder = 1;
        }
        if (needBorder) {
            texState.borderTemp = fn_82B6EA60(self);
            fn_82B74CD0(self, &texState, pILInst, out);
            patch.fetchStart = prevEnd;
            patch.fetchEnd = prevEnd + 1;
            added++;
            fn_82B6EF18(self, &texState, 0x10, tex_stage, src0Sym, src0Swiz, texState.borderTemp, 0);
            fn_82B6EB98(self, &pCtxAssm->controlFlow, prevEnd, 2, &patch);
        }
    }

    self->fetchCount++;
    *extraInstructions += added;
    return out;
}
