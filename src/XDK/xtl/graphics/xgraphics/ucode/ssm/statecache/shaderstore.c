extern void *fn_82B6E440();
/* XDK/xtl/graphics/xgraphics/ucode/ssm/statecache/shaderstore.c
 * Functions fn_82AB9358..fn_82AB9C00, compiled with /O1. */

#define SS_ASSERT(e, line)                                          \
    if (!(e))                                                       \
    fn_82AB15D0(                                                    \
        0, "Assertion failed: %s (%s:%u)", #e,                      \
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\" \
        "xgraphics\\ucode\\ssm\\statecache\\shaderstore.cpp",       \
        line)

typedef void (*FreeFn_82AB9358)(void *ctx, void *p);

typedef struct ShaderStore_82AB9358 {
    void *pool; /* 0x0 */
    void *ctx;  /* 0x4 */
    void *pad8;
    FreeFn_82AB9358 free; /* 0xc */
} ShaderStore_82AB9358;

typedef struct SSItem_82AB9358 {
    void *pad0;
    void *data; /* 0x4 */
    void *pad8;
    void *list; /* 0xc */
} SSItem_82AB9358;

typedef struct SSItem_82AB94D0 {
    void *pMemMgr;
    unsigned int key0;
    unsigned int key1;
} SSItem_82AB94D0;

typedef struct ShaderStore_82AB94D0 {
    void *pMemMgr;
    void *pContext;
    void *unk8;
    void (*pfnFree)(void *pContext, void *p);
    unsigned int count;
    void *pTable;
    void *pHash;
} ShaderStore_82AB94D0;

typedef struct SSItem_82AB95F8 {
    void *pMemMgr;
    unsigned int key0;     /* 0x04 */
    unsigned int key1;     /* 0x08 */
    void *list;            /* 0x0c */
    unsigned int refCount; /* 0x10 */
} SSItem_82AB95F8;

typedef struct ShaderStore_82AB95F8 {
    void *pMemMgr;
    void *pContext;
    void *unk8;
    void (*pfnFree)(void *pContext, void *p);
    unsigned int count;
    void *pTable; /* 0x14 */
    void *pHash;  /* 0x18 */
} ShaderStore_82AB95F8;

typedef struct SSItem_82AB97B8 {
    int f0;
    int f4;
    int f8;
    void *list;
} SSItem_82AB97B8;

typedef void *(*AllocFn_82AB9918)(void *pContext, unsigned int size);
typedef void (*FreeFn_82AB9918)(void *pContext, void *p);

typedef struct ShaderStore_82AB9918 {
    void *pMemMgr;             /* 0x0 */
    void *pContext;            /* 0x4 */
    AllocFn_82AB9918 pfnAlloc; /* 0x8 */
    FreeFn_82AB9918 pfnFree;   /* 0xc */
    unsigned int count;        /* 0x10 */
} ShaderStore_82AB9918;

typedef struct SSItem_82AB9918 {
    unsigned int id;        /* 0x0 */
    void *ILProg;           /* 0x4 */
    unsigned int numDwords; /* 0x8 */
    void *pCSList;          /* 0xc */
    unsigned int refCount;  /* 0x10 */
} SSItem_82AB9918;

typedef void *(*Alloc_82AB9A50)(void *, int);

typedef struct ShaderStore_82AB9A50 {
    void *pHandleMemoryMgr;
    void *ctx;
    Alloc_82AB9A50 alloc;
    void *freeMem;
    int initialized;
    void *handleTable;
    void *ILTable;
} ShaderStore_82AB9A50;

#define SS_ASSERT_82AB9A50(e, line)                                 \
    if (!(e))                                                       \
    fn_82AB15D0(                                                    \
        0, "Assertion failed: %s (%s:%u)", #e,                      \
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\" \
        "xgraphics\\ucode\\ssm\\statecache\\shaderstore.cpp",       \
        line)

typedef struct SSItem_82AB9C00 {
    unsigned int handle;
    void *data;
    unsigned int size;
    int fc;
    int refCount;
} SSItem_82AB9C00;

typedef struct ShaderStore_82AB9C00 {
    char pad0[0x14];
    void *handleTable; /* 0x14 */
    void *dataTable;   /* 0x18 */
} ShaderStore_82AB9C00;

/* @@ end of shared declarations */

/* @@ begin fn_82AB9358 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern void *fn_82AB6498(void *list);
extern void *fn_82AB67A8(void *item);
extern void fn_82AB6BC8(void *pCS);
extern void fn_82AB6770(void *item);
extern void fn_82AB5FE0(void *list);
extern void fn_82B6B230(void *pool, void *item);

void fn_82AB9358(ShaderStore_82AB9358 *pShaderStore, SSItem_82AB9358 *pSSItem)
{
    void *item;
    void *pCS;

    SS_ASSERT(pShaderStore, 0xc1);
    SS_ASSERT(pSSItem, 0xc2);
    if (pSSItem->list != 0) {
        item = fn_82AB6498(pSSItem->list);
        while (item != 0) {
            pCS = fn_82AB67A8(item);
            SS_ASSERT(pCS, 0xcb);
            fn_82AB6BC8(pCS);
            fn_82AB6770(item);
            item = fn_82AB6498(pSSItem->list);
        }
        fn_82AB5FE0(pSSItem->list);
    }
    if (pSSItem->data != 0) {
        pShaderStore->free(pShaderStore->ctx, pSSItem->data);
    }
    fn_82B6B230(pShaderStore->pool, pSSItem);
}

/* @@ end fn_82AB9358 */

/* @@ begin fn_82AB9468 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

void *fn_82AB9468(unsigned int param_1, unsigned int param_2)
{
    if (param_1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pShaderStore",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\statecache\\shaderstore.cpp",
            0xfa);
    }
    return fn_82B6E440(*(unsigned int *)(param_1 + 0x14), param_2);
}

/* @@ end fn_82AB9468 */

/* @@ begin fn_82AB94D0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern SSItem_82AB95F8 *fn_82B6E520(void *table, unsigned int index);
extern SSItem_82AB95F8 *fn_82B6E928(void *hash, unsigned int key0, unsigned int key1);
extern void fn_82AB9358(ShaderStore_82AB94D0 *pShaderStore, void *pSSItem);
extern void fn_82B6E2F8(void *table);
extern void fn_82B6E6D0(void *hash);
extern void fn_82B6B0C8(void *pMemMgr);

int fn_82AB94D0(ShaderStore_82AB94D0 *pShaderStore)
{
    unsigned int i;
    SSItem_82AB94D0 *pEntry;
    void *pSSItem;

    SS_ASSERT(pShaderStore, 0x185);
    if (pShaderStore->pTable && pShaderStore->pHash) {
        for (i = 1; i < pShaderStore->count; i++) {
            pEntry = fn_82B6E520(pShaderStore->pTable, i);
            if (pEntry) {
                pSSItem = fn_82B6E928(pShaderStore->pHash, pEntry->key0, pEntry->key1);
                SS_ASSERT(pSSItem, 0x1a7);
                fn_82AB9358(pShaderStore, pSSItem);
            }
        }
    }
    if (pShaderStore->pTable) {
        fn_82B6E2F8(pShaderStore->pTable);
    }
    if (pShaderStore->pHash) {
        fn_82B6E6D0(pShaderStore->pHash);
    }
    if (pShaderStore->pMemMgr) {
        fn_82B6B0C8(pShaderStore->pMemMgr);
    }
    pShaderStore->pfnFree(pShaderStore->pContext, pShaderStore);
    return 0;
}

/* @@ end fn_82AB94D0 */

/* @@ begin fn_82AB95F8 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern SSItem_82AB95F8 *fn_82B6E520(void *table, unsigned int index);
extern SSItem_82AB95F8 *fn_82B6E928(void *hash, unsigned int key0, unsigned int key1);
extern void fn_82AB9358(ShaderStore_82AB95F8 *pShaderStore, SSItem_82AB95F8 *pSSItem);

int fn_82AB95F8(ShaderStore_82AB95F8 *pShaderStore, unsigned int index, int *pReleased)
{
    SSItem_82AB95F8 *pSSItem;

    SS_ASSERT(pShaderStore, 0x23f);
    pSSItem = fn_82B6E440(pShaderStore->pTable, index);
    if (pSSItem != 0) {
        SS_ASSERT(pSSItem->refCount > 0, 0x24d);
        if (--pSSItem->refCount == 0) {
            pSSItem = fn_82B6E520(pShaderStore->pTable, index);
            SS_ASSERT(pSSItem, 0x258);
            pSSItem = fn_82B6E928(pShaderStore->pHash, pSSItem->key0, pSSItem->key1);
            SS_ASSERT(pSSItem, 0x260);
            fn_82AB9358(pShaderStore, pSSItem);
            if (pReleased) {
                *pReleased = 1;
            }
        } else {
            if (pReleased) {
                *pReleased = 0;
            }
        }
        return 0;
    }
    return 0x13;
}

/* @@ end fn_82AB95F8 */

/* @@ begin fn_82AB9738 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

unsigned int fn_82AB9738(unsigned int param_1, unsigned int param_2)

{
    unsigned int iVar1;
    unsigned int uVar2;

    if ((param_1 & 0xffffffff) == 0) {
        fn_82AB15D0(
            param_1, "Assertion failed: %s (%s:%u)", "pShaderStore",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\statecache\\shaderstore.cpp",
            0x296);
    }
    iVar1 = fn_82AB9468(param_1, param_2);
    if (iVar1 != 0) {
        uVar2 = *(unsigned int *)(iVar1 + 4);
    } else {
        uVar2 = 0;
    }
    return uVar2;
}

/* @@ end fn_82AB9738 */

/* @@ begin fn_82AB97B8 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern void *fn_82AB6368(void *list, void *pCS);

int fn_82AB97B8(void *pShaderStore, int key, void *pCS)
{
    SSItem_82AB97B8 *pSSItem;
    void *pNewListItem;

    SS_ASSERT(pShaderStore, 0x2eb);
    SS_ASSERT(pCS, 0x2ec);
    pSSItem = fn_82AB9468(pShaderStore, key);
    if (pSSItem == 0) {
        SS_ASSERT(pSSItem, 0x2f4);
        return 0x13;
    }
    pNewListItem = fn_82AB6368(pSSItem->list, pCS);
    if (pNewListItem == 0) {
        SS_ASSERT(pNewListItem, 0x2fe);
        return 0x10;
    }
    return 0;
}

/* @@ end fn_82AB97B8 */

/* @@ begin fn_82AB9898 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

unsigned int fn_82AB9898(unsigned int param_1, unsigned int param_2)

{
    unsigned int iVar1;
    unsigned int uVar2;

    if ((param_1 & 0xffffffff) == 0) {
        fn_82AB15D0(
            param_1, "Assertion failed: %s (%s:%u)", "pShaderStore",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\statecache\\shaderstore.cpp",
            0x31e);
    }
    iVar1 = fn_82AB9468(param_1, param_2);
    if (iVar1 != 0) {
        uVar2 = *(unsigned int *)(iVar1 + 0xc);
    } else {
        uVar2 = 0;
    }
    return uVar2;
}

/* @@ end fn_82AB9898 */

/* @@ begin fn_82AB9918 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern SSItem_82AB9918 *fn_82B6B128(void *pMemMgr);
extern void *fn_82AB68E0(void *pContext, AllocFn_82AB9918 pfnAlloc, FreeFn_82AB9918 pfnFree, int kind);
extern void fn_82AB9358(ShaderStore_82AB9918 *pShaderStore, SSItem_82AB9918 *pSSItem);
extern void *memcpy(void *dst, const void *src, unsigned int size);

SSItem_82AB9918 *fn_82AB9918(ShaderStore_82AB9918 *pShaderStore, const void *pILProg, unsigned int size)
{
    SSItem_82AB9918 *pNewSSItem;

    SS_ASSERT(pShaderStore, 0x71);
    pNewSSItem = fn_82B6B128(pShaderStore->pMemMgr);
    if (pNewSSItem == 0) {
        SS_ASSERT(pNewSSItem, 0x79);
        return 0;
    }
    pNewSSItem->id = pShaderStore->count;
    pShaderStore->count++;
    pNewSSItem->refCount = 1;
    pNewSSItem->numDwords = size >> 2;
    pNewSSItem->ILProg = pShaderStore->pfnAlloc(pShaderStore->pContext, size);
    if (pNewSSItem->ILProg == 0) {
        SS_ASSERT(pNewSSItem->ILProg, 0x8a);
        fn_82AB9358(pShaderStore, pNewSSItem);
        return 0;
    }
    memcpy(pNewSSItem->ILProg, pILProg, size);
    pNewSSItem->pCSList =
        fn_82AB68E0(pShaderStore->pContext, pShaderStore->pfnAlloc, pShaderStore->pfnFree, 3);
    if (pNewSSItem->pCSList == 0) {
        SS_ASSERT(pNewSSItem->pCSList, 0x9b);
        fn_82AB9358(pShaderStore, pNewSSItem);
        return 0;
    }
    return pNewSSItem;
}

/* @@ end fn_82AB9918 */

/* @@ begin fn_82AB9A50 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *fn_82B6B008(int n, int size, Alloc_82AB9A50 alloc, void *freeMem, void *ctx);
extern void *fn_82B6E208(void *ctx, Alloc_82AB9A50 alloc, void *freeMem, void *pOListFactory, int n);
extern void *fn_82B6E5C0(void *ctx, Alloc_82AB9A50 alloc, void *freeMem, void *pOListFactory, int n);
extern int fn_82AB94D0(ShaderStore_82AB9A50 *ss);

ShaderStore_82AB9A50 *fn_82AB9A50(void *ctx, Alloc_82AB9A50 AllocateSysMem, void *FreeSysMem,
                                  void *pOListFactory, int nHandles)
{
    ShaderStore_82AB9A50 *pNewSS;

    SS_ASSERT_82AB9A50(AllocateSysMem, 0x12a);
    SS_ASSERT_82AB9A50(FreeSysMem, 0x12b);
    SS_ASSERT_82AB9A50(pOListFactory, 0x12c);
    pNewSS = (ShaderStore_82AB9A50 *)AllocateSysMem(ctx, 0x1c);
    if (pNewSS == 0) {
        SS_ASSERT_82AB9A50(pNewSS, 0x134);
        return 0;
    }
    pNewSS->ctx = ctx;
    pNewSS->alloc = AllocateSysMem;
    pNewSS->freeMem = FreeSysMem;
    pNewSS->pHandleMemoryMgr = fn_82B6B008(nHandles, 0x14, AllocateSysMem, FreeSysMem, ctx);
    if (pNewSS->pHandleMemoryMgr == 0) {
        SS_ASSERT_82AB9A50(pNewSS->pHandleMemoryMgr, 0x146);
        fn_82AB94D0(pNewSS);
        return 0;
    }
    pNewSS->handleTable = fn_82B6E208(ctx, AllocateSysMem, FreeSysMem, pOListFactory, 100);
    if (pNewSS->handleTable == 0) {
        SS_ASSERT_82AB9A50(pNewSS->handleTable, 0x153);
        fn_82AB94D0(pNewSS);
        return 0;
    }
    pNewSS->ILTable = fn_82B6E5C0(ctx, AllocateSysMem, FreeSysMem, pOListFactory, 100);
    if (pNewSS->ILTable == 0) {
        SS_ASSERT_82AB9A50(pNewSS->ILTable, 0x160);
        fn_82AB94D0(pNewSS);
        return 0;
    }
    pNewSS->initialized = 1;
    return pNewSS;
}

/* @@ end fn_82AB9A50 */

/* @@ begin fn_82AB9C00 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern SSItem_82AB9C00 *fn_82B6E830(void *table, const void *data, unsigned int count);
extern SSItem_82AB9918 *fn_82AB9918(ShaderStore_82AB9C00 *pShaderStore, const void *data, unsigned int size);
extern void fn_82B6E398(void *table, unsigned int handle, SSItem_82AB9C00 *item);
extern void fn_82B6E770(void *table, void *data, unsigned int size, SSItem_82AB9C00 *item);

int fn_82AB9C00(ShaderStore_82AB9C00 *pShaderStore, const void *data, unsigned int size,
                unsigned int *pHandle)
{
    SSItem_82AB9C00 *pSSItem;
    SSItem_82AB9C00 *pNewSSItem;
    unsigned int dwords = size >> 2;

    SS_ASSERT(pShaderStore, 0x1ed);
    pSSItem = fn_82B6E830(pShaderStore->dataTable, data, dwords);
    if (pSSItem != 0) {
        pSSItem->refCount++;
        *pHandle = pSSItem->handle;
        return 0;
    }
    pNewSSItem = fn_82AB9918(pShaderStore, data, size);
    if (pNewSSItem == 0) {
        SS_ASSERT(pNewSSItem, 0x209);
        return 0x10;
    }
    fn_82B6E398(pShaderStore->handleTable, pNewSSItem->handle, pNewSSItem);
    fn_82B6E770(pShaderStore->dataTable, pNewSSItem->data, pNewSSItem->size, pNewSSItem);
    SS_ASSERT(pNewSSItem->handle > 0, 0x217);
    *pHandle = pNewSSItem->handle;
    return 0;
}

/* @@ end fn_82AB9C00 */
