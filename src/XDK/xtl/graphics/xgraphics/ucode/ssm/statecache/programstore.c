extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define SS_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"             \
                "\\statecache\\programstore.cpp",                                                            \
                line)
#define E_SSM_OK 0
#define E_PS_BLOCK_RS0 0
#define E_PS_BLOCK_VS 7

typedef struct DataBlock_82B6D458 {
    unsigned int dataSizeInDwords;
    unsigned int unk4;
    unsigned int data[1];
} DataBlock_82B6D458;

typedef struct VidMem_82B6D458 {
    unsigned int unk0[4];
    void *hSurface;
} VidMem_82B6D458;

typedef struct BlockInfo_82B6D458 {
    int refCount;
    VidMem_82B6D458 sVidMem;
    void *pListItem;
} BlockInfo_82B6D458;

typedef struct Block_82B6D458 {
    BlockInfo_82B6D458 info;
    unsigned int unk1c;
    DataBlock_82B6D458 *pBlock;
} Block_82B6D458;

typedef struct ProgramStore_82B6D458 {
    void *ctx;
    void *unk4;
    int (*FreeSysMem)(void *ctx, void *ptr);
    void *unkc;
    void (*FreeVidMem)(void *ctx, VidMem_82B6D458 *mem);
    char pad14[0x3c - 0x14];
    void *lists[8];
    char pad5c[0x11c - 0x5c];
    unsigned int vidMemUsed[8];
} ProgramStore_82B6D458;

extern Block_82B6D458 *fn_82B6E928(void *pHash, const void *data, unsigned int size);
/* The original passes fn_82AB6770 whatever r3 holds after fn_82AB6648 (which returns
   nothing); declaring a pointer result reproduces that call sequence. */
extern void *fn_82AB6648(void *pObjList, void *pItem);
extern void fn_82AB6770(void *pItem);
#define SS_ASSERT_82B6D6E8(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecache\\programstore.cpp",                                       \
                line)

typedef struct ProgramKey_82B6D6E8 {
    void *handle;
    unsigned int shaders[8];
} ProgramKey_82B6D6E8;

typedef struct ProgramStore_82B6D6E8 {
    char pad0[0x1c];
    void *stores[8];
    char pad3c[0x13c - 0x3c];
    void *hashCache;
} ProgramStore_82B6D6E8;

extern void fn_82B7F170(void *handle);
extern void fn_82B6B230(void *hashCache, ProgramKey_82B6D6E8 *pKey);
#define SS_ASSERT_82B6D848(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecache\\programstore.cpp",                                       \
                line)

typedef struct VidMem_82B6D848 {
    unsigned int uptrLinearAddr;
    unsigned int alignedLinearAddr;
    unsigned int secondAddr;
    unsigned int alignedSecondAddr;
} VidMem_82B6D848;

typedef struct Allocator_82B6D848 {
    void *pContext;
    void *unused4;
    void *unused8;
    int (*pfnAlloc)(void *pContext, unsigned int size, int flags, VidMem_82B6D848 *pVidMem);
} Allocator_82B6D848;

typedef struct VidMem_82B6D938 {
    unsigned int uptrLinearAddr;    /* 0x00 */
    unsigned int alignedLinearAddr; /* 0x04 */
    unsigned int secondAddr;        /* 0x08 */
    unsigned int alignedSecondAddr; /* 0x0c */
    void *hSurface;                 /* 0x10 */
} VidMem_82B6D938;

typedef struct BlockInfo_82B6D938 {
    VidMem_82B6D938 sVidMem; /* 0x00 */
} BlockInfo_82B6D938;

typedef struct Block_82B6D938 {
    unsigned int refCount;   /* 0x00 */
    BlockInfo_82B6D938 info; /* 0x04 */
} Block_82B6D938;

typedef struct Program_82B6D938 {
    unsigned char pad0[0x20];
    void *microcode; /* 0x20 */
} Program_82B6D938;

typedef struct ProgramStore_82B6D938 {
    void *pContext;                                                  /* 0x000 */
    void *unused4;                                                   /* 0x004 */
    int (*pfnFree)(void *pContext, void *p);                         /* 0x008 */
    void *unusedC;                                                   /* 0x00c */
    void (*pfnFreeVidMem)(void *pContext, VidMem_82B6D938 *pVidMem); /* 0x010 */
    unsigned char pad14[0x1c - 0x14];
    void *stores[8];            /* 0x01c */
    void *blockLists[8];        /* 0x03c */
    VidMem_82B6D938 vidMem[8];  /* 0x05c */
    unsigned int vidMemUsed[8]; /* 0x0fc */
    unsigned char pad11c[0x13c - 0x11c];
    void *hashCache; /* 0x13c */
} ProgramStore_82B6D938;

