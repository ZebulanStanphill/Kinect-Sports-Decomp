extern int fn_82AB5FE0(int);
extern int fn_82AB6498(int);
extern int fn_82AB6770(int);
extern int fn_82AB6BC8(int);
extern int fn_82B6B0C8(unsigned);
extern int fn_82B6B230(int, void *);
extern int fn_82B9F808(unsigned);

typedef struct SR_82B6C878 {
    int f0;
    int f4;
    void (*f8)(int, void *);
    char pad[8];
    unsigned f14;
    unsigned f18;
    unsigned f1c;
} SR_82B6C878;

typedef void *(*Alloc_82B6C978)(void *, int);

typedef struct Recycler_82B6C978 {
    void *ctx;            /* 0x00 */
    Alloc_82B6C978 alloc; /* 0x04 */
    void *freeMem;        /* 0x08 */
    void *shaderStore;    /* 0x0c */
    void *registry;       /* 0x10 */
    void *tree;           /* 0x14 */
    void *lists;          /* 0x18 */
    void *pairs;          /* 0x1c */
} Recycler_82B6C978;

typedef struct Pair_82B6C978 {
    void *pixelShader;  /* 0x0 */
    void *vertexShader; /* 0x4 */
} Pair_82B6C978;

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned int fn_82B69A00(void *registry, int kind);
extern void fn_82AB6DA0(void *shader);
extern Pair_82B6C978 *fn_82B6B128(void *pairs);
extern unsigned int fn_82AB6FB8(void *shader);
extern unsigned int fn_82B9F338(void *tree, unsigned int *keys, int count, void **value);
extern void *fn_82B9F3F8(void *value);
extern void fn_82B9F578(void *tree, unsigned int *keys, int count, void *value);
extern void *fn_82AB68E0(void *ctx, Alloc_82B6C978 alloc, void *freeMem, int n);
extern void fn_82AB6368(void *lists, void *list);
extern void fn_82AB6210(void *list, Pair_82B6C978 *pair);
extern unsigned int fn_82AB60F0(void *list);
extern void *fn_82AB6570(void *list);
#define SR_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(                                                                                             \
        0, "Assertion failed: %s (%s:%u)", #e,                                                               \
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\statecompiler"      \
        "\\shaderrecycler.cpp",                                                                              \
        line)
typedef void *(*Alloc_82B6CB80)(void *, int);

typedef struct Recycler_82B6CB80 {
    void *ctx;
    Alloc_82B6CB80 alloc;
    void *freeMem;
    void *shaderStore;
    void *registry;
    void *tree;
    void *lists;
    void *pairs;
} Recycler_82B6CB80;

extern void *fn_82B9F468(void *ctx, Alloc_82B6CB80 alloc, void *freeMem, int n);
extern void *fn_82B6B008(int n, int size, Alloc_82B6CB80 alloc, void *freeMem, void *ctx);
#define SR_ASSERT_82B6CB80(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecompiler\\shaderrecycler.cpp",                                  \
                line)
#define SR_ASSERT_82B6CD48(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"             \
                "\\statecompiler\\shaderrecycler.cpp",                                                       \
                line)
#define R400_NUM_INTERP 16
#define INTERP_USAGE_LAST 13
#define INTERP_SAMPLING_LAST 2

typedef struct InterpUsage_82B6CD48 {
    unsigned int bUsed;
    int eType[4];
    unsigned int index[4];
    unsigned char pad24[0x50];
    unsigned int mask[4];
    int eSamplingType;
    unsigned char pad88[0xc];
} InterpUsage_82B6CD48;

extern void *fn_82AB7A58(void *pCS);
extern int fn_823AA2A8(void *pFCA);
#define FA_GetMode fn_823AA2A8
extern unsigned int fn_82B6BF98(void *pFCA);
extern int fn_82AB72A0(void *pCS, unsigned int interpIndex, InterpUsage_82B6CD48 *pReturnUsage);

typedef struct Recycler_82B6CFD8 {
    void *ctx;         /* 0x00 */
    void *alloc;       /* 0x04 */
    void *freeMem;     /* 0x08 */
    void *shaderStore; /* 0x0c */
    void *registry;    /* 0x10 */
    void *tree;        /* 0x14 */
} Recycler_82B6CFD8;

typedef struct Pair_82B6CFD8 {
    void *pCS_ps; /* 0x0 */
    void *pCS_vs; /* 0x4 */
} Pair_82B6CFD8;

