// compiledshader.cpp: a compiled shader's microcode, interpolator usage, patch descriptions and the
// render states it requires, plus the AS object accessors from Internal_AS.h and CompiledShader.h.

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *memcpy(void *, const void *, unsigned int);

#define CS_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\st"                             \
                "atecompiler\\compiledshader.cpp",                                                           \
                line)

#define AS_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\in"                             \
                "c\\Internal_AS.h",                                                                          \
                line)

#define CS_H_ASSERT(e, line)                                                                                 \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\st"                             \
                "atecompiler\\CompiledShader.h",                                                             \
                line)

#define IL_SHADER_VERTEX 0
#define IL_SHADER_PIXEL 1
#define R400_NUM_INTERP 16
#define AS_NUM_STATES 0x7ae
#define R400_NUM_STATES 0x826

typedef unsigned int SSM_UINT32;

typedef void *(*AllocFn)(void *context, unsigned int size);
typedef void (*FreeFn)(void *context, void *p);

typedef struct ArrayStateMap {
    unsigned int base;
    unsigned int stride;
    unsigned int uMaxCount;
} ArrayStateMap;

typedef struct ASMapInfo {
    SSM_UINT32 uNumStates;      /* 0x44 */
    SSM_UINT32 uNumArrayStates; /* 0x48 */
    unsigned int unk4c[2];
    ArrayStateMap *pArrayStateMap; /* 0x54 */
} ASMapInfo;

typedef struct AS_Object {
    char pad0[8];
    unsigned int *pStates; /* 0x08 */
    char pad0C[0x38];
    ASMapInfo ASMapInfo; /* 0x44 */
} AS_Object;

typedef struct InterpUsage {
    unsigned int bIsUsed;           /* 0x00 */
    int usage[4];                   /* 0x04 */
    int b[4];                       /* 0x14 */
    int e[4];                       /* 0x24 */
    int f[4];                       /* 0x34 */
    int g[4];                       /* 0x44 */
    int h[4];                       /* 0x54 */
    int component[4];               /* 0x64 */
    unsigned int mode[4];           /* 0x74 */
    int d;                          /* 0x84 */
    unsigned int bIsInterpColor;    /* 0x88 */
    unsigned int bIsInterpTexCoord; /* 0x8c */
    unsigned int bIsInterpData;     /* 0x90 */
} InterpUsage;

typedef struct ShaderCode {
    unsigned int dwCodeSizeInDwords;
    unsigned int f4;
    unsigned int code[1];
} ShaderCode;

typedef struct CompiledShader {
    void *context;
    AllocFn AllocateSysMem;
    FreeFn FreeSysMem;
    void *pRegistry;
    void *pOListFactory;
    void *pIntListFactory;
    void *pObjListFactory;
    unsigned int bShaderTypeSet; /* 0x1c */
    int eShaderType;             /* 0x20 */
    void *f24;
    unsigned int f28;
    ShaderCode *pCode;                             /* 0x2c */
    void *pICA;                                    /* 0x30 */
    void *f34;                                     /* 0x34 */
    void *pFCA;                                    /* 0x38 */
    InterpUsage interpUsageTable[R400_NUM_INTERP]; /* 0x3c */
    void *patchList;                               /* 0x97c */
    void *list980;                                 /* 0x980 */
    void *reqList;                                 /* 0x984: required render states */
    void *stateList;                               /* 0x988: R400 state values */
    void *list98c;                                 /* 0x98c */
    unsigned int refCount;                         /* 0x990 */
} CompiledShader;

typedef struct StateValue {
    int eState;
    unsigned int value;
} StateValue;

typedef struct RequiredRS {
    unsigned int type;
    unsigned int a;
    unsigned int b;
    unsigned int value;
} RequiredRS;

extern void *fn_82AB5910(void *list);
extern void fn_82AB6368(void *list, void *item);
extern void *fn_82AB63F8(void *list);
extern void *fn_82AB6498(void *list);
extern void *fn_82AB66F8(void *list, void *item);
extern void fn_82AB6770(void *item);
extern void *fn_82AB67A8(void *item);
extern void fn_82AB8228(void *pICA, int a, int b, float f);
extern void fn_82AB8290(void *pICA, unsigned int a, unsigned int b, unsigned int c, unsigned int d);
extern void fn_82AB8318(void *pICA, unsigned int a, unsigned int b);
extern void fn_82AB8340(void *pICA, void *p);
extern void fn_82AB8540(void *p);
extern void *fn_82B6B340(void *pOListFactory);
extern void fn_82B6B3E8(void *pOListFactory, void *list);
extern void *fn_82B6B590(void *pIntListFactory);
extern void fn_82B6B628(void *pIntListFactory, void *list);
extern void *fn_82B6B7D0(void *pObjListFactory);
extern void fn_82B6B868(void *pObjListFactory, void *list);
extern void *fn_82B6BE30(void *context, AllocFn AllocateSysMem, FreeFn FreeSysMem, void *pRegistry, int eMode,
                         int f14);