extern void *fn_82AB6498(void *list);
extern Block_82B6D938 *fn_82AB67A8(void *item);
extern void fn_82AB5FE0(void *list);
extern Program_82B6D938 *fn_82B6E9E0(void *hashTable);
extern void fn_82B6E6D0(void *hashTable);
extern void fn_82B6B0C8(void *hashCache);
extern void *fn_82B6E5C0(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, void *pOListFactory,
                         unsigned int count);
extern void *fn_82AB68E0(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, unsigned int count);
extern void *fn_82B6B008(unsigned int count, unsigned int elemSize, void *AllocateSysMem, void *FreeSysMem,
                         void *hClientDevHandle);
extern unsigned int fn_82B69A00(void *pRegistry, int flag);
#define SS_ASSERT_MSG(e, msg, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", msg,                                                      \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"             \
                "\\statecache\\programstore.cpp",                                                            \
                line)
#define SS_ASSERT_82B6DB00(e, line) SS_ASSERT_MSG(e, #e, line)
typedef void *(*AllocSysMemFn)(void *, unsigned int);

typedef struct VidMem_82B6DB00 {
    unsigned int uptrLinearAddr;
    unsigned int alignedLinearAddr;
    unsigned int secondAddr;
    unsigned int alignedSecondAddr;
    void *hSurface;
} VidMem_82B6DB00;

typedef struct ProgramStore_82B6DB00 {
    void *hClientDevHandle;       /* 0x000 */
    AllocSysMemFn AllocateSysMem; /* 0x004 */
    void *FreeSysMem;             /* 0x008 */
    void *AllocateVidMem;         /* 0x00c */
    void *FreeVidMem;             /* 0x010 */
    void *pRegistry;              /* 0x014 */
    void *pTexServer;             /* 0x018 */
    void *pStore[8];              /* 0x01c */
    void *pVidMemLists[8];        /* 0x03c */
    VidMem_82B6DB00 vidMem[8];    /* 0x05c */
    unsigned int vidMemUsed[8];   /* 0x0fc */
    unsigned int pVidMemBytes[8]; /* 0x11c */
    void *hashCache;              /* 0x13c */
    void *pOListFactory;          /* 0x140 */
    void *pIntListFactory;        /* 0x144 */
    void *pObjListFactory;        /* 0x148 */
} ProgramStore_82B6DB00;

int fn_82B6D458(ProgramStore_82B6D458 *pProgramStore, void *pHash, Block_82B6D458 *pRemoveBlock,
                int eBlockType)
{
    Block_82B6D458 *pReturnBlock;
    int code = E_SSM_OK;

    SS_ASSERT(pProgramStore, 0x2dd);
    SS_ASSERT(pHash, 0x2de);
    SS_ASSERT(pRemoveBlock, 0x2df);
    SS_ASSERT(pRemoveBlock->pBlock->dataSizeInDwords, 0x2e2);
    SS_ASSERT(pRemoveBlock->pBlock->data, 0x2e3);
    SS_ASSERT(pRemoveBlock->info.refCount, 0x2e4);
    if (--pRemoveBlock->info.refCount == 0) {
        pReturnBlock = fn_82B6E928(pHash, pRemoveBlock->pBlock->data, pRemoveBlock->pBlock->dataSizeInDwords);
        SS_ASSERT(pReturnBlock == pRemoveBlock, 0x2f2);
        if (pReturnBlock->info.pListItem) {
            SS_ASSERT((eBlockType >= E_PS_BLOCK_RS0) && (eBlockType <= E_PS_BLOCK_VS), 0x2fa);
            SS_ASSERT(pReturnBlock->info.sVidMem.hSurface, 0x2fe);
            pProgramStore->vidMemUsed[eBlockType] -= pReturnBlock->pBlock->dataSizeInDwords * 4;
            pProgramStore->FreeVidMem(pProgramStore->ctx, &pReturnBlock->info.sVidMem);
            fn_82AB6770(fn_82AB6648(pProgramStore->lists[eBlockType], pReturnBlock->info.pListItem));
        }
        code = pProgramStore->FreeSysMem(pProgramStore->ctx, pRemoveBlock->pBlock);
        SS_ASSERT(code == E_SSM_OK, 0x312);
        code = pProgramStore->FreeSysMem(pProgramStore->ctx, pRemoveBlock);
        SS_ASSERT(code == E_SSM_OK, 0x31b);
    }
    return code;
}

