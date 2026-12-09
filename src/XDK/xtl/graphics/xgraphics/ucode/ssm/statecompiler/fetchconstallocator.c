// fetchconstallocator.cpp: allocates the 32 fetch constant blocks. A vertex block holds three vertex
// fetch constants; in decremental mode the used blocks are the last nUsed of the 32.

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned int fn_82AB71F0(void *p, int n, unsigned int v);

#define FCA_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\st"                             \
                "atecompiler\\fetchconstallocator.cpp",                                                      \
                line)

#define E_SSM_OK 0
#define SSM_TRUE 1
#define E_FA_DECREMENTAL 1
#define E_FA_READONLY 2
#define E_FETCH_TYPE_TEXTURE 0
#define E_FETCH_TYPE_VERTEX 1
#define E_FETCH_TYPE_TEXTURE_INTERNAL 2
#define E_FETCH_TYPE_VERTEX_INTERNAL 3

typedef unsigned int SSM_BOOL;

typedef void *(*AllocFn)(void *context, unsigned int size);
typedef void (*FreeFn)(void *context, void *p);

typedef struct FetchBlock {
    unsigned int bIsUsed;
    int kind;              /* 0x04: E_FETCH_TYPE_VERTEX for a block of vertex constants */
    unsigned int count;    /* 0x08: vertex constants in the block (a texture block's value) */
    int eType[3];          /* 0x0c */
    unsigned int value[3]; /* 0x18 */
} FetchBlock;

typedef struct FCA {
    void *context;
    AllocFn AllocateSysMem;
    FreeFn FreeSysMem;
    void *pRegistry;
    int eMode; /* 0x10 */
    void *f14; /* 0x14: non-null when vertex constants are matched by hash */
    FetchBlock blocks[32];
    int f498;
    int f49c;
    int f4a0;
    unsigned int nUsed; /* 0x4a4 */
} FCA;

FCA *fn_82B6BE30(void *context, AllocFn AllocateSysMem, FreeFn FreeSysMem, void *pRegistry, int eMode,
                 void *f14)
{
    FCA *pFCA;

    FCA_ASSERT(AllocateSysMem, 0x9a);
    FCA_ASSERT(FreeSysMem, 0x9b);
    FCA_ASSERT(pRegistry, 0x9c);
    pFCA = (FCA *)AllocateSysMem(context, sizeof(FCA));
    if (pFCA == 0) {
        FCA_ASSERT(pFCA, 0xa2);
        return 0;
    }
    pFCA->context = context;
    pFCA->AllocateSysMem = AllocateSysMem;
    pFCA->FreeSysMem = FreeSysMem;
    pFCA->pRegistry = pRegistry;
    pFCA->eMode = eMode;
    pFCA->f14 = f14;
    if (eMode == 0) {
        pFCA->f498 = -1;
    } else {
        FCA_ASSERT(eMode == E_FA_DECREMENTAL, 0xba);
        pFCA->f498 = 0x20;
    }
    pFCA->f49c = -1;
    pFCA->f4a0 = 0;
    pFCA->nUsed = 0;
    return pFCA;
}

void fn_82B6BF80(FCA *pFCA)
{
    pFCA->FreeSysMem(pFCA->context, pFCA);
}

unsigned int fn_82B6BF98(FCA *pFCA)
{
    return pFCA->nUsed;
}

// Maps a fetch constant number to its block and slot; returns 1 when it is out of range.
int fn_82B6BFA0(FCA *pFCA, int eType, unsigned int index, unsigned int *pConstIndex, unsigned int *pConstSlot)
{
    FCA_ASSERT(pFCA, 0x18a);
    FCA_ASSERT(pConstIndex, 0x18b);
    FCA_ASSERT(pConstSlot, 0x18c);
    FCA_ASSERT(pFCA->eMode != E_FA_READONLY, 0x18d);
    FCA_ASSERT(eType != E_FETCH_TYPE_VERTEX_INTERNAL && eType != E_FETCH_TYPE_TEXTURE_INTERNAL, 400);
    if (pFCA->eMode == 0) {
        if (eType == E_FETCH_TYPE_VERTEX) {
            if (index >= 0x60) {
                return 1;
            }
            *pConstIndex = (0x5f - index) / 3;
            *pConstSlot = (0x5f - index) % 3;
        } else {
            FCA_ASSERT(eType == E_FETCH_TYPE_TEXTURE, 0x1a3);
            if (index >= 0x20) {
                return 1;
            }
            *pConstIndex = index;
            *pConstSlot = 0;
        }
    } else {
        FCA_ASSERT(pFCA->eMode == E_FA_DECREMENTAL, 0x1af);
        FCA_ASSERT(eType == E_FETCH_TYPE_TEXTURE, 0x1b0);
        if (index >= 0x20) {
            return 1;
        }
        *pConstIndex = index;
        *pConstSlot = 0;
    }
    return E_SSM_OK;
}

