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

#define LL_ASSERT(e, line) ReportAssertion((e) != 0, #e, line)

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

extern ListNode_82AB5B20 *fn_82AB4A28(void *pMemMgr);

void fn_82AB5B20(IntList_82AB5B20 *pIntList, void *pMemMgr)
{
    LL_ASSERT(pIntList, 0x8b4);
    LL_ASSERT(pMemMgr, 0x8b5);
    LL_ASSERT(!pIntList->pSentinel, 0x8b8);
    LL_ASSERT(pIntList->size == 0, 0x8b9);
    pIntList->pMemMgr = pMemMgr;
    pIntList->pSentinel = fn_82AB4A28(pMemMgr);
    LL_ASSERT(pIntList->pSentinel, 0x8c2);
    pIntList->pSentinel->unkC = 0;
    pIntList->pSentinel->prev = pIntList->pSentinel;
    pIntList->pSentinel->next = pIntList->pSentinel;
    pIntList->size = 0;
    pIntList->valid = 1;
}