int fn_82B6D6E8(ProgramStore_82B6D6E8 *pProgramStore, ProgramKey_82B6D6E8 *pKey)
{
    unsigned int i;
    int code;

    SS_ASSERT_82B6D6E8(pProgramStore, 0x341);
    SS_ASSERT_82B6D6E8(pKey, 0x342);
    for (i = 0; i < 6; i++) {
        code = fn_82B6D458(pProgramStore, pProgramStore->stores[i], pKey->shaders[i], i);
        SS_ASSERT_82B6D6E8(code == E_SSM_OK, 0x34d);
        pKey->shaders[i] = 0;
    }
    code = fn_82B6D458(pProgramStore, pProgramStore->stores[6], pKey->shaders[6], 6);
    SS_ASSERT_82B6D6E8(code == E_SSM_OK, 0x357);
    pKey->shaders[6] = 0;
    code = fn_82B6D458(pProgramStore, pProgramStore->stores[7], pKey->shaders[7], 7);
    SS_ASSERT_82B6D6E8(code == E_SSM_OK, 0x360);
    pKey->shaders[7] = 0;
    fn_82B7F170(pKey->handle);
    fn_82B6B230(pProgramStore->hashCache, pKey);
    return code;
}

int fn_82B6D848(Allocator_82B6D848 *pAllocator, unsigned int count, VidMem_82B6D848 *pVidMem)
{
    int hr;

    hr = pAllocator->pfnAlloc(pAllocator->pContext, (count + 8) * 4, 1, pVidMem);
    if (hr == 0) {
        SS_ASSERT_82B6D848(pVidMem, 0x410);
        SS_ASSERT_82B6D848(pVidMem->uptrLinearAddr, 0x411);
        pVidMem->alignedLinearAddr = (pVidMem->uptrLinearAddr + 0x20) & ~0x1f;
        pVidMem->alignedSecondAddr = (pVidMem->secondAddr + 0x20) & ~0x1f;
    }
    return hr;
}

void fn_82B6D908(int *param_1, unsigned int param_2)