extern unsigned int fn_82AB6EC0(void *program, int pixel);
extern void *fn_82AB63F8(void *list);
extern void *fn_82AB66F8(void *list, void *item);
extern unsigned int fn_82AB7718(void *shader, void *program);
extern void fn_82B7FEE0(void *target, void *shader, void *program);
extern void fn_82B7FFE8(void *target, void *shader, void *program);
extern void *fn_82AB6648(void *list, void *item);
extern void fn_82AB6148(void *list, void *item);
#define OBJLIST_GetNumItems(list) fn_82AB60F0(list)
#define LinkableShaderPair(ps, vs) fn_82B6CD48(ps, vs)
#include <string.h>
#pragma intrinsic(memset)

typedef struct Recycler_82B6D168 {
    void *ctx;         /* 0x00 */
    void *alloc;       /* 0x04 */
    void *freeMem;     /* 0x08 */
    void *shaderStore; /* 0x0c */
    void *registry;    /* 0x10 */
} Recycler_82B6D168;

extern void *fn_82AB9898(void *store, unsigned int key);
extern void *fn_82AB67A8(void *item);
#define SR_ASSERT_82B6D168(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"             \
                "\\statecompiler\\shaderrecycler.cpp",                                                       \
                line)

int fn_82B6C878(SR_82B6C878 *param_1)
{
    if (param_1 == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pSR",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\statecompiler\\shaderrecycler.cpp",
                    0x11d);
    }
    if (param_1->f18 != 0) {
        int a;
        int b;
        int iVar5 = param_1->f18;
        while ((a = fn_82AB6498(iVar5)) != 0) {
            int uVar1 = fn_82AB67A8(a);
            while ((b = fn_82AB6498(uVar1)) != 0) {
                int *e = (int *)fn_82AB67A8(b);
                fn_82AB6BC8(e[0]);
                fn_82AB6BC8(e[1]);
                fn_82B6B230(param_1->f1c, e);
                fn_82AB6770(b);
            }
            fn_82AB5FE0(uVar1);
            fn_82AB6770(a);
            iVar5 = param_1->f18;
        }
        fn_82AB5FE0(param_1->f18);
    }
    if (param_1->f14 != 0) {
        fn_82B9F808(param_1->f14);
    }
    if (param_1->f1c != 0) {
        fn_82B6B0C8(param_1->f1c);
    }
    param_1->f8(param_1->f0, param_1);
    return 0;
}

int fn_82B6C978(Recycler_82B6C978 *pSR, void *pCS_ps, void *pCS_vs)
{
    void *found;
    Pair_82B6C978 *pair;
    void *pSpecificPairList;
    unsigned int keys[2];

    found = 0;
    SR_ASSERT(pSR, 0x173);
    SR_ASSERT(pCS_ps, 0x174);
    SR_ASSERT(pCS_vs, 0x175);
    if (fn_82B69A00(pSR->registry, 10) != 0) {
        fn_82AB6DA0(pCS_ps);
        fn_82AB6DA0(pCS_vs);
        pair = fn_82B6B128(pSR->pairs);
        if (pair == 0) {
            SR_ASSERT(!"SR_StoreShaderPair: Unable to allocate a new Shader Pair Structure", 0x185);
            fn_82AB6BC8(pCS_ps);
            fn_82AB6BC8(pCS_vs);
            return 0x10;
        }
        pair->pixelShader = pCS_ps;
        pair->vertexShader = pCS_vs;
        keys[0] = fn_82AB6FB8(pCS_ps);
        keys[1] = fn_82AB6FB8(pCS_vs);
        if (fn_82B9F338(pSR->tree, keys, 2, &found) != 0) {
            pSpecificPairList = fn_82B9F3F8(found);
        } else {
            pSpecificPairList = fn_82AB68E0(pSR->ctx, pSR->alloc, pSR->freeMem, 10);
            SR_ASSERT(pSpecificPairList, 0x1a6);
            fn_82AB6368(pSR->lists, pSpecificPairList);
            fn_82B9F578(pSR->tree, keys, 2, pSpecificPairList);
        }
        fn_82AB6210(pSpecificPairList, pair);
        if (fn_82AB60F0(pSpecificPairList) > 10) {
            void *item = fn_82AB6570(pSpecificPairList);
            pair = fn_82AB67A8(item);
            fn_82AB6BC8(pair->pixelShader);
            fn_82AB6BC8(pair->vertexShader);
            fn_82B6B230(pSR->pairs, pair);
            fn_82AB6770(item);
        }
    }
    return 0;
}

