extern void *fn_82B6B008();
/* XDK/xtl/graphics/xgraphics/ucode/ssm/util/linkedlist.c
 * Functions fn_82AB4A28..fn_82AB68E0, compiled with /O1. */

#define LL_ASSERT(e, line)                                          \
    if (!(e))                                                       \
    fn_82AB15D0(                                                    \
        0, "Assertion failed: %s (%s:%u)", #e,                      \
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\" \
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",              \
        line)

#define SSM_NULL 0

typedef struct ListItem_82AB4AA0 {
    void *data;
    struct ListItem_82AB4AA0 *pPrev;
    struct ListItem_82AB4AA0 *pNext;
} ListItem_82AB4AA0;

typedef struct ListItem_82AB4B88 {
    void *data;
    struct ListItem_82AB4B88 *pPrev;
    struct ListItem_82AB4B88 *pNext;
} ListItem_82AB4B88;

typedef struct ListItem_82AB4C70 {
    void *data;
    struct ListItem_82AB4C70 *pPrev;
    struct ListItem_82AB4C70 *pNext;
} ListItem_82AB4C70;

typedef void *(*AllocFn_82AB4D18)(void *ctx, unsigned int size);
typedef void (*FreeFn_82AB4D18)(void *ctx, void *p);

typedef struct ListNode_82AB4D18 {
    void *data;
    struct ListNode_82AB4D18 *next;
    struct ListNode_82AB4D18 *prev;
    void *unkC;
    void *unk10;
} ListNode_82AB4D18;

typedef struct List_82AB4D18 {
    void *pMemMgr;
    void *ctx;
    AllocFn_82AB4D18 AllocateSysMem;
    FreeFn_82AB4D18 FreeSysMem;
    ListNode_82AB4D18 *pSentinel;
    unsigned int size;
    ListNode_82AB4D18 *cur;
} List_82AB4D18;

typedef struct ListItem_82AB4E50 {
    void *pMemMgr;
    struct ListItem_82AB4E50 *pPrev;
    struct ListItem_82AB4E50 *pNext;
    unsigned int key;
    void *pObj;
} ListItem_82AB4E50;

typedef struct ObjList_82AB4E50 {
    void *pMemMgr;
    void *pContext;
    void *unk8;
    void (*pfnFree)(void *pContext, void *p);
    ListItem_82AB4E50 *pSentinel;
    unsigned int size;
} ObjList_82AB4E50;

typedef struct ListNode_82AB4F50 {
    void *data;
    struct ListNode_82AB4F50 *next;
    struct ListNode_82AB4F50 *prev;
    void *unkC;
    void *unk10;
} ListNode_82AB4F50;

typedef struct UList_82AB4F50 {
    void *pMemMgr;
    void *ctx;
    void *AllocateSysMem;
    void *FreeSysMem;
    ListNode_82AB4F50 *pSentinel;
    unsigned int size;
    ListNode_82AB4F50 *cur;
} UList_82AB4F50;

typedef struct ListItem_82AB5008 {
    void *unk0;
    void *unk4;
    struct ListItem_82AB5008 *pNext;
    void *pData;
} ListItem_82AB5008;

typedef struct ListItem_82AB50D0 {
    void *data;
    struct ListItem_82AB50D0 *pPrev;
    struct ListItem_82AB50D0 *pNext;
    void *unkC;
    void *pObj;
} ListItem_82AB50D0;

typedef struct UList_82AB50D0 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListItem_82AB50D0 *pSentinel;
    unsigned int size;
    ListItem_82AB50D0 *pCurrent;
    unsigned int valid;
} UList_82AB50D0;

#define LL_PATH "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"
#define LL_FILE "util\\linkedlist.cpp"
#define LL_FMT "Assertion failed: %s (%s:%u)"
#define LL_ASSERT_82AB5180(e, n) ((e) ? (void)0 : fn_82AB15D0(0, LL_FMT, #e, LL_PATH LL_FILE, n))

typedef struct ListItem_82AB5180 {
    void *data;
    struct ListItem_82AB5180 *pPrev;
    struct ListItem_82AB5180 *pNext;
    void *unkC;
    void *pObj;
} ListItem_82AB5180;

typedef struct UList_82AB5180 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListItem_82AB5180 *pSentinel;
    unsigned int size;
    ListItem_82AB5180 *pCurrent;
    unsigned int valid;
} UList_82AB5180;

typedef struct ListNode_82AB5278 {
    void *data;
    struct ListNode_82AB5278 *next;
    struct ListNode_82AB5278 *prev;
    void *unkC;
    void *unk10;
} ListNode_82AB5278;

typedef struct OList_82AB5278 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListNode_82AB5278 *pSentinel;
    unsigned int size;
    ListNode_82AB5278 *cur;
    unsigned int valid;
} OList_82AB5278;

typedef struct ListItem_82AB53C0 {
    void *pMemMgr;
    struct ListItem_82AB53C0 *pPrev;
    struct ListItem_82AB53C0 *pNext;
    unsigned int key;
    void *pObj;
} ListItem_82AB53C0;

typedef struct OList_82AB53C0 {
    void *pMemMgr;
    void *pContext;
    void *unk8;
    void (*pfnFree)(void *pContext, void *p);
    ListItem_82AB53C0 *pSentinel;
    unsigned int size;
    ListItem_82AB53C0 *pCurrent;
    unsigned int external;
} OList_82AB53C0;

typedef struct ListItem_82AB54D0 {
    void *data;
    struct ListItem_82AB54D0 *pPrev;
    struct ListItem_82AB54D0 *pNext;
    unsigned int key;
    void *pObj;
} ListItem_82AB54D0;

typedef struct OList_82AB54D0 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListItem_82AB54D0 *pSentinel;
    unsigned int size;
    ListItem_82AB54D0 *pCurrent;
    unsigned int valid;
} OList_82AB54D0;