{
    int *piVar1;
    __int64 lVar2;

    lVar2 = 6;
    piVar1 = param_1;
    do {
        piVar1 = piVar1 + 1;
        *(unsigned int *)(*piVar1 + 0x1c) = param_2;
        lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    *(unsigned int *)(param_1[7] + 0x1c) = param_2;
    *(unsigned int *)(param_1[8] + 0x1c) = param_2;
    return;
}

int fn_82B6D938(ProgramStore_82B6D938 *pProgramStore)
{
    unsigned int i;
    void *item;
    Block_82B6D938 *pInBlock;
    Program_82B6D938 *pProgram;
    int code;

    for (i = 0; i < 8; i++) {
        while ((item = fn_82AB6498(pProgramStore->blockLists[i])) != 0) {
            pInBlock = fn_82AB67A8(item);
            SS_ASSERT(pInBlock->info.sVidMem.hSurface, 0x153);
            pProgramStore->pfnFreeVidMem(pProgramStore->pContext, &pInBlock->info.sVidMem);
            pInBlock->info.sVidMem.uptrLinearAddr = 0;
            pInBlock->info.sVidMem.alignedLinearAddr = 0;
            pInBlock->info.sVidMem.secondAddr = 0;
            pInBlock->info.sVidMem.alignedSecondAddr = 0;
            pInBlock->info.sVidMem.hSurface = 0;
            fn_82AB6770(item);
        }
        if (pProgramStore->vidMemUsed[i] != 0) {
            pProgramStore->vidMemUsed[i] = 0;
            pProgramStore->pfnFreeVidMem(pProgramStore->pContext, &pProgramStore->vidMem[i]);
        }
        while ((pProgram = fn_82B6E9E0(pProgramStore->stores[i])) != 0) {
            if (pProgram->microcode != 0) {
                code = pProgramStore->pfnFree(pProgramStore->pContext, pProgram->microcode);
                SS_ASSERT(code == E_SSM_OK, 0x180);
            }
            code = pProgramStore->pfnFree(pProgramStore->pContext, pProgram);
            SS_ASSERT(code == E_SSM_OK, 0x185);
        }
        fn_82B6E6D0(pProgramStore->stores[i]);
        pProgramStore->stores[i] = 0;
        fn_82AB5FE0(pProgramStore->blockLists[i]);
        pProgramStore->blockLists[i] = 0;
    }
    fn_82B6B0C8(pProgramStore->hashCache);
    code = pProgramStore->pfnFree(pProgramStore->pContext, pProgramStore);
    SS_ASSERT(code == E_SSM_OK, 0x198);
    return code;
}

ProgramStore_82B6DB00 *fn_82B6DB00(void *hClientDevHandle, AllocSysMemFn AllocateSysMem, void *FreeSysMem,
                                   void *AllocateVidMem, void *FreeVidMem, void *pTexServer, void *pRegistry,
                                   void *pOListFactory, void *pIntListFactory, void *pObjListFactory,
                                   void *unusedParam11, unsigned int *pInitialSizes)
{
    ProgramStore_82B6DB00 *pProgramStore;
    int eBlockType;
    unsigned int count;
    int hr;

    SS_ASSERT_82B6DB00(hClientDevHandle, 0x9d);
    SS_ASSERT_82B6DB00(AllocateSysMem, 0x9e);
    SS_ASSERT_82B6DB00(FreeSysMem, 0x9f);
    SS_ASSERT_82B6DB00(pTexServer, 0xa0);
    SS_ASSERT_82B6DB00(pRegistry, 0xa1);
    SS_ASSERT_82B6DB00(pOListFactory, 0xa2);
    SS_ASSERT_82B6DB00(pIntListFactory, 0xa3);
    SS_ASSERT_82B6DB00(pObjListFactory, 0xa4);

    pProgramStore = (ProgramStore_82B6DB00 *)AllocateSysMem(hClientDevHandle, sizeof(ProgramStore_82B6DB00));
    if (!pProgramStore) {
        SS_ASSERT_82B6DB00(pProgramStore, 0xa9);
    } else {
        pProgramStore->hClientDevHandle = hClientDevHandle;
        pProgramStore->AllocateSysMem = AllocateSysMem;
        pProgramStore->FreeSysMem = FreeSysMem;
        pProgramStore->AllocateVidMem = AllocateVidMem;
        pProgramStore->FreeVidMem = FreeVidMem;
        pProgramStore->pRegistry = pRegistry;
        pProgramStore->pTexServer = pTexServer;
        pProgramStore->pOListFactory = pOListFactory;
        pProgramStore->pIntListFactory = pIntListFactory;
        pProgramStore->pObjListFactory = pObjListFactory;

        for (eBlockType = 0; eBlockType < 8; eBlockType++) {
            SS_ASSERT_MSG(pProgramStore->pVidMemBytes[eBlockType] == 0,
                          "pProgramStore->pVidMemBytes[ eBlockType ] == 0", 0xc2);
            pProgramStore->pStore[eBlockType] =
                fn_82B6E5C0(hClientDevHandle, AllocateSysMem, FreeSysMem, pOListFactory, 100);
            SS_ASSERT_MSG(pProgramStore->pStore[eBlockType], "pProgramStore->pStore[ eBlockType ]", 0xc8);
            pProgramStore->pVidMemLists[eBlockType] =
                fn_82AB68E0(hClientDevHandle, AllocateSysMem, FreeSysMem, 10);
            SS_ASSERT_MSG(pProgramStore->pVidMemLists[eBlockType],
                          "pProgramStore->pVidMemLists[ eBlockType ]", 0xce);
        }

        pProgramStore->hashCache = fn_82B6B008(100, 0x24, AllocateSysMem, FreeSysMem, hClientDevHandle);

        for (eBlockType = 0; eBlockType <= 5; eBlockType++) {
            unsigned int sz = pInitialSizes[eBlockType];
            count = sz - (sz % 8) + 8;
            hr = fn_82B6D848(pProgramStore, count, &pProgramStore->vidMem[eBlockType]);
            pProgramStore->vidMemUsed[eBlockType] = 1;
            pProgramStore->pVidMemBytes[eBlockType] += count * 4;
            if (hr != 0) {
                goto fail;
            }
        }

        count = fn_82B69A00(pRegistry, 6) / 4;
        hr = fn_82B6D848(pProgramStore, count, &pProgramStore->vidMem[6]);
        pProgramStore->vidMemUsed[6] = 1;
        pProgramStore->pVidMemBytes[6] += count * 4;
        if (hr != 0) {
            goto fail;
        }

        count = fn_82B69A00(pRegistry, 5) / 4;
        hr = fn_82B6D848(pProgramStore, count, &pProgramStore->vidMem[7]);
        pProgramStore->vidMemUsed[7] = 1;
        pProgramStore->pVidMemBytes[7] += count * 4;
        if (hr == 0) {
            goto done;
        }
    }

fail:
    fn_82B6D938(pProgramStore);
    pProgramStore = 0;
done:
    return pProgramStore;
}
