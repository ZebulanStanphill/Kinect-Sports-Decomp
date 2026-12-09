extern int fn_82AB15D0();
extern unsigned int fn_82AB71F0(void *p, int n, unsigned int v);

#define FCA_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\st"                             \
                "atecompiler\\fetchconstallocator.cpp",                                                      \
                line)
#define E_FA_DECREMENTAL 1
#define SSM_TRUE 1
#define E_FETCH_TYPE_VERTEX_INTERNAL 3

typedef struct FetchBlock_82B6C390 {
    unsigned int bIsUsed;
    int kind;
    unsigned int count;
    int eType[3];
    unsigned int value[3];
} FetchBlock_82B6C390;

typedef struct FCA_82B6C390 {
    char pad0[0x10];
    int eMode;
    char pad14[4];
    FetchBlock_82B6C390 blocks[32];
    char pad498[0xc];
    unsigned int nUsed;
} FCA_82B6C390;

int fn_82B6C390(FCA_82B6C390 *pFCA, void *ctx, int eType, unsigned int value, unsigned int *outBlock,
                unsigned int *outSlot)
{
    unsigned int i;
    unsigned int start;
    unsigned int n;
    unsigned int j;
    unsigned int h;
    FetchBlock_82B6C390 *pFetchBlock;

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