extern void fn_82B6BF80(void *pFCA);
extern int fn_82B6BFA0(void *pFCA, int eType, int b, unsigned int *pConstIndex, unsigned int *pConstSlot);
extern int fn_82B6C698(void *pFCA, void *pAS, int eType, int b, unsigned int *pConstIndex,
                       unsigned int *pConstSlot);
extern unsigned int fn_82B6C7D0(unsigned int a, unsigned int b, void *pAS);

CompiledShader *fn_82AB69F0(void *context, AllocFn AllocateSysMem, FreeFn FreeSysMem, void *pRegistry,
                            void *pOListFactory, void *pIntListFactory, void *pObjListFactory, void *f24)
{
    CompiledShader *pNewCS;

    CS_ASSERT(AllocateSysMem, 0x9b);
    CS_ASSERT(FreeSysMem, 0x9c);
    CS_ASSERT(pRegistry, 0x9d);
    CS_ASSERT(pOListFactory, 0x9e);
    CS_ASSERT(pIntListFactory, 0x9f);
    CS_ASSERT(pObjListFactory, 0xa0);
    pNewCS = (CompiledShader *)AllocateSysMem(context, sizeof(CompiledShader));
    if (pNewCS == 0) {
        CS_ASSERT(!"Failed to allocate a new Compiled Shader", 0xa6);
        return 0;
    }
    pNewCS->context = context;
    pNewCS->AllocateSysMem = AllocateSysMem;
    pNewCS->FreeSysMem = FreeSysMem;
    pNewCS->pRegistry = pRegistry;
    pNewCS->pOListFactory = pOListFactory;
    pNewCS->pIntListFactory = pIntListFactory;
    pNewCS->pObjListFactory = pObjListFactory;
    pNewCS->refCount = 1;
    pNewCS->bShaderTypeSet = 0;
    pNewCS->f24 = f24;
    pNewCS->pCode = 0;
    pNewCS->pFCA = 0;
    pNewCS->f34 = 0;
    pNewCS->pICA = 0;
    pNewCS->patchList = fn_82B6B7D0(pObjListFactory);
    pNewCS->reqList = fn_82B6B7D0(pObjListFactory);
    pNewCS->stateList = fn_82B6B7D0(pObjListFactory);
    pNewCS->list980 = fn_82B6B340(pOListFactory);
    pNewCS->list98c = fn_82B6B590(pIntListFactory);
    return pNewCS;
}

void fn_82AB6BC8(CompiledShader *pCS)
{
    void *item;
    void *p;

    CS_ASSERT(pCS, 0xe6);
    if (--pCS->refCount == 0) {
        CS_ASSERT(pCS->refCount == 0, 0xf1);
        fn_82B6B628(pCS->pIntListFactory, pCS->list98c);
        while ((item = fn_82AB6498(pCS->stateList)) != 0) {
            pCS->FreeSysMem(pCS->context, fn_82AB67A8(item));
            fn_82AB6770(item);
        }
        fn_82B6B868(pCS->pObjListFactory, pCS->stateList);
        while ((item = fn_82AB6498(pCS->reqList)) != 0) {
            pCS->FreeSysMem(pCS->context, fn_82AB67A8(item));
            fn_82AB6770(item);
        }
        fn_82B6B868(pCS->pObjListFactory, pCS->reqList);
        while ((item = fn_82AB6498(pCS->patchList)) != 0) {
            pCS->FreeSysMem(pCS->context, fn_82AB67A8(item));
            fn_82AB6770(item);
        }
        fn_82B6B868(pCS->pObjListFactory, pCS->patchList);
        while ((p = fn_82AB5910(pCS->list980)) != 0) {
            pCS->FreeSysMem(pCS->context, p);
        }
        fn_82B6B3E8(pCS->pOListFactory, pCS->list980);
        fn_82AB8540(pCS->f34);
        if (pCS->pFCA != 0) {
            fn_82B6BF80(pCS->pFCA);
        }
        if (pCS->pCode != 0) {
            pCS->FreeSysMem(pCS->context, pCS->pCode);
        }
        pCS->FreeSysMem(pCS->context, pCS);
    }
}