typedef struct ListItem_82AB55F0 {
    void *unk0;
    void *unk4;
    struct ListItem_82AB55F0 *pNext;
    void *pData;
} ListItem_82AB55F0;

typedef struct ListItem_82AB56B8 {
    void *data;
    struct ListItem_82AB56B8 *pPrev;
    struct ListItem_82AB56B8 *pNext;
    void *unkC;
    void *pObj;
} ListItem_82AB56B8;

typedef struct OList_82AB56B8 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListItem_82AB56B8 *pSentinel;
    unsigned int size;
    ListItem_82AB56B8 *pCurrent;
    unsigned int valid;
} OList_82AB56B8;

typedef struct ListNode_82AB5768 {
    void *data;
    struct ListNode_82AB5768 *next;
    struct ListNode_82AB5768 *prev;
    void *unkC;
    void *unk10;
} ListNode_82AB5768;

typedef struct OList_82AB5768 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListNode_82AB5768 *pSentinel;
    unsigned int size;
    ListNode_82AB5768 *cur;
    unsigned int valid;
} OList_82AB5768;

typedef struct ListItem_82AB5818 {
    void *data;
    struct ListItem_82AB5818 *pPrev;
    struct ListItem_82AB5818 *pNext;
    void *unkC;
    void *pObj;
} ListItem_82AB5818;

typedef struct OList_82AB5818 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListItem_82AB5818 *pSentinel;
    unsigned int size;
    ListItem_82AB5818 *pCurrent;
    unsigned int valid;
} OList_82AB5818;

typedef struct ListItem_82AB5910 {
    void *data;
    struct ListItem_82AB5910 *pPrev;
    struct ListItem_82AB5910 *pNext;
    void *unkC;
    void *pObj;
} ListItem_82AB5910;

typedef struct OList_82AB5910 {
    void *pMemMgr;
    void *unk4;
    void *unk8;
    void *unkC;
    ListItem_82AB5910 *pSentinel;
    unsigned int size;
    ListItem_82AB5910 *pCurrent;
    unsigned int valid;
} OList_82AB5910;

#define LL_ASSERT_82AB5B20(e, line) ReportAssertion((e) != 0, #e, line)

typedef struct ListNode_82AB5B20 {
    int data;
    struct ListNode_82AB5B20 *next;
    struct ListNode_82AB5B20 *prev;
    void *unkC;
} ListNode_82AB5B20;

typedef struct IntList_82AB5B20 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListNode_82AB5B20 *pSentinel;
    unsigned int size;
    unsigned int valid;
} IntList_82AB5B20;

typedef struct ListItem_82AB5C40 {
    void *pMemMgr;
    struct ListItem_82AB5C40 *pPrev;
    struct ListItem_82AB5C40 *pNext;
    void *pObj;
} ListItem_82AB5C40;

typedef struct IntList_82AB5C40 {
    void *pMemMgr;
    void *pContext;
    void *unk8;
    void (*pfnFree)(void *pContext, void *p);
    ListItem_82AB5C40 *pSentinel;
    unsigned int size;
    unsigned int external;
} IntList_82AB5C40;

typedef struct ListNode_82AB5EC0 {
    void *data;
    struct ListNode_82AB5EC0 *next;
    struct ListNode_82AB5EC0 *prev;
    void *unkC;
} ListNode_82AB5EC0;

typedef struct ObjList_82AB5EC0 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListNode_82AB5EC0 *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB5EC0;

typedef struct ListItem_82AB5FE0 {
    void *pMemMgr;
    struct ListItem_82AB5FE0 *pPrev;
    struct ListItem_82AB5FE0 *pNext;
    void *pObj;
} ListItem_82AB5FE0;

typedef struct ObjList_82AB5FE0 {
    void *pMemMgr;
    void *pContext;
    void *unk8;
    void (*pfnFree)(void *pContext, void *p);
    ListItem_82AB5FE0 *pSentinel;
    unsigned int size;
    unsigned int external;
} ObjList_82AB5FE0;

typedef struct ListItem_82AB6148 {
    void *data;
    struct ListItem_82AB6148 *pPrev;
    struct ListItem_82AB6148 *pNext;
} ListItem_82AB6148;

typedef struct ObjList_82AB6148 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListItem_82AB6148 *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB6148;

typedef struct ListItem_82AB6210 {
    void *data;
    struct ListItem_82AB6210 *pPrev;
    struct ListItem_82AB6210 *pNext;
    unsigned int value;
} ListItem_82AB6210;

typedef struct ObjList_82AB6210 {
    void *pMemMgr;
} ObjList_82AB6210;

typedef struct ListItem_82AB62A0 {
    void *data;
    struct ListItem_82AB62A0 *pPrev;
    struct ListItem_82AB62A0 *pNext;
} ListItem_82AB62A0;

typedef struct ObjList_82AB62A0 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListItem_82AB62A0 *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB62A0;

typedef struct ListItem_82AB6368 {
    void *data;
    struct ListItem_82AB6368 *pPrev;
    struct ListItem_82AB6368 *pNext;
    unsigned int value;
} ListItem_82AB6368;

typedef struct ObjList_82AB6368 {
    void *pMemMgr;
} ObjList_82AB6368;

typedef struct ListItem_82AB63F8 {
    void *data;
    struct ListItem_82AB63F8 *pPrev;
    struct ListItem_82AB63F8 *pNext;
} ListItem_82AB63F8;

typedef struct ObjList_82AB63F8 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListItem_82AB63F8 *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB63F8;

typedef struct ListItem_82AB6498 {
    void *data;
    struct ListItem_82AB6498 *pPrev;
    struct ListItem_82AB6498 *pNext;
} ListItem_82AB6498;

typedef struct ObjList_82AB6498 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListItem_82AB6498 *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB6498;

typedef struct ListItem_82AB6570 {
    void *data;
    struct ListItem_82AB6570 *pPrev;
    struct ListItem_82AB6570 *pNext;
} ListItem_82AB6570;

