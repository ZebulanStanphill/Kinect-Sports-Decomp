extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *fn_82B6E5C0(void *context, void *AllocateSysMem, void *FreeSysMem, void *pOLF, int count);
#define SC_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecache\\hashstatecache.cpp",                                     \
                line)
typedef void *(*AllocFn_82B6AC48)(void *context, unsigned int size);
typedef void (*FreeFn_82B6AC48)(void *context, void *p);

typedef struct StateCache_82B6AC48 {
    void *context;
    AllocFn_82B6AC48 AllocateSysMem;
    FreeFn_82B6AC48 FreeSysMem;
    void *pCompiler;
    void *pProgramStore;
    void *pPostProcessor;
    void *hashTable;
} StateCache_82B6AC48;

extern void *fn_82B6E9E0(void *hashTable);
extern void fn_82B6D6E8(void *factory, void *pProgramKey);
extern void fn_82B6E6D0(void *hashTable);
#define HSC_ASSERT_82B6ADF8(e, line)                                                                         \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecache\\hashstatecache.cpp",                                     \
                line)

typedef struct StateCache_82B6ADF8 {
    void *context;
    void *(*AllocateSysMem)(void *context, unsigned int size);
    void (*FreeSysMem)(void *context, void *p);
    unsigned int pad0c;
    void *factory; /* 0x10 */
    unsigned int pad14;
    void *hashTable; /* 0x18 */
} StateCache_82B6ADF8;

#define HSC_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecache\\hashstatecache.cpp",                                     \
                line)
typedef struct StateCache_82B6AF00 StateCache_82B6AF00;

typedef struct StateCache_82B6AF78 {
    char pad[0x10];
    void *f10;
} StateCache_82B6AF78;

typedef struct AS_82B6AF78 {
    char pad[0x118];
    void *f118;
} AS_82B6AF78;

StateCache_82B6AC48 *fn_82B6AC48(void *context, AllocFn_82B6AC48 AllocateSysMem, FreeFn_82B6AC48 FreeSysMem,
                                 void *pCompiler, void *pProgramStore, void *pPostProcessor, void *pILF,
                                 void *pOLF)
{
    StateCache_82B6AC48 *pNewStateCache;

    SC_ASSERT(AllocateSysMem, 0x7f);
    SC_ASSERT(FreeSysMem, 0x80);
    SC_ASSERT(pOLF, 0x81);
    SC_ASSERT(pCompiler, 0x87);
    SC_ASSERT(pProgramStore, 0x88);
    SC_ASSERT(pPostProcessor, 0x89);
    SC_ASSERT(pILF, 0x8a);
    pNewStateCache = (StateCache_82B6AC48 *)AllocateSysMem(context, sizeof(StateCache_82B6AC48));
    SC_ASSERT(pNewStateCache, 0x91);
    pNewStateCache->context = context;
    pNewStateCache->AllocateSysMem = AllocateSysMem;
    pNewStateCache->FreeSysMem = FreeSysMem;
    pNewStateCache->pCompiler = pCompiler;
    pNewStateCache->pProgramStore = pProgramStore;
    pNewStateCache->pPostProcessor = pPostProcessor;
    pNewStateCache->hashTable = fn_82B6E5C0(context, AllocateSysMem, FreeSysMem, pOLF, 100);
    return pNewStateCache;
}

int fn_82B6ADF8(StateCache_82B6ADF8 *pStateCache)
{
    void *pProgramKey;

    HSC_ASSERT_82B6ADF8(pStateCache, 0xbf);
    while ((pProgramKey = fn_82B6E9E0(pStateCache->hashTable)) != 0) {
        HSC_ASSERT_82B6ADF8(pProgramKey, 0xc4);
        fn_82B6D6E8(pStateCache->factory, pProgramKey);
    }
    fn_82B6E6D0(pStateCache->hashTable);
    pStateCache->FreeSysMem(pStateCache->context, pStateCache);
    return 0;
}

unsigned __int64 fn_82B6AEB8(unsigned int param_1)

{
    if ((param_1 & 0xffffffff) == 0) {
        fn_82AB15D0(param_1, "Assertion failed: %s (%s:%u)", "pStateCache",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\statecache\\hashstatecache.cpp",
                    0x19c);
    }
    return 0;
}

int fn_82B6AF00(StateCache_82B6AF00 *pStateCache, void *hSCData)
{
    HSC_ASSERT(pStateCache, 0x1bf);
    HSC_ASSERT(!hSCData, 0x1c0);
    return 0;
}

int fn_82B6AF78(StateCache_82B6AF78 *pStateCache, AS_82B6AF78 *pAS)
{
    HSC_ASSERT(pStateCache, 0x1e2);
    HSC_ASSERT(pAS, 0x1e3);
    if (pAS->f118 != 0) {
        fn_82B6D6E8(pStateCache->f10, pAS->f118);
    }
    return 0;
}