void fn_82AB6DA0(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x13a);
    pCS->refCount++;
}

void fn_82AB6E00(CompiledShader *pCS, int eShaderType)
{
    int flag;
    int pixel;

    CS_ASSERT(pCS, 0x178);
    flag = pCS->f24 == 0;
    pCS->eShaderType = eShaderType;
    pCS->bShaderTypeSet = 1;
    if (eShaderType == IL_SHADER_VERTEX) {
        pixel = 0;
    } else {
        CS_ASSERT(eShaderType == IL_SHADER_PIXEL, 0x18b);
        pixel = 1;
    }
    pCS->pFCA = fn_82B6BE30(pCS->context, pCS->AllocateSysMem, pCS->FreeSysMem, pCS->pRegistry, pixel, flag);
}

// Internal_AS.h
unsigned int fn_82AB6EC0(AS_Object *pAS_Object, int eState)
{
    AS_ASSERT((SSM_UINT32)eState < pAS_Object->ASMapInfo.uNumStates, 0x135);
    return pAS_Object->pStates[eState];
}

unsigned int fn_82AB6F30(CompiledShader *pCS, int *pShaderType)
{
    if (pCS->bShaderTypeSet != 0) {
        *pShaderType = pCS->eShaderType;
        return 1;
    }
    return 0;
}

void fn_82AB6F58(CompiledShader *pCS, unsigned int value)
{
    CS_ASSERT(pCS, 0x1c4);
    pCS->f28 = value;
}

unsigned int fn_82AB6FB8(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x1d8);
    return pCS->f28;
}

void fn_82AB7010(CompiledShader *pCS, void *pICA)
{
    CS_ASSERT(pCS, 0x1f2);
    pCS->pICA = pICA;
}

int fn_82AB7070(CompiledShader *pCS, unsigned int dwCodeSizeInDwords, const void *pCode)
{
    unsigned int size = dwCodeSizeInDwords * 4;
    CS_ASSERT(pCS, 0x226);
    pCS->pCode = (ShaderCode *)pCS->AllocateSysMem(pCS->context, size + 8);
    if (pCS->pCode == 0) {
        CS_ASSERT(!"Could not allocate Shader Code", 0x22d);
        return 0x10;
    }
    pCS->pCode->dwCodeSizeInDwords = dwCodeSizeInDwords;
    pCS->pCode->f4 = pCS->pCode->dwCodeSizeInDwords;
    CS_ASSERT((pCS->pCode->dwCodeSizeInDwords % 3) == 0, 0x233);
    CS_ASSERT(pCS->pCode->dwCodeSizeInDwords < 16384, 0x234);
    memcpy(pCS->pCode->code, pCode, size);
    return 0;
}

ShaderCode *fn_82AB7198(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x24f);
    return pCS->pCode;
}

// Internal_AS.h
unsigned int fn_82AB71F0(AS_Object *pAS_Object, int eArrayState, unsigned int uIndex)
{
    AS_ASSERT((SSM_UINT32)eArrayState < pAS_Object->ASMapInfo.uNumArrayStates, 0x27a);
    AS_ASSERT(uIndex < pAS_Object->ASMapInfo.pArrayStateMap[eArrayState].uMaxCount, 0x27a);
    return fn_82AB6EC0(pAS_Object, pAS_Object->ASMapInfo.pArrayStateMap[eArrayState].base +
                                       pAS_Object->ASMapInfo.pArrayStateMap[eArrayState].stride * uIndex);
}

int fn_82AB72A0(CompiledShader *pCS, unsigned int interpIndex, InterpUsage *pReturnUsage)
{
    CS_ASSERT(pCS, 0x397);
    CS_ASSERT(interpIndex < R400_NUM_INTERP, 0x398);
    CS_ASSERT(pReturnUsage, 0x399);
    memcpy(pReturnUsage, &pCS->interpUsageTable[interpIndex], sizeof(InterpUsage));
    return 0;
}

void *fn_82AB7358(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x3e5);
    return pCS->patchList;
}

int fn_82AB73B0(CompiledShader *pCS, int eState, unsigned int value)
{
    StateValue *pValue;
    CS_ASSERT(pCS, 0x44c);
    CS_ASSERT(eState >= AS_NUM_STATES, 0x44d);
    CS_ASSERT(eState < R400_NUM_STATES, 0x44e);
    pValue = (StateValue *)pCS->AllocateSysMem(pCS->context, sizeof(StateValue));
    if (pValue == 0) {
        CS_ASSERT(!"Could not allocate memory for R400 State Value Struct", 0x456);
        return 0x10;
    }
    pValue->eState = eState;
    pValue->value = value;
    fn_82AB6368(pCS->stateList, pValue);
    return 0;
}