Recycler_82B6CB80 *fn_82B6CB80(void *ctx, Alloc_82B6CB80 AllocateSysMem, void *FreeSysMem, void *pShaderStore,
                               void *pRegistry)
{
    Recycler_82B6CB80 *sr;

    SR_ASSERT_82B6CB80(AllocateSysMem, 0xc9);
    SR_ASSERT_82B6CB80(FreeSysMem, 0xca);
    SR_ASSERT_82B6CB80(pShaderStore, 0xcb);
    SR_ASSERT_82B6CB80(pRegistry, 0xcc);
    sr = (Recycler_82B6CB80 *)AllocateSysMem(ctx, 0x20);
    if (sr == 0) {
        SR_ASSERT_82B6CB80(!"Failed to allocate a new Shader Recycler", 0xd2);
        return 0;
    }
    sr->ctx = ctx;
    sr->alloc = AllocateSysMem;
    sr->freeMem = FreeSysMem;
    sr->shaderStore = pShaderStore;
    sr->registry = pRegistry;
    sr->tree = fn_82B9F468(ctx, AllocateSysMem, FreeSysMem, 0x32);
    if (sr->tree == 0) {
        SR_ASSERT_82B6CB80(!"SR_Create: Could not allocate Ternary Search Tree", 0xe5);
        fn_82B6C878(sr);
        return 0;
    }
    sr->lists = fn_82AB68E0(ctx, AllocateSysMem, FreeSysMem, 0x32);
    if (sr->lists == 0) {
        SR_ASSERT_82B6CB80(!"SR_Create: Could not allocate Shader Lists Object List", 0xf2);
        fn_82B6C878(sr);
        return 0;
    }
    sr->pairs = fn_82B6B008(0x32, 8, AllocateSysMem, FreeSysMem, ctx);
    if (sr->pairs == 0) {
        SR_ASSERT_82B6CB80(!"SR_Create: Could not preallocate Shader Pair strucutres", 0xff);
        fn_82B6C878(sr);
        return 0;
    }
    return sr;
}

unsigned int fn_82B6CD48(void *pCS_ps, void *pCS_vs)
{
    void *pFCA_ps;
    void *pFCA_vs;
    unsigned int i;
    int chLoop;
    int result;
    InterpUsage_82B6CD48 interp_ps;
    InterpUsage_82B6CD48 interp_vs;

    SR_ASSERT_82B6CD48(pCS_ps, 0x1f0);
    SR_ASSERT_82B6CD48(pCS_vs, 0x1f1);
    pFCA_ps = fn_82AB7A58(pCS_ps);
    pFCA_vs = fn_82AB7A58(pCS_vs);
    SR_ASSERT_82B6CD48(pFCA_ps, 0x204);
    SR_ASSERT_82B6CD48(pFCA_vs, 0x205);
    SR_ASSERT_82B6CD48(FA_GetMode(pFCA_ps) != FA_GetMode(pFCA_vs), 0x206);
    if (fn_82B6BF98(pFCA_ps) + fn_82B6BF98(pFCA_vs) < 0x20) {
        for (i = 0; i < R400_NUM_INTERP; i++) {
            fn_82AB72A0(pCS_ps, i, &interp_ps);
            if (!interp_ps.bUsed)
                continue;
            fn_82AB72A0(pCS_vs, i, &interp_vs);
            if (!interp_vs.bUsed)
                goto fail;
            if (interp_vs.eSamplingType != interp_ps.eSamplingType) {
                SR_ASSERT_82B6CD48(interp_ps.eSamplingType < INTERP_SAMPLING_LAST, 0x22a);
                SR_ASSERT_82B6CD48(interp_vs.eSamplingType < INTERP_SAMPLING_LAST, 0x22b);
            }
            for (chLoop = 0; chLoop < 4; chLoop++) {
                if (interp_vs.eType[chLoop] != interp_ps.eType[chLoop]) {
                    SR_ASSERT_82B6CD48(interp_ps.eType[chLoop] < INTERP_USAGE_LAST, 0x238);
                    SR_ASSERT_82B6CD48(interp_vs.eType[chLoop] < INTERP_USAGE_LAST, 0x239);
                }
                if (interp_vs.index[chLoop] != interp_ps.index[chLoop])
                    goto fail;
                if (interp_vs.mask[chLoop] != interp_ps.mask[chLoop])
                    goto fail;
            }
        }
        result = 1;
    } else {
    fail:
        result = 0;
    }
    return result;
}

