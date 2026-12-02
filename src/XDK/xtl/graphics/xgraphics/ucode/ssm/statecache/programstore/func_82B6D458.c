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