// CompiledShader.h: the size of a patch description.
unsigned int fn_82AB74A0(const int *pPatchDescr)
{
    switch (*pPatchDescr) {
    case 0:
        return 0x20;
    default:
        CS_H_ASSERT(!"Unrecognized Patch Description", 0x10c);
        return 0;
    }
}

void *fn_82AB74F8(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x472);
    return pCS->stateList;
}

int fn_82AB7550(CompiledShader *pCS, unsigned int a, unsigned int b, unsigned int value)
{
    RequiredRS *pReq;
    CS_ASSERT(pCS, 0x499);
    pReq = (RequiredRS *)pCS->AllocateSysMem(pCS->context, sizeof(RequiredRS));
    if (pReq == 0) {
        CS_ASSERT(!"Could not allocate memory for the Required Renderstate Struct", 0x4a2);
        return 0x10;
    }
    pReq->type = 0;
    pReq->a = a;
    pReq->b = b;
    pReq->value = value;
    fn_82AB6368(pCS->reqList, pReq);
    return 0;
}

int fn_82AB7608(CompiledShader *pCS, unsigned int a, unsigned int b, unsigned int value)
{
    RequiredRS *pReq;
    CS_ASSERT(pCS, 0x504);
    pReq = (RequiredRS *)pCS->AllocateSysMem(pCS->context, sizeof(RequiredRS));
    if (pReq == 0) {
        CS_ASSERT(!"Could not allocate memory for the Required Renderstate Struct", 0x50d);
        return 0x10;
    }
    pReq->type = 2;
    pReq->a = a;
    pReq->b = b;
    pReq->value = value;
    fn_82AB6368(pCS->reqList, pReq);
    return 0;
}

void *fn_82AB76C0(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x52f);
    return pCS->reqList;
}

static __forceinline unsigned int IsRSMatch(RequiredRS *pRequiredRS, void *pAS)
{
    unsigned int bMatch = 1;

    if (fn_82B6C7D0(pRequiredRS->a, pRequiredRS->b, pAS) != pRequiredRS->value)
        bMatch = 0;
    return bMatch;
}

int fn_82AB7718(CompiledShader *pCS, AS_Object *pAS)
{
    unsigned int bMatch = 1;
    void *pRequiredRSList;
    void *item;
    RequiredRS *pRequiredRS;

    CS_ASSERT(pCS, 0x5fd);
    CS_ASSERT(pAS, 0x5fe);
    pRequiredRSList = fn_82AB76C0(pCS);
    CS_ASSERT(pRequiredRSList, 0x61d);
    for (item = fn_82AB63F8(pRequiredRSList); item != 0; item = fn_82AB66F8(pRequiredRSList, item)) {
        pRequiredRS = (RequiredRS *)fn_82AB67A8(item);
        CS_ASSERT(pRequiredRS, 0x625);
        switch (pRequiredRS->type) {
        case 0:
            bMatch = IsRSMatch(pRequiredRS, pAS);
            break;
        case 1:
            if (fn_82AB6EC0(pAS, pRequiredRS->a) != pRequiredRS->b)
                return 0;
            bMatch = 1;
            break;
        case 2:
            if (fn_82AB71F0(pAS, pRequiredRS->a, pRequiredRS->b) != pRequiredRS->value)
                return 0;
            bMatch = 1;
            break;
        }
        if (!bMatch)
            return 0;
    }
    return 1;
}

int fn_82AB78A0(CompiledShader *pCS, int eType, int b, unsigned int *pConstIndex, unsigned int *pConstSlot)
{
    CS_ASSERT(pCS, 0x66f);
    CS_ASSERT(pCS->pFCA, 0x670);
    return fn_82B6BFA0(pCS->pFCA, eType, b, pConstIndex, pConstSlot);
}

int fn_82AB7940(CompiledShader *pCS, AS_Object *pAS, int eType, int b, unsigned int *pConstIndex,
                unsigned int *pConstSlot)
{
    int eRetVal;
    CS_ASSERT(pCS, 0x6dc);
    CS_ASSERT(pCS->pFCA, 0x6dd);
    CS_ASSERT(pAS, 0x6de);
    eRetVal = fn_82B6C698(pCS->pFCA, pAS, eType, b, pConstIndex, pConstSlot);
    if ((eType == 1 || eType == 3) && eRetVal == 0 && pCS->f24 == 0) {
        fn_82AB7608(pCS, 0x28, b, fn_82AB71F0(pAS, 0x28, b));
    }
    return eRetVal;
}

