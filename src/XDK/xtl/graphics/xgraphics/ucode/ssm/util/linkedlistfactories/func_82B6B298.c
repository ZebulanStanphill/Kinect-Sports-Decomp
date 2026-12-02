extern void fn_82AB15D0(int level, const char *fmt, ...);
extern void fn_82B6B0C8(void *pool);

static __forceinline void ReportListAssertion(const char *expr, int line)
{
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr,
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                "\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                line);
}

typedef struct OLF_82B6B298 {
    void *context;
    void *(*AllocateSysMem)(void *context, unsigned int size);
    void (*FreeSysMem)(void *context, void *p);
    unsigned int numAcquiredLists;
    void *listPool;
    void *itemPool;
} OLF_82B6B298;

void fn_82B6B298(OLF_82B6B298 *pOLF)
{
    if (pOLF == 0)
        ReportListAssertion("pOLF", 0x96);
    if (pOLF->numAcquiredLists != 0)
        ReportListAssertion("pOLF->numAcquiredLists == 0", 0x97);
    if (pOLF->itemPool != 0) {
        fn_82B6B0C8(pOLF->itemPool);
    }
    if (pOLF->listPool != 0) {
        fn_82B6B0C8(pOLF->listPool);
    }
    pOLF->FreeSysMem(pOLF->context, pOLF);
}