int fn_82B6CFD8(Recycler_82B6CFD8 *pSR, void *pProgram, void *pTarget)
{
    void *found;
    unsigned int keys[2];
    void *pShaderPairList;
    void *item;
    Pair_82B6CFD8 *pShaderPair;

    found = 0;
    if (fn_82B69A00(pSR->registry, 10) != 0) {
        keys[0] = fn_82AB6EC0(pProgram, 1);
        keys[1] = fn_82AB6EC0(pProgram, 0);
        if (fn_82B9F338(pSR->tree, keys, 2, &found) != 0) {
            pShaderPairList = fn_82B9F3F8(found);
            SR_ASSERT(OBJLIST_GetNumItems(pShaderPairList) > 0, 0x2ad);
            for (item = fn_82AB63F8(pShaderPairList); item != 0; item = fn_82AB66F8(pShaderPairList, item)) {
                pShaderPair = fn_82AB67A8(item);
                if (fn_82AB7718(pShaderPair->pCS_ps, pProgram) != 0 &&
                    fn_82AB7718(pShaderPair->pCS_vs, pProgram) != 0) {
                    SR_ASSERT(LinkableShaderPair(pShaderPair->pCS_ps, pShaderPair->pCS_vs), 0x2bb);
                    fn_82AB6DA0(pShaderPair->pCS_ps);
                    fn_82AB6DA0(pShaderPair->pCS_vs);
                    fn_82B7FEE0(pTarget, pShaderPair->pCS_ps, pProgram);
                    fn_82B7FFE8(pTarget, pShaderPair->pCS_vs, pProgram);
                    fn_82AB6148(pShaderPairList, fn_82AB6648(pShaderPairList, item));
                    return 1;
                }
            }
        }
    }
    return 0;
}

int fn_82B6D168(Recycler_82B6D168 *pSR, void *pAS, void *pCP)
{
    unsigned int psKey;
    unsigned int vsKey;
    void *psList;
    void *vsList;
    unsigned int vsCount;
    void *psItem;
    void *pVSListItem;
    void *pCS_ps;
    void *pCS_vs;
    unsigned int i;
    int match[10];

    SR_ASSERT_82B6D168(pSR, 0x318);
    SR_ASSERT_82B6D168(pAS, 0x319);
    SR_ASSERT_82B6D168(pCP, 0x31a);
    psKey = fn_82AB6EC0(pAS, 1);
    vsKey = fn_82AB6EC0(pAS, 0);
    if (fn_82B69A00(pSR->registry, 9) == 0)
        return 0;
    memset(match, 0, sizeof(match));
    psList = fn_82AB9898(pSR->shaderStore, psKey);
    vsList = fn_82AB9898(pSR->shaderStore, vsKey);
    vsCount = fn_82AB60F0(vsList);
    if (fn_82AB60F0(psList) == 0 || vsCount == 0)
        return 0;
    for (psItem = fn_82AB63F8(psList); psItem != 0; psItem = fn_82AB66F8(psList, psItem)) {
        pCS_ps = fn_82AB67A8(psItem);
        SR_ASSERT_82B6D168(pCS_ps, 0x33a);
        if (!fn_82AB7718(pCS_ps, pAS))
            continue;
        pVSListItem = fn_82AB63F8(vsList);
        for (i = 0; i < vsCount; i++) {
            SR_ASSERT_82B6D168(pVSListItem, 0x348);
            pCS_vs = fn_82AB67A8(pVSListItem);
            SR_ASSERT_82B6D168(pCS_vs, 0x34b);
            if (match[i] == 0) {
                if (fn_82AB7718(pCS_vs, pAS))
                    match[i] = 1;
                else
                    match[i] = 2;
            }
            if (match[i] == 1 && fn_82B6CD48(pCS_ps, pCS_vs)) {
                fn_82AB6DA0(pCS_ps);
                fn_82AB6DA0(pCS_vs);
                fn_82B7FEE0(pCP, pCS_ps, pAS);
                fn_82B7FFE8(pCP, pCS_vs, pAS);
                return 1;
            }
        }
    }
    return 0;
}