void *fn_82AB7A58(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x703);
    return pCS->pFCA;
}

void fn_82AB7AB0(CompiledShader *pCS, int a, int b, float f)
{
    CS_ASSERT(pCS, 0x726);
    fn_82AB8228(pCS->pICA, a, b, f);
}

void fn_82AB7B18(CompiledShader *pCS, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    CS_ASSERT(pCS, 0x74e);
    fn_82AB8290(pCS->pICA, a, b, c, d);
}

void fn_82AB7B80(CompiledShader *pCS, unsigned int a, unsigned int b)
{
    CS_ASSERT(pCS, 0x76f);
    fn_82AB8318(pCS->pICA, a, b);
}

void *fn_82AB7BD8(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x7aa);
    return pCS->f34;
}

void fn_82AB7C30(CompiledShader *pCS)
{
    CS_ASSERT(pCS, 0x7de);
    CS_ASSERT(pCS->pICA, 0x7e2);
    fn_82AB8340(pCS->pICA, &pCS->f34);
    pCS->pICA = 0;
}

void fn_82AB7CB8(CompiledShader *pCS, unsigned int interpIndex, int usage, int b, unsigned int swizzle, int d,
                 int e, int *f, int *g, int *h)
{
    int i;
    unsigned int mode = 0;

    CS_ASSERT(pCS, 0x291);
    CS_ASSERT(interpIndex < R400_NUM_INTERP, 0x292);
    pCS->interpUsageTable[interpIndex].bIsUsed = 1;
    pCS->interpUsageTable[interpIndex].d = d;
    for (i = 0; i < 4; i++) {
        pCS->interpUsageTable[interpIndex].e[i] = e;
        if (f) {
            pCS->interpUsageTable[interpIndex].f[i] = f[i];
        } else {
            pCS->interpUsageTable[interpIndex].f[i] = usage;
        }
        if (g) {
            pCS->interpUsageTable[interpIndex].g[i] = g[i];
        } else {
            pCS->interpUsageTable[interpIndex].g[i] = 0;
        }
        if (h) {
            pCS->interpUsageTable[interpIndex].h[i] = h[i];
        } else {
            pCS->interpUsageTable[interpIndex].h[i] = 1;
        }
    }
    for (i = 0; i < 4; i++) {
        pCS->interpUsageTable[interpIndex].usage[i] = usage;
        pCS->interpUsageTable[interpIndex].b[i] = b;
        pCS->interpUsageTable[interpIndex].component[i] = i;
        switch (i) {
        case 0:
            mode = swizzle >> 24;
            break;
        case 1:
            mode = (swizzle >> 16) & 0xff;
            break;
        case 2:
            mode = (swizzle >> 8) & 0xff;
            break;
        case 3:
            mode = swizzle & 0xff;
            break;
        case 4:
            mode = 0;
            break;
        }
        if (mode == 2) {
            mode = 1;
        } else if (mode == 4) {
            mode = 2;
        } else {
            mode = 0;
        }
        pCS->interpUsageTable[interpIndex].mode[i] = mode;
    }
    switch (usage) {
    case 3:
    case 4:
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpTexCoord, 0x2e6);
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpData, 0x2e7);
        pCS->interpUsageTable[interpIndex].bIsInterpColor = 1;
        break;
    case 2:
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpColor, 0x2ee);
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpData, 0x2ef);
        pCS->interpUsageTable[interpIndex].bIsInterpTexCoord = 1;
        break;
    default:
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpColor, 0x2f6);
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpTexCoord, 0x2f7);
        pCS->interpUsageTable[interpIndex].bIsInterpData = 1;
        break;
    }
}

int fn_82AB7FD0(CompiledShader *pCS, const int *pPatchDescr)
{
    void *pCopy;
    CS_ASSERT(pCS, 0x3bc);
    CS_ASSERT(pPatchDescr, 0x3bd);
    pCopy = pCS->AllocateSysMem(pCS->context, fn_82AB74A0(pPatchDescr));
    if (pCopy == 0) {
        CS_ASSERT(!"Unable to allocate memory for our copy of the patch description", 0x3c6);
        return 0x10;
    }
    memcpy(pCopy, pPatchDescr, fn_82AB74A0(pPatchDescr));
    fn_82AB6368(pCS->patchList, pCopy);
    return 0;
}
