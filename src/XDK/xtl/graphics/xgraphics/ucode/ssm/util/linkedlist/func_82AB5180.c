extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define LL_PATH "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"
#define LL_FILE "util\\linkedlist.cpp"
#define LL_FMT "Assertion failed: %s (%s:%u)"
#define LL_ASSERT(e, n) ((e) ? (void)0 : fn_82AB15D0(0, LL_FMT, #e, LL_PATH LL_FILE, n))

#define SSM_NULL 0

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

extern ListItem_82AB5180 *fn_82AB5008(ListItem_82AB5180 *pHead, ListItem_82AB5180 *pSentinel, void *key);
extern ListItem_82AB5180 *fn_82AB4C70(ListItem_82AB5180 *pItem);
extern void fn_82B6B230(void *pool, void *pItem);

void *fn_82AB5180(UList_82AB5180 *pUList, void *key)
{
    ListItem_82AB5180 *pHead;
    ListItem_82AB5180 *pItem;
    void *pObj;

    LL_ASSERT(pUList, 0x2f7);
    pHead = !pUList->pSentinel ? SSM_NULL : pUList->pSentinel->pNext;
    LL_ASSERT(pHead, 0x2fd);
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