typedef struct ObjList_82AB6570 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListItem_82AB6570 *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB6570;

typedef struct ListItem_82AB6648 {
    void *data;
    struct ListItem_82AB6648 *pPrev;
    struct ListItem_82AB6648 *pNext;
} ListItem_82AB6648;

typedef struct ObjList_82AB6648 {
    void *pMemMgr;
    unsigned int unk4[3];
    ListItem_82AB6648 *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB6648;

typedef struct ListItem_82AB66F8 {
    unsigned int unk0;
    unsigned int unk4;
    unsigned int next;
} ListItem_82AB66F8;

typedef struct List_82AB66F8 {
    unsigned int unk0[4];
    unsigned int end;
} List_82AB66F8;

typedef struct ListItem_82AB6770 {
    void *data;
} ListItem_82AB6770;

typedef void *(*AllocFn_82AB68E0)(void *ctx, unsigned int size);
typedef void (*FreeFn_82AB68E0)(void *ctx, void *p);

typedef struct ObjList_82AB68E0 {
    void *pMemMgr;
    void *ctx;
    AllocFn_82AB68E0 AllocateSysMem;
    FreeFn_82AB68E0 FreeSysMem;
    void *pSentinel;
    unsigned int size;
    unsigned int valid;
} ObjList_82AB68E0;

/* @@ end of shared declarations */

/* @@ begin fn_82AB4A28 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern int fn_82B6B128();

unsigned int *fn_82AB4A28(unsigned int param_1)

{
    unsigned int *puVar1;

    puVar1 = (unsigned int *)fn_82B6B128();
    if (puVar1 == (unsigned int *)0x0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pNewItem",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0x49);
    }
    *puVar1 = param_1;
    puVar1[2] = 0;
    puVar1[1] = 0;
    return puVar1;
}

/* @@ end fn_82AB4A28 */

/* @@ begin fn_82AB4AA0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

void fn_82AB4AA0(ListItem_82AB4AA0 *pPrevItem, ListItem_82AB4AA0 *pNewItem)
{
    if (pNewItem) {
        LL_ASSERT(pPrevItem, 0x73);
        LL_ASSERT(pPrevItem->pNext, 0x74);
        LL_ASSERT(pNewItem->pNext == SSM_NULL, 0x77);
        LL_ASSERT(pNewItem->pPrev == SSM_NULL, 0x78);
        pNewItem->pPrev = pPrevItem;
        pNewItem->pNext = pPrevItem->pNext;
        pPrevItem->pNext->pPrev = pNewItem;
        pPrevItem->pNext = pNewItem;
    }
}

/* @@ end fn_82AB4AA0 */

/* @@ begin fn_82AB4B88 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

void fn_82AB4B88(ListItem_82AB4B88 *pNextItem, ListItem_82AB4B88 *pNewItem)
{
    if (pNewItem) {
        LL_ASSERT(pNextItem, 0xa3);
        LL_ASSERT(pNextItem->pPrev, 0xa4);
        LL_ASSERT(pNewItem->pNext == SSM_NULL, 0xa7);
        LL_ASSERT(pNewItem->pPrev == SSM_NULL, 0xa8);
        pNewItem->pNext = pNextItem;
        pNewItem->pPrev = pNextItem->pPrev;
        pNewItem->pPrev->pNext = pNewItem;
        pNextItem->pPrev = pNewItem;
    }
}

/* @@ end fn_82AB4B88 */

/* @@ begin fn_82AB4C70 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB4C70 *pItem)
{
    if (pItem == SSM_NULL)
        return SSM_NULL;
    LL_ASSERT(pItem->pNext, 0x108);
    LL_ASSERT(pItem->pPrev, 0x109);
    pItem->pNext->pPrev = pItem->pPrev;
    pItem->pPrev->pNext = pItem->pNext;
    pItem->pPrev = SSM_NULL;
    pItem->pNext = SSM_NULL;
    return pItem;
}

/* @@ end fn_82AB4C70 */

/* @@ begin fn_82AB4D18 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern unsigned int *fn_82AB4A28(void *pMemMgr);

List_82AB4D18 *fn_82AB4D18(void *ctx, AllocFn_82AB4D18 AllocateSysMem, FreeFn_82AB4D18 FreeSysMem, void *heap)
{
    List_82AB4D18 *pNewList;

    LL_ASSERT(AllocateSysMem, 0x1c1);
    LL_ASSERT(FreeSysMem, 0x1c2);
    pNewList = (List_82AB4D18 *)AllocateSysMem(ctx, 0x20);
    LL_ASSERT(pNewList, 0x1c8);
    pNewList->ctx = ctx;
    pNewList->AllocateSysMem = AllocateSysMem;
    pNewList->FreeSysMem = FreeSysMem;
    pNewList->pMemMgr = fn_82B6B008(heap, 0x14, AllocateSysMem, FreeSysMem, ctx);
    pNewList->pSentinel = fn_82AB4A28(pNewList->pMemMgr);
    LL_ASSERT(pNewList->pSentinel, 0x1d7);
    pNewList->pSentinel->unkC = 0;
    pNewList->pSentinel->unk10 = 0;
    pNewList->pSentinel->prev = pNewList->pSentinel;
    pNewList->pSentinel->next = pNewList->pSentinel;
    pNewList->size = 0;
    pNewList->cur = pNewList->pSentinel;
    return pNewList;
}

/* @@ end fn_82AB4D18 */

/* @@ begin fn_82AB4E50 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB4E50 *pItem);
extern void fn_82B6B230(void *pMemMgr, void *p);
extern void fn_82B6B0C8(void *pMemMgr);

static __forceinline void FreeItem(ListItem_82AB4E50 *pItem)
{
    if (pItem)
        fn_82B6B230(pItem->pMemMgr, pItem);
}

static __forceinline ListItem_82AB4E50 *Next(ListItem_82AB4E50 *pItem)
{
    return !pItem ? SSM_NULL : pItem->pNext;
}

void fn_82AB4E50(ObjList_82AB4E50 *pObjList)
{
    ListItem_82AB4E50 *pCurrItem;
    ListItem_82AB4E50 *pItem;

    pCurrItem = Next(pObjList->pSentinel);
    LL_ASSERT(pCurrItem, 0x203);
    while (pCurrItem != pObjList->pSentinel) {
        pItem = pCurrItem;
        pCurrItem = Next(pCurrItem);
        LL_ASSERT(pCurrItem, 0x20c);
        pItem = fn_82AB4C70(pItem);
        pObjList->pfnFree(pObjList->pContext, pItem->pObj);
        fn_82B6B230(pItem->pMemMgr, pItem);
    }
    FreeItem(pObjList->pSentinel);
    fn_82B6B0C8(pObjList->pMemMgr);
    pObjList->pfnFree(pObjList->pContext, pObjList);
}

/* @@ end fn_82AB4E50 */

/* @@ begin fn_82AB4F50 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern unsigned int *fn_82AB4A28(void *pMemMgr);
extern void fn_82AB4B88(ListNode_82AB4F50 *pItem, ListNode_82AB4F50 *pNewItem);

void fn_82AB4F50(UList_82AB4F50 *pUList, void *a, void *b)
{
    ListNode_82AB4F50 *pNewItem;

    LL_ASSERT(pUList, 0x23a);
    pNewItem = fn_82AB4A28(pUList->pMemMgr);
    LL_ASSERT(pNewItem, 0x23f);
    pNewItem->unkC = a;
    pNewItem->unk10 = b;
    fn_82AB4B88(pUList->pSentinel, pNewItem);
    if (pUList->size == 0)
        pUList->pSentinel->prev = pNewItem;
    pUList->size++;
}

/* @@ end fn_82AB4F50 */

/* @@ begin fn_82AB5008 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

ListItem_82AB5008 *fn_82AB5008(ListItem_82AB5008 *pStartItem, ListItem_82AB5008 *pEndItem, void *pData)
{
    ListItem_82AB5008 *pSearchItem = pStartItem;

    LL_ASSERT(pStartItem, 0x26d);
    LL_ASSERT(pEndItem, 0x26e);
    while (pSearchItem != pEndItem) {
        if (pSearchItem->pData == pData)
            goto found;
        pSearchItem = pSearchItem->pNext;
        LL_ASSERT(pSearchItem, 0x27c);
    }
    pSearchItem = 0;
found:
    return pSearchItem;
}

/* @@ end fn_82AB5008 */

/* @@ begin fn_82AB50D0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB5008 *fn_82AB5008(ListItem_82AB50D0 *pHead, ListItem_82AB50D0 *pSentinel, void *key);

void *fn_82AB50D0(UList_82AB50D0 *pUList, void *key)
{
    ListItem_82AB50D0 *pHead;
    ListItem_82AB50D0 *pItem;

    LL_ASSERT(pUList, 0x2a0);
    pHead = !pUList->pSentinel ? SSM_NULL : pUList->pSentinel->pNext;
    LL_ASSERT(pHead, 0x2a5);
    pItem = fn_82AB5008(pHead, pUList->pSentinel, key);
    if (!pItem)
        pItem = pUList->pSentinel;
    pUList->pCurrent = pItem;
    return pItem->pObj;
}

/* @@ end fn_82AB50D0 */

/* @@ begin fn_82AB5180 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB5008 *fn_82AB5008(ListItem_82AB5180 *pHead, ListItem_82AB5180 *pSentinel, void *key);
extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB5180 *pItem);
extern void fn_82B6B230(void *pool, void *pItem);

void *fn_82AB5180(UList_82AB5180 *pUList, void *key)
{
    ListItem_82AB5180 *pHead;
    ListItem_82AB5180 *pItem;
    void *pObj;

    LL_ASSERT_82AB5180(pUList, 0x2f7);
    pHead = !pUList->pSentinel ? SSM_NULL : pUList->pSentinel->pNext;
    LL_ASSERT_82AB5180(pHead, 0x2fd);
    pItem = fn_82AB5008(pHead, pUList->pSentinel, key);
    if (!pItem)
        pItem = pUList->pSentinel;
    pObj = pItem->pObj;
    if (pItem != pUList->pSentinel) {
        pItem = fn_82AB4C70(pItem);
        if (pItem == pUList->pCurrent)
            pUList->pCurrent = pUList->pSentinel;
        if (pItem)
            fn_82B6B230(pItem->data, pItem);
        pUList->size--;
    }
    return pObj;
}

/* @@ end fn_82AB5180 */

/* @@ begin fn_82AB5278 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern unsigned int *fn_82AB4A28(void *pMemMgr);

void fn_82AB5278(OList_82AB5278 *pOList, void *pMemMgr, void *a, void *b, void *c)
{
    LL_ASSERT(pOList, 0x3f2);
    LL_ASSERT(pMemMgr, 0x3f3);
    LL_ASSERT(!pOList->pSentinel, 0x3f6);
    LL_ASSERT(pOList->size == 0, 0x3f7);
    pOList->unk4 = a;
    pOList->unk8 = b;
    pOList->unkC = c;
    pOList->pMemMgr = pMemMgr;
    pOList->pSentinel = fn_82AB4A28(pMemMgr);
    LL_ASSERT(pOList->pSentinel, 0x407);
    pOList->pSentinel->unkC = 0;
    pOList->pSentinel->unk10 = 0;
    pOList->pSentinel->prev = pOList->pSentinel;
    pOList->pSentinel->next = pOList->pSentinel;
    pOList->size = 0;
    pOList->cur = pOList->pSentinel;
    pOList->valid = 1;
}

/* @@ end fn_82AB5278 */

/* @@ begin fn_82AB53C0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB53C0 *pItem);
extern void fn_82B6B230(void *pMemMgr, void *p);
extern void fn_82B6B0C8(void *pMemMgr);

static __forceinline void FreeItem_82AB53C0(ListItem_82AB53C0 *pItem)
{
    if (pItem)
        fn_82B6B230(pItem->pMemMgr, pItem);
}

static __forceinline ListItem_82AB53C0 *Next_82AB53C0(ListItem_82AB53C0 *pItem)
{
    return !pItem ? SSM_NULL : pItem->pNext;
}

void fn_82AB53C0(OList_82AB53C0 *pOList)
{
    ListItem_82AB53C0 *pCurrItem;
    ListItem_82AB53C0 *pItem;

    LL_ASSERT(pOList, 0x434);
    pCurrItem = Next_82AB53C0(pOList->pSentinel);
    while (pCurrItem != pOList->pSentinel) {
        pItem = pCurrItem;
        pCurrItem = Next_82AB53C0(pCurrItem);
        LL_ASSERT(pCurrItem, 0x440);
        pItem = fn_82AB4C70(pItem);
        pOList->pfnFree(pOList->pContext, pItem->pObj);
        fn_82B6B230(pItem->pMemMgr, pItem);
    }
    FreeItem_82AB53C0(pOList->pSentinel);
    if (!pOList->external) {
        fn_82B6B0C8(pOList->pMemMgr);
        pOList->pfnFree(pOList->pContext, pOList);
    }
}

/* @@ end fn_82AB53C0 */

/* @@ begin fn_82AB54D0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern unsigned int *fn_82AB4A28(void *pMemMgr);
extern void fn_82AB4B88(ListItem_82AB54D0 *pItem, ListItem_82AB54D0 *pNewItem);

void fn_82AB54D0(OList_82AB54D0 *pOList, unsigned int key, void *pObj)
{
    ListItem_82AB54D0 *pNewItem;
    ListItem_82AB54D0 *pSearchItem;

    LL_ASSERT(pOList, 0x477);
    pNewItem = fn_82AB4A28(pOList->pMemMgr);
    LL_ASSERT(pNewItem, 0x47b);
    pNewItem->key = key;
    pNewItem->pObj = pObj;
    pSearchItem = !pOList->pSentinel ? SSM_NULL : pOList->pSentinel->pNext;
    LL_ASSERT(pSearchItem, 0x486);
    while (pSearchItem != pOList->pSentinel) {
        if (pSearchItem->key > key)
            break;
        pSearchItem = pSearchItem->pNext;
        LL_ASSERT(pSearchItem, 0x490);
    }
    fn_82AB4B88(pSearchItem, pNewItem);
    if (pOList->size == 0)
        pOList->pSentinel->pNext = pNewItem;
    pOList->size++;
}

/* @@ end fn_82AB54D0 */

/* @@ begin fn_82AB55F0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

ListItem_82AB55F0 *fn_82AB55F0(ListItem_82AB55F0 *pStartItem, ListItem_82AB55F0 *pEndItem, void *pData)
{
    ListItem_82AB55F0 *pSearchItem = pStartItem;

    LL_ASSERT(pStartItem, 0x4bc);
    LL_ASSERT(pEndItem, 0x4bd);
    while (pSearchItem != pEndItem) {
        if (pSearchItem->pData == pData)
            goto found;
        pSearchItem = pSearchItem->pNext;
        LL_ASSERT(pSearchItem, 0x4cb);
    }
    pSearchItem = 0;
found:
    return pSearchItem;
}

/* @@ end fn_82AB55F0 */

/* @@ begin fn_82AB56B8 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB55F0 *fn_82AB55F0(ListItem_82AB56B8 *pHead, ListItem_82AB56B8 *pSentinel, void *key);

void *fn_82AB56B8(OList_82AB56B8 *pOList, void *key)
{
    ListItem_82AB56B8 *pHead;
    ListItem_82AB56B8 *pItem;

    LL_ASSERT(pOList, 0x4ee);
    pHead = !pOList->pSentinel ? SSM_NULL : pOList->pSentinel->pNext;
    LL_ASSERT(pHead, 0x4f3);
    pItem = fn_82AB55F0(pHead, pOList->pSentinel, key);
    if (!pItem)
        pItem = pOList->pSentinel;
    pOList->pCurrent = pItem;
    return pItem->pObj;
}

/* @@ end fn_82AB56B8 */

/* @@ begin fn_82AB5768 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB55F0 *fn_82AB55F0(ListNode_82AB5768 *pStartItem, ListNode_82AB5768 *pEnd, void *key);

void *fn_82AB5768(OList_82AB5768 *pOList)
{
    ListNode_82AB5768 *pStartItem;
    ListNode_82AB5768 *pItem;

    LL_ASSERT(pOList, 0x518);
    pStartItem = pOList->cur == SSM_NULL ? SSM_NULL : pOList->cur->prev;
    LL_ASSERT(pStartItem, 0x51e);
    pItem = fn_82AB55F0(pStartItem, pOList->pSentinel, pOList->cur->unkC);
    if (!pItem)
        pItem = pOList->pSentinel;
    pOList->cur = pItem;
    return pItem->unk10;
}

/* @@ end fn_82AB5768 */

/* @@ begin fn_82AB5818 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB5008 *fn_82AB5008(ListItem_82AB5818 *pHead, ListItem_82AB5818 *pSentinel, void *key);
extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB5818 *pItem);
extern void fn_82B6B230(void *pool, void *pItem);

void *fn_82AB5818(OList_82AB5818 *pOList, void *key)
{
    ListItem_82AB5818 *pHead;
    ListItem_82AB5818 *pItem;
    void *pObj;

    LL_ASSERT(pOList, 0x58d);
    pHead = !pOList->pSentinel ? SSM_NULL : pOList->pSentinel->pNext;
    LL_ASSERT(pHead, 0x593);
    pItem = fn_82AB5008(pHead, pOList->pSentinel, key);
    if (!pItem)
        pItem = pOList->pSentinel;
    pObj = pItem->pObj;
    if (pItem != pOList->pSentinel) {
        pItem = fn_82AB4C70(pItem);
        if (pItem == pOList->pCurrent)
            pOList->pCurrent = pOList->pSentinel;
        if (pItem)
            fn_82B6B230(pItem->data, pItem);
        pOList->size--;
    }
    return pObj;
}

/* @@ end fn_82AB5818 */

/* @@ begin fn_82AB5910 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB5910 *pItem);
extern void fn_82B6B230(void *pool, void *pItem);

void *fn_82AB5910(OList_82AB5910 *pOList)
{
    ListItem_82AB5910 *pHead;
    ListItem_82AB5910 *pItem;
    void *pObj;

    LL_ASSERT(pOList, 0x5cd);
    pHead = !pOList->pSentinel ? SSM_NULL : pOList->pSentinel->pNext;
    LL_ASSERT(pHead, 0x5d3);
    pObj = pHead->pObj;
    if (pHead != pOList->pSentinel) {
        pItem = fn_82AB4C70(pHead);
        if (pItem == pOList->pCurrent)
            pOList->pCurrent = pOList->pSentinel;
        if (pItem)
            fn_82B6B230(pItem->data, pItem);
        pOList->size--;
    }
    return pObj;
}

/* @@ end fn_82AB5910 */

/* @@ begin fn_82AB59E8 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

unsigned int fn_82AB59E8(unsigned int param_1)

{
    if (param_1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pOList",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0x5fd);
    }
    return *(unsigned int *)(param_1 + 0x14);
}

/* @@ end fn_82AB59E8 */

/* @@ begin fn_82AB5A40 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

int fn_82AB5A40(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4)

{
    int lVar1;

    lVar1 = fn_82B6B008(param_4, 0x20, param_2, param_3, param_1);
    if (lVar1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pMemMgr",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0x649);
    }
    return lVar1;
}

/* @@ end fn_82AB5A40 */

/* @@ begin fn_82AB5AB0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

int fn_82AB5AB0(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4)

{
    int lVar1;

    lVar1 = fn_82B6B008(param_4, 0x14, param_2, param_3, param_1);
    if (lVar1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pMemMgr",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0x672);
    }
    return lVar1;
}

/* @@ end fn_82AB5AB0 */

/* @@ begin fn_82AB5B20 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

static __forceinline void ReportAssertion(int condition, const char *expr, int line)
{
    if (!condition) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr,
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                    "\\ucode\\ssm\\util\\linkedlist.cpp",
                    line);
    }
}

extern unsigned int *fn_82AB4A28(void *pMemMgr);

void fn_82AB5B20(IntList_82AB5B20 *pIntList, void *pMemMgr)
{
    LL_ASSERT_82AB5B20(pIntList, 0x8b4);
    LL_ASSERT_82AB5B20(pMemMgr, 0x8b5);
    LL_ASSERT_82AB5B20(!pIntList->pSentinel, 0x8b8);
    LL_ASSERT_82AB5B20(pIntList->size == 0, 0x8b9);
    pIntList->pMemMgr = pMemMgr;
    pIntList->pSentinel = fn_82AB4A28(pMemMgr);
    LL_ASSERT_82AB5B20(pIntList->pSentinel, 0x8c2);
    pIntList->pSentinel->unkC = 0;
    pIntList->pSentinel->prev = pIntList->pSentinel;
    pIntList->pSentinel->next = pIntList->pSentinel;
    pIntList->size = 0;
    pIntList->valid = 1;
}

/* @@ end fn_82AB5B20 */

/* @@ begin fn_82AB5C40 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB5C40 *pItem);
extern void fn_82B6B230(void *pMemMgr, void *p);
extern void fn_82B6B0C8(void *pMemMgr);

static __forceinline void FreeItem_82AB5C40(ListItem_82AB5C40 *pItem)
{
    if (pItem)
        fn_82B6B230(pItem->pMemMgr, pItem);
}

static __forceinline ListItem_82AB5C40 *Next_82AB5C40(ListItem_82AB5C40 *pItem)
{
    return !pItem ? SSM_NULL : pItem->pNext;
}

void fn_82AB5C40(IntList_82AB5C40 *pIntList)
{
    ListItem_82AB5C40 *pCurrItem;
    ListItem_82AB5C40 *pItem;
    ListItem_82AB5C40 *pTempItem;

    LL_ASSERT(pIntList, 0x8e7);
    pCurrItem = Next_82AB5C40(pIntList->pSentinel);
    LL_ASSERT(pCurrItem, 0x8ec);
    while (pCurrItem != pIntList->pSentinel) {
        pItem = pCurrItem;
        pCurrItem = Next_82AB5C40(pCurrItem);
        LL_ASSERT(pCurrItem, 0x8f5);
        pTempItem = fn_82AB4C70(pItem);
        LL_ASSERT(pTempItem, 0x8f9);
        FreeItem_82AB5C40(pTempItem);
    }
    FreeItem_82AB5C40(pIntList->pSentinel);
    if (!pIntList->external) {
        fn_82B6B0C8(pIntList->pMemMgr);
        pIntList->pfnFree(pIntList->pContext, pIntList);
    }
}

/* @@ end fn_82AB5C40 */

/* @@ begin fn_82AB5D88 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

unsigned int fn_82AB5D88(unsigned int param_1)

{
    if (param_1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pIntList",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0x91e);
    }
    return *(unsigned int *)(param_1 + 0x14);
}

/* @@ end fn_82AB5D88 */

/* @@ begin fn_82AB5DE0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

int fn_82AB5DE0(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4)

{
    int lVar1;

    lVar1 = fn_82B6B008(param_4, 0x1c, param_2, param_3, param_1);
    if (lVar1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pMemMgr",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0xa98);
    }
    return lVar1;
}

/* @@ end fn_82AB5DE0 */

/* @@ begin fn_82AB5E50 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

int fn_82AB5E50(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4)

{
    int lVar1;

    lVar1 = fn_82B6B008(param_4, 0x10, param_2, param_3, param_1);
    if (lVar1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pMemMgr",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0xac1);
    }
    return lVar1;
}

/* @@ end fn_82AB5E50 */

/* @@ begin fn_82AB5EC0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern unsigned int *fn_82AB4A28(void *pMemMgr);

void fn_82AB5EC0(ObjList_82AB5EC0 *pObjList, void *pMemMgr)
{
    LL_ASSERT(pObjList, 0xb61);
    LL_ASSERT(pMemMgr, 0xb62);
    LL_ASSERT(!pObjList->pSentinel, 0xb65);
    LL_ASSERT(pObjList->size == 0, 0xb66);
    pObjList->pMemMgr = pMemMgr;
    pObjList->pSentinel = fn_82AB4A28(pMemMgr);
    LL_ASSERT(pObjList->pSentinel, 0xb6f);
    pObjList->pSentinel->unkC = 0;
    pObjList->pSentinel->prev = pObjList->pSentinel;
    pObjList->pSentinel->next = pObjList->pSentinel;
    pObjList->size = 0;
    pObjList->valid = 1;
}

/* @@ end fn_82AB5EC0 */

/* @@ begin fn_82AB5FE0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB5FE0 *pItem);
extern void fn_82B6B230(void *pMemMgr, void *p);
extern void fn_82B6B0C8(void *pMemMgr);

static __forceinline void FreeItem_82AB5FE0(ListItem_82AB5FE0 *pItem)
{
    if (pItem)
        fn_82B6B230(pItem->pMemMgr, pItem);
}

static __forceinline ListItem_82AB5FE0 *Next_82AB5FE0(ListItem_82AB5FE0 *pItem)
{
    return !pItem ? SSM_NULL : pItem->pNext;
}

void fn_82AB5FE0(ObjList_82AB5FE0 *pObjList)
{
    ListItem_82AB5FE0 *pCurrItem;
    ListItem_82AB5FE0 *pItem;

    pCurrItem = Next_82AB5FE0(pObjList->pSentinel);
    LL_ASSERT(pCurrItem, 0xb94);
    while (pCurrItem != pObjList->pSentinel) {
        pItem = pCurrItem;
        pCurrItem = Next_82AB5FE0(pCurrItem);
        LL_ASSERT(pCurrItem, 0xb9d);
        pItem = fn_82AB4C70(pItem);
        pObjList->pfnFree(pObjList->pContext, pItem->pObj);
        fn_82B6B230(pItem->pMemMgr, pItem);
    }
    FreeItem_82AB5FE0(pObjList->pSentinel);
    if (!pObjList->external) {
        fn_82B6B0C8(pObjList->pMemMgr);
        pObjList->pfnFree(pObjList->pContext, pObjList);
    }
}

/* @@ end fn_82AB5FE0 */

/* @@ begin fn_82AB60F0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

unsigned int fn_82AB60F0(unsigned int param_1)

{
    if (param_1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pObjList",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0xbc2);
    }
    return *(unsigned int *)(param_1 + 0x14);
}

/* @@ end fn_82AB60F0 */

/* @@ begin fn_82AB6148 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern void fn_82AB4AA0(ListItem_82AB6148 *pItem, ListItem_82AB6148 *pNewItem);

void fn_82AB6148(ObjList_82AB6148 *pObjList, ListItem_82AB6148 *pItem)
{
    LL_ASSERT(pObjList, 0xbd7);
    LL_ASSERT(pItem, 0xbd7 + 1);
    LL_ASSERT(pItem != pObjList->pSentinel, 0xbd7 + 2);
    fn_82AB4AA0(pObjList->pSentinel, pItem);
    if (pObjList->size == 0)
        pObjList->pSentinel->pNext = pItem;
    pObjList->size++;
}

/* @@ end fn_82AB6148 */

/* @@ begin fn_82AB6210 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern unsigned int *fn_82AB4A28(void *pMemMgr);
extern void fn_82AB6148(ObjList_82AB6210 *pObjList, ListItem_82AB6210 *pItem);

ListItem_82AB6210 *fn_82AB6210(ObjList_82AB6210 *pObjList, unsigned int value)
{
    ListItem_82AB6210 *pNewItem;

    LL_ASSERT(pObjList, 0xbfe);
    pNewItem = fn_82AB4A28(pObjList->pMemMgr);
    LL_ASSERT(pNewItem, 0xc03);
    pNewItem->value = value;
    fn_82AB6148(pObjList, pNewItem);
    return pNewItem;
}

/* @@ end fn_82AB6210 */

/* @@ begin fn_82AB62A0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern void fn_82AB4B88(ListItem_82AB62A0 *pItem, ListItem_82AB62A0 *pNewItem);

void fn_82AB62A0(ObjList_82AB62A0 *pObjList, ListItem_82AB62A0 *pItem)
{
    LL_ASSERT(pObjList, 0xc21);
    LL_ASSERT(pItem, 0xc21 + 1);
    LL_ASSERT(pItem != pObjList->pSentinel, 0xc21 + 2);
    fn_82AB4B88(pObjList->pSentinel, pItem);
    if (pObjList->size == 0)
        pObjList->pSentinel->pNext = pItem;
    pObjList->size++;
}

/* @@ end fn_82AB62A0 */

/* @@ begin fn_82AB6368 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern unsigned int *fn_82AB4A28(void *pMemMgr);
extern void fn_82AB62A0(ObjList_82AB6368 *pObjList, ListItem_82AB6368 *pItem);

ListItem_82AB6368 *fn_82AB6368(ObjList_82AB6368 *pObjList, unsigned int value)
{
    ListItem_82AB6368 *pNewItem;

    LL_ASSERT(pObjList, 0xc48);
    pNewItem = fn_82AB4A28(pObjList->pMemMgr);
    LL_ASSERT(pNewItem, 0xc4d);
    pNewItem->value = value;
    fn_82AB62A0(pObjList, pNewItem);
    return pNewItem;
}

/* @@ end fn_82AB6368 */

/* @@ begin fn_82AB63F8 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

ListItem_82AB63F8 *fn_82AB63F8(ObjList_82AB63F8 *pObjList)
{
    ListItem_82AB63F8 *pHead;

    LL_ASSERT(pObjList, 0xc82);
    if (pObjList->size == 0)
        return SSM_NULL;
    pHead = pObjList->pSentinel == SSM_NULL ? SSM_NULL : pObjList->pSentinel->pNext;
    LL_ASSERT(pHead, 0xc8e);
    return pHead;
}

/* @@ end fn_82AB63F8 */

/* @@ begin fn_82AB6498 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB6498 *pItem);

ListItem_82AB6498 *fn_82AB6498(ObjList_82AB6498 *pObjList)
{
    ListItem_82AB6498 *pHead;
    ListItem_82AB6498 *pItem;

    LL_ASSERT(pObjList, 0xd3c);
    if (pObjList->size == 0)
        return SSM_NULL;
    pHead = pObjList->pSentinel == SSM_NULL ? SSM_NULL : pObjList->pSentinel->pNext;
    LL_ASSERT(pHead, 0xd47);
    LL_ASSERT(pHead != pObjList->pSentinel, 0xd4a);
    pItem = fn_82AB4C70(pHead);
    pObjList->size--;
    return pItem;
}

/* @@ end fn_82AB6498 */

/* @@ begin fn_82AB6570 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB6570 *pItem);

ListItem_82AB6570 *fn_82AB6570(ObjList_82AB6570 *pObjList)
{
    ListItem_82AB6570 *pTail;
    ListItem_82AB6570 *pItem;

    LL_ASSERT(pObjList, 0xd66);
    if (pObjList->size == 0)
        return SSM_NULL;
    pTail = pObjList->pSentinel == SSM_NULL ? SSM_NULL : pObjList->pSentinel->pPrev;
    LL_ASSERT(pTail, 0xd71);
    LL_ASSERT(pTail != pObjList->pSentinel, 0xd74);
    pItem = fn_82AB4C70(pTail);
    pObjList->size--;
    return pItem;
}

/* @@ end fn_82AB6570 */

/* @@ begin fn_82AB6648 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern ListItem_82AB4C70 *fn_82AB4C70(ListItem_82AB6648 *pItem);

void fn_82AB6648(ObjList_82AB6648 *pObjList, ListItem_82AB6648 *pItem)
{
    LL_ASSERT(pObjList, 0xd91);
    LL_ASSERT(pItem, 0xd92);
    LL_ASSERT(pItem != pObjList->pSentinel, 0xd95);
    fn_82AB4C70(pItem);
    pObjList->size--;
}

/* @@ end fn_82AB6648 */

/* @@ begin fn_82AB66F8 */
extern void fn_82AB15D0(int level, const char *fmt, ...);

unsigned int fn_82AB66F8(List_82AB66F8 *list, ListItem_82AB66F8 *item)
{
    unsigned int next;

    if (item == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pItem",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0xdd4);
        next = 0;
    } else {
        next = item->next;
    }
    return next != list->end ? next : 0;
}

/* @@ end fn_82AB66F8 */

/* @@ begin fn_82AB6770 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern void fn_82B6B230(void *pool, void *pItem);

void fn_82AB6770(ListItem_82AB6770 *pItem)
{
    LL_ASSERT(pItem, 0xdf7);
    if (pItem)
        fn_82B6B230(pItem->data, pItem);
}

/* @@ end fn_82AB6770 */

/* @@ begin fn_82AB67A8 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

unsigned int fn_82AB67A8(unsigned int param_1)

{
    if (param_1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pItem",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0xe0c);
    }
    return *(unsigned int *)(param_1 + 0xc);
}

/* @@ end fn_82AB67A8 */

/* @@ begin fn_82AB6800 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

int fn_82AB6800(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4)

{
    int lVar1;

    lVar1 = fn_82B6B008(param_4, 0x1c, param_2, param_3, param_1);
    if (lVar1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pMemMgr",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0xe34);
    }
    return lVar1;
}

/* @@ end fn_82AB6800 */

/* @@ begin fn_82AB6870 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

int fn_82AB6870(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4)

{
    int lVar1;

    lVar1 = fn_82B6B008(param_4, 0x10, param_2, param_3, param_1);
    if (lVar1 == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pMemMgr",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
        "xgraphics\\ucode\\ssm\\util\\linkedlist.cpp",
            0xe5c);
    }
    return lVar1;
}

/* @@ end fn_82AB6870 */

/* @@ begin fn_82AB68E0 */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern void fn_82AB5EC0(ObjList_82AB68E0 *pObjList, void *pMemMgr);

ObjList_82AB68E0 *fn_82AB68E0(void *ctx, AllocFn_82AB68E0 AllocateSysMem, FreeFn_82AB68E0 FreeSysMem,
                              void *heap)
{
    ObjList_82AB68E0 *pNewList;
    void *pMemMgr;

    LL_ASSERT(AllocateSysMem, 0xb2c);
    LL_ASSERT(FreeSysMem, 0xb2d);
    pNewList = (ObjList_82AB68E0 *)AllocateSysMem(ctx, 0x1c);
    LL_ASSERT(pNewList, 0xb33);
    pNewList->ctx = ctx;
    pNewList->AllocateSysMem = AllocateSysMem;
    pNewList->FreeSysMem = FreeSysMem;
    pMemMgr = fn_82B6B008(heap, 0x10, AllocateSysMem, FreeSysMem, ctx);
    LL_ASSERT(pMemMgr, 0xb3e);
    fn_82AB5EC0(pNewList, pMemMgr);
    pNewList->valid = 0;
    return pNewList;
}

/* @@ end fn_82AB68E0 */
