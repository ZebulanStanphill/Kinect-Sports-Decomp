typedef struct {
    unsigned int reserved : 8;
    unsigned int texStage : 8;
    unsigned int code : 16;
} OpCode_82B78308;

typedef struct {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B78308;

typedef struct {
    unsigned int reserved : 19;
    unsigned int shiftScale : 4;
    unsigned int clamp : 1;
    unsigned int maskW : 2;
    unsigned int maskZ : 2;
    unsigned int maskY : 2;
    unsigned int maskX : 2;
} DestMod_82B78308;

typedef struct {
    unsigned int reserved : 16;
    unsigned int negateW : 1;
    unsigned int swizzleW : 3;
    unsigned int negateZ : 1;
    unsigned int swizzleZ : 3;
    unsigned int negateY : 1;
    unsigned int swizzleY : 3;
    unsigned int negateX : 1;
    unsigned int swizzleX : 3;
} SrcMod_82B78308;

typedef struct {
    OpCode_82B78308 opcode;    /* 0x00 */
    Register_82B78308 dst;     /* 0x04 */
    DestMod_82B78308 dstMod;   /* 0x08 */
    unsigned int dstRel;       /* 0x0c */
    Register_82B78308 src[2];  /* 0x10 */
    unsigned int pad18;        /* 0x18 */
    SrcMod_82B78308 srcMod[2]; /* 0x1c */
} ILInst;

typedef struct {
    unsigned int f00;
    unsigned int f04;
} StageInfo;

typedef struct {
    int pad00[3];
    unsigned int f0c;
    char pad10[0x32b0];
    StageInfo stageInfo[20]; /* 0x32c0 */
    char f3360[0xe40];
    int symTable[64][64];    /* 0x41a0 */
} CtxAssm;

typedef struct {
    char pad00[0x14];
    void *f14;
    void *f18;
    CtxAssm *pCtxAssm; /* 0x1c */
    char pad20[0x644];
    int f664;          /* 0x664 */
} Converter;

typedef struct {
    unsigned int f00; /* 0x00 (0x70) */
    int f04;          /* 0x04 (0x74) */
    int pad08[8];     /* 0x08..0x27 */
    int f28;          /* 0x28 (0x98) */
    int f2c;          /* 0x2c (0x9c) */
    int f30;          /* 0x30 (0xa0) */
    float f34;        /* 0x34 (0xa4) */
    float f38;        /* 0x38 (0xa8) */
    float f3c;        /* 0x3c (0xac) */
    float f40;        /* 0x40 (0xb0) */
    unsigned int f44; /* 0x44 (0xb4) */
    unsigned int f48; /* 0x48 (0xb8) */
    unsigned int f4c; /* 0x4c (0xbc) */
    unsigned int f50; /* 0x50 (0xc0) */
    unsigned int f54; /* 0x54 (0xc4) */
    unsigned int f58; /* 0x58 (0xc8) */
} TexState;

typedef struct {
    int f0;
    int f4;
    int f8;
} PatchInfo;

extern void fn_82AB15D0(int, const char *, const char *, const char *, unsigned int);
extern unsigned int fn_82AB71F0(void *, int, unsigned int);
extern unsigned int fn_82B6EA60(Converter *);
extern void fn_82B6EB98(Converter *, void *, int, int, PatchInfo *);
extern void fn_82B6EF18(Converter *, TexState *, int, unsigned int, unsigned int,
                        unsigned int, unsigned int, unsigned int);
extern float fn_82B6F100(void *, int, unsigned int);
extern void fn_82B74738(Converter *, TexState *, ILInst *, unsigned int);
extern void fn_82B74A38(Converter *, ILInst *, unsigned int);
extern void fn_82B74CD0(Converter *, TexState *, ILInst *, unsigned int);
extern void fn_82B9CE48(void *, unsigned int, TexState *, int, int);
extern void fn_82B9D720(void *, unsigned int, int *, int *, int *, int, int);

#define XLT_FILE                                                                           \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"     \
    "translator\\xltconvert.cpp"
#define XLT_ASSERT(cond, expr, line)                                                       \
    if (!(cond)) {                                                                         \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", (expr), XLT_FILE, (line));          \
    }

unsigned int fn_82B78308(Converter *param_1, ILInst *pILInst, unsigned int param_3,
                         unsigned int *param_4)
{
    unsigned int tex_stage = pILInst->opcode.texStage;
    CtxAssm *pCtxAssm = param_1->pCtxAssm;
    TexState texState;
    PatchInfo patch;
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
    int baseIdx;
    int curIdx;

    patch.f4 = 1;
    patch.f8 = -1;

    fn_82B9CE48(param_1->f14, tex_stage, &texState, 0, 0);
    texState.f34 = fn_82B6F100(param_1->f14, 0x10, tex_stage);
    texState.f38 = fn_82B6F100(param_1->f14, 0x11, tex_stage);
    texState.f3c = fn_82B6F100(param_1->f14, 0x12, tex_stage);
    texState.f40 = fn_82B6F100(param_1->f14, 0x13, tex_stage);
    fn_82B9D720(param_1->f14, tex_stage, &texState.f28, &texState.f2c, &texState.f30, 0,
                0);
    texState.f44 = fn_82AB71F0(param_1->f14, 0x4f, tex_stage);
    texState.f48 = fn_82AB71F0(param_1->f14, 0x46, tex_stage);
    texState.f54 = 1;
    texState.f58 = 0;

    XLT_ASSERT(pILInst->dst.registerType == 4,
               "pILInst->dst.bitfield.register_type == IL_REGTYPE_TEMP", 0x2360);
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
        src1Sym =
            (unsigned int)pCtxAssm->symTable[pILInst->src[1].registerType][src1Regnum];
    } else {
        src1Sym = 0;
    }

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
        src0Swiz = (*(unsigned int *)&pILInst->srcMod[0]) & 0x777;
    } else {
        src0Swiz = 0x210;
    }

    if (pILInst->opcode.code == 0x5e) {
        if (pILInst->src[1].modifierPresent) {
            unsigned int m = *(unsigned int *)&pILInst->srcMod[0];
            src1Swiz = ((m & 0x7000) >> 12) | ((m & 0x7000) >> 8) | ((m & 0x7000) >> 4);
        } else {
            src1Swiz = 0x333;
        }
    } else {
        src1Swiz = 0;
    }

    if (pCtxAssm->stageInfo[tex_stage].f04 != 0) {
        texState.f04 = (pCtxAssm->stageInfo[tex_stage].f04 != 1);
    }

    stageType = pCtxAssm->stageInfo[tex_stage].f00;
    if (stageType != 0) {
        switch (stageType) {
        case 1: texState.f44 = 0; break;
        case 2: texState.f44 = 1; break;
        case 3: texState.f44 = 2; break;
        case 4: texState.f44 = 3; break;
        case 5: texState.f44 = 4; break;
        default: texState.f44 = 1; break;
        }
    }
    curIdx = -1;
    if (texState.f44 == 3) {
        texState.f4c = fn_82B6EA60(param_1);
        fn_82B74738(param_1, &texState, pILInst, param_3);
        added = 4;
        baseIdx = (int)(pCtxAssm->f0c + *param_4);
        curIdx = baseIdx + 4;
        patch.f0 = curIdx;
        src0Sym = texState.f4c;
    }
    if (curIdx == -1) {
        baseIdx = (int)(pCtxAssm->f0c + *param_4);
        curIdx = baseIdx;
        patch.f0 = baseIdx;
    }

    switch (texState.f48) {
    case 0x104d:
    case 0x104e:
        fn_82B74A38(param_1, pILInst, param_3);
        patch.f8 = curIdx + 3;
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

    if (patch.f8 == -1) {
        patch.f8 = curIdx;
    }

    if (pILInst->opcode.code == 0x5e) {
        fn_82B6EF18(param_1, &texState, 0x18, tex_stage, src1Sym, src1Swiz, dstSym,
                    dstSwiz);
        texState.f58 = 2;
        texState.f54 = 0;
        patch.f4 = 2;
    }

    fn_82B6EF18(param_1, &texState, 1, tex_stage, src0Sym, src0Swiz, dstSym, dstSwiz);
    fn_82B6EB98(param_1, pCtxAssm->f3360, baseIdx, 2, &patch);

    {
        int prevEnd = patch.f8;
        unsigned int needBorder;

        patch.f0 = -1;
        patch.f8 = -1;
        patch.f4 = 1;

        needBorder = (texState.f28 >= 4 && texState.f28 <= 7);
        if (texState.f2c >= 4 && texState.f2c <= 7) {
            needBorder = 1;
        }
        if (texState.f30 >= 4 && texState.f30 <= 7) {
            needBorder = 1;
        }
        if (needBorder) {
            texState.f50 = fn_82B6EA60(param_1);
            fn_82B74CD0(param_1, &texState, pILInst, param_3);
            patch.f8 = prevEnd + 1;
            patch.f0 = prevEnd;
            added++;
            fn_82B6EF18(param_1, &texState, 0x10, tex_stage, src0Sym, src0Swiz,
                        texState.f50, 0);
            fn_82B6EB98(param_1, pCtxAssm->f3360, prevEnd, 2, &patch);
        }
    }

    param_1->f664++;
    *param_4 += added;
    return param_3;
}