SSM_BOOL fn_82B6C150(FCA *pFCA, int eType, unsigned int value, unsigned int *pConstIndex,
                     unsigned int *pConstSlot)
{
    unsigned int i;
    unsigned int start;
    unsigned int n;
    unsigned int j;
    FetchBlock *pFetchBlock;

    if (pFCA->eMode == 0) {
        n = pFCA->nUsed;
        start = 0;
    } else {
        FCA_ASSERT(pFCA->eMode == E_FA_DECREMENTAL, 0x29a);
        n = 0x20;
        start = 0x20 - pFCA->nUsed;
    }
    for (i = start; i < n; i++) {
        pFetchBlock = &pFCA->blocks[i];
        FCA_ASSERT(pFetchBlock->bIsUsed == SSM_TRUE, 0x2a2);
        if (pFetchBlock->kind == 1) {
            for (j = 0; j < pFetchBlock->count; j++) {
                if (pFetchBlock->eType[j] == eType && pFetchBlock->value[j] == value) {
                    *pConstIndex = i;
                    *pConstSlot = j;
                    return 1;
                }
            }
        }
    }
    return 0;
}

SSM_BOOL fn_82B6C280(FCA *pFCA, int eType, unsigned int value, unsigned int *pConstIndex,
                     unsigned int *pConstSlot)
{
    unsigned int i;
    unsigned int start;
    unsigned int n;
    FetchBlock *pFetchBlock;

    if (pFCA->eMode == 0) {
        n = pFCA->nUsed;
        start = 0;
    } else {
        FCA_ASSERT(pFCA->eMode == E_FA_DECREMENTAL, 0x2e4);
        n = 0x20;
        start = 0x20 - pFCA->nUsed;
    }
    for (i = start; i < n; i++) {
        pFetchBlock = &pFCA->blocks[i];
        FCA_ASSERT(pFetchBlock->bIsUsed == SSM_TRUE, 0x2ec);
        if (pFetchBlock->kind != 1 && pFetchBlock->kind == eType && pFetchBlock->count == value) {
            *pConstIndex = i;
            *pConstSlot = 0xffffffff;
            return 1;
        }
    }
    return 0;
}

SSM_BOOL fn_82B6C390(FCA *pFCA, void *ctx, int eType, unsigned int value, unsigned int *outBlock,
                     unsigned int *outSlot)
{
    unsigned int i;
    unsigned int start;
    unsigned int n;
    unsigned int j;
    unsigned int h;
    FetchBlock *pFetchBlock;

    h = 0;
    if (eType == 1) {
        h = fn_82AB71F0(ctx, 0x28, value);
    }
    if (pFCA->eMode == 0) {
        n = pFCA->nUsed;
        start = 0;
    } else {
        FCA_ASSERT(pFCA->eMode == E_FA_DECREMENTAL, 0x23b);
        n = 0x20;
        start = 0x20 - pFCA->nUsed;
    }
    for (i = start; i < n; i++) {
        pFetchBlock = &pFCA->blocks[i];
        FCA_ASSERT(pFetchBlock->bIsUsed == SSM_TRUE, 0x243);
        if (pFetchBlock->kind == 1) {
            for (j = 0; j < pFetchBlock->count; j++) {
                if (pFetchBlock->eType[j] == eType) {
                    if (eType == 1) {
                        if (h == fn_82AB71F0(ctx, 0x28, pFetchBlock->value[j])) {
                            *outBlock = i;
                            *outSlot = j;
                            return 1;
                        }
                    } else {
                        FCA_ASSERT(eType == E_FETCH_TYPE_VERTEX_INTERNAL, 0x25e);
                        if (pFetchBlock->value[j] == value) {
                            *outBlock = i;
                            *outSlot = j;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

SSM_BOOL fn_82B6C530(FCA *pFCA, void *pAS, int eType, unsigned int value, unsigned int *pConstIndex,
                     unsigned int *pConstSlot)
{
    FCA_ASSERT(pFCA, 0x32b);
    FCA_ASSERT(pAS, 0x32c);
    FCA_ASSERT(pConstIndex, 0x32d);
    FCA_ASSERT(pConstSlot, 0x32e);

    if (eType == 1 || eType == 3) {
        if (pFCA->f14 != 0) {
            return fn_82B6C390(pFCA, pAS, eType, value, pConstIndex, pConstSlot);
        }
        return fn_82B6C150(pFCA, eType, value, pConstIndex, pConstSlot);
    }
    FCA_ASSERT(eType == E_FETCH_TYPE_TEXTURE_INTERNAL || eType == E_FETCH_TYPE_TEXTURE, 0x341);
    return fn_82B6C280(pFCA, eType, value, pConstIndex, pConstSlot);
}

int fn_82B6C698(FCA *pFCA, void *pAS, int eType, unsigned int value, unsigned int *pConstIndex,
                unsigned int *pConstSlot)
{
    int eRetVal = E_SSM_OK;

    FCA_ASSERT(pFCA, 0x372);
    FCA_ASSERT(pAS, 0x373);
    FCA_ASSERT(pConstIndex, 0x374);
    FCA_ASSERT(pConstSlot, 0x375);

    if (fn_82B6C530(pFCA, pAS, eType, value, pConstIndex, pConstSlot) == 0) {
        eRetVal = fn_82B6BFA0(pFCA, eType, value, pConstIndex, pConstSlot);
        FCA_ASSERT(eRetVal == E_SSM_OK, 0x37d);
    }
    return eRetVal;
}
