extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *fn_82B6E5C0(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, void *pOListFactory,
                         unsigned int count);
extern void *fn_82AB68E0(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, unsigned int count);
extern void *fn_82B6B008(unsigned int count, unsigned int elemSize, void *AllocateSysMem, void *FreeSysMem,
                         void *hClientDevHandle);
extern int fn_82B6D848(void *pProgramStore, unsigned int count, void *pVidMem);
extern unsigned int fn_82B69A00(void *pRegistry, int flag);
extern int fn_82B6D938(void *pProgramStore);

#define SS_ASSERT_MSG(e, msg, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", msg,                                                      \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"             \
                "\\statecache\\programstore.cpp",                                                            \
                line)

#define SS_ASSERT(e, line) SS_ASSERT_MSG(e, #e, line)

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

ProgramStore_82B6DB00 *fn_82B6DB00(void *hClientDevHandle, AllocSysMemFn AllocateSysMem, void *FreeSysMem,
                                   void *AllocateVidMem, void *FreeVidMem, void *pTexServer, void *pRegistry,
                                   void *pOListFactory, void *pIntListFactory, void *pObjListFactory,
                                   void *unusedParam11, unsigned int *pInitialSizes)
{
    ProgramStore_82B6DB00 *pProgramStore;
    int eBlockType;
    unsigned int count;
    int hr;

    SS_ASSERT(hClientDevHandle, 0x9d);
    SS_ASSERT(AllocateSysMem, 0x9e);
    SS_ASSERT(FreeSysMem, 0x9f);
    SS_ASSERT(pTexServer, 0xa0);
    SS_ASSERT(pRegistry, 0xa1);
    SS_ASSERT(pOListFactory, 0xa2);
    SS_ASSERT(pIntListFactory, 0xa3);
    SS_ASSERT(pObjListFactory, 0xa4);

    pProgramStore = (ProgramStore_82B6DB00 *)AllocateSysMem(hClientDevHandle, sizeof(ProgramStore_82B6DB00));
    if (!pProgramStore) {
        SS_ASSERT(pProgramStore, 0xa9);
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
