extern void fn_82B6B0C8(void *pool);

typedef struct OLF_82B6B298 {
    void *context;
    void *(*AllocateSysMem)(void *context, unsigned int size);
    void (*FreeSysMem)(void *context, void *p);
    unsigned int numAcquiredLists;
    void *listPool;
    void *itemPool;
} OLF_82B6B298;

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define LLF_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",                                      \
                line)

typedef struct LF_82B6B340 {
    void *f0;
    void *f4;
    void *f8;
    unsigned int numAcquiredLists;
    void *pool;
    void *f14;
} LF_82B6B340;

extern void *fn_82B6B128(void *pool);
extern void fn_82AB5278(void *list, void *a, void *b, void *c, void *d);

typedef struct {
    int pad[3];
    unsigned int numAcquiredLists;
    void *pool;
} OLF_82B6B3E8;

extern unsigned int fn_82AB59E8(void *);
extern void fn_82AB53C0(void *);
extern unsigned int fn_82D3B290(void);
extern void fn_82B6B230(void *, void *);
extern void *memset(void *, int, unsigned int);
#define LLF_ASSERT_82B6B4E8(e, line)                                                                         \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",                                      \
                line)

typedef struct ILF_82B6B4E8 {
    void *context;
    void *(*AllocateSysMem)(void *context, unsigned int size);
    void (*FreeSysMem)(void *context, void *p);
    unsigned int numAcquiredLists;
    void *listPool;
    void *itemPool;
} ILF_82B6B4E8;

typedef struct LF_82B6B590 {
    void *f0;
    void *f4;
    void *f8;
    unsigned int numAcquiredLists;
    void *pool;
    void *f14;
} LF_82B6B590;

extern void fn_82AB5B20(void *list, void *a);

typedef struct {
    int pad[3];
    unsigned int numAcquiredLists;
    void *pool;
} OLF_82B6B628;

extern unsigned int fn_82AB5D88(void *);
extern void fn_82AB5C40(void *);
extern unsigned int fn_825AA5F0(void);
#define LLF_ASSERT_82B6B728(e, line)                                                                         \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",                                      \
                line)

typedef struct OLF_82B6B728 {
    void *context;
    void *(*AllocateSysMem)(void *context, unsigned int size);
    void (*FreeSysMem)(void *context, void *p);
    unsigned int numAcquiredLists;
    void *listPool;
    void *itemPool;
} OLF_82B6B728;

typedef struct LF_82B6B7D0 {
    void *f0;
    void *f4;
    void *f8;
    unsigned int numAcquiredLists;
    void *pool;
    void *f14;
} LF_82B6B7D0;

extern void fn_82AB5EC0(void *list, void *a);

typedef struct {
    int pad[3];
    unsigned int numAcquiredLists;
    void *pool;
} OLF_82B6B868;

extern unsigned int fn_82AB60F0(void *);
extern void fn_82AB5FE0(void *);
typedef void *(*Alloc_82B6B968)(void *, int);

typedef struct Fac_82B6B968 {
    void *a;
    Alloc_82B6B968 alloc;
    void *c;
    int d;
    void *e;
    void *f;
} Fac_82B6B968;

extern void *fn_82AB5A40(void *a, Alloc_82B6B968 b, void *c, void *d);
extern void *fn_82AB5AB0(void *a, Alloc_82B6B968 b, void *c, void *d);
typedef void *(*Alloc_82B6BB00)(void *, int);

typedef struct Fac_82B6BB00 {
    void *a;
    Alloc_82B6BB00 alloc;
    void *c;
    int d;
    void *e;
    void *f;
} Fac_82B6BB00;

extern void *fn_82AB5DE0(void *a, Alloc_82B6BB00 b, void *c, void *d);
extern void *fn_82AB5E50(void *a, Alloc_82B6BB00 b, void *c, void *d);
typedef void *(*Alloc_82B6BC98)(void *, int);

typedef struct Fac_82B6BC98 {
    void *a;
    Alloc_82B6BC98 alloc;
    void *c;
    int d;
    void *e;
    void *f;
} Fac_82B6BC98;

extern void *fn_82AB6800(void *a, Alloc_82B6BC98 b, void *c, void *d);
extern void *fn_82AB6870(void *a, Alloc_82B6BC98 b, void *c, void *d);

static __forceinline void ReportListAssertion(const char *expr, int line)
{
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr,
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                "\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                line);
}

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

void *fn_82B6B340(LF_82B6B340 *pOLF)
{
    void *pNewList;

    LLF_ASSERT(pOLF, 0xba);
    pNewList = fn_82B6B128(pOLF->pool);
    LLF_ASSERT(pNewList, 0xc0);
    if (pNewList != 0) {
        pOLF->numAcquiredLists++;
        fn_82AB5278(pNewList, pOLF->f14, pOLF->f0, pOLF->f4, pOLF->f8);
    }
    return pNewList;
}

void fn_82B6B3E8(OLF_82B6B3E8 *pOLF, void *pOList)
{
    if (pOLF == 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pOLF",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0xe0);
    if (pOList == 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pOList",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0xe1);
    if (pOLF->numAcquiredLists <= 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pOLF->numAcquiredLists > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0xe5);
    if (fn_82AB59E8(pOList) != 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "OLIST_GetNumItems(pOList) == 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0xe6);
    fn_82AB53C0(pOList);
    memset(pOList, 0, fn_82D3B290());
    fn_82B6B230(pOLF->pool, pOList);
    pOLF->numAcquiredLists--;
}

void fn_82B6B4E8(ILF_82B6B4E8 *pILF)
{
    LLF_ASSERT_82B6B4E8(pILF, 0x177);
    LLF_ASSERT_82B6B4E8(pILF->numAcquiredLists == 0, 0x178);
    if (pILF->itemPool != 0) {
        fn_82B6B0C8(pILF->itemPool);
    }
    if (pILF->listPool != 0) {
        fn_82B6B0C8(pILF->listPool);
    }
    pILF->FreeSysMem(pILF->context, pILF);
}

void *fn_82B6B590(LF_82B6B590 *pILF)
{
    void *pNewList;

    LLF_ASSERT(pILF, 0x19b);
    pNewList = fn_82B6B128(pILF->pool);
    LLF_ASSERT(pNewList, 0x1a1);
    if (pNewList != 0) {
        pILF->numAcquiredLists++;
        fn_82AB5B20(pNewList, pILF->f14);
    }
    return pNewList;
}

void fn_82B6B628(OLF_82B6B628 *pOLF, void *pOList)
{
    if (pOLF == 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pILF",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x1bd);
    if (pOList == 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pIntList",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x1be);
    if (pOLF->numAcquiredLists <= 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pILF->numAcquiredLists > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x1c2);
    if (fn_82AB5D88(pOList) != 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "INTLIST_GetNumItems(pIntList) == 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x1c3);
    fn_82AB5C40(pOList);
    memset(pOList, 0, fn_825AA5F0());
    fn_82B6B230(pOLF->pool, pOList);
    pOLF->numAcquiredLists--;
}

void fn_82B6B728(OLF_82B6B728 *pOLF)
{
    LLF_ASSERT_82B6B728(pOLF, 0x254);
    LLF_ASSERT_82B6B728(pOLF->numAcquiredLists == 0, 0x255);
    if (pOLF->itemPool != 0) {
        fn_82B6B0C8(pOLF->itemPool);
    }
    if (pOLF->listPool != 0) {
        fn_82B6B0C8(pOLF->listPool);
    }
    pOLF->FreeSysMem(pOLF->context, pOLF);
}

void *fn_82B6B7D0(LF_82B6B7D0 *pOLF)
{
    void *pNewList;

    LLF_ASSERT(pOLF, 0x278);
    pNewList = fn_82B6B128(pOLF->pool);
    LLF_ASSERT(pNewList, 0x27e);
    if (pNewList != 0) {
        pOLF->numAcquiredLists++;
        fn_82AB5EC0(pNewList, pOLF->f14);
    }
    return pNewList;
}

void fn_82B6B868(OLF_82B6B868 *pOLF, void *pOList)
{
    if (pOLF == 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pOLF",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x29a);
    if (pOList == 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pObjList",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x29b);
    if (pOLF->numAcquiredLists <= 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pOLF->numAcquiredLists > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x29f);
    if (fn_82AB60F0(pOList) != 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "OBJLIST_GetNumItems(pObjList) == 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x2a0);
    fn_82AB5FE0(pOList);
    memset(pOList, 0, fn_825AA5F0());
    fn_82B6B230(pOLF->pool, pOList);
    pOLF->numAcquiredLists--;
}

Fac_82B6B968 *fn_82B6B968(void *a, Alloc_82B6B968 alloc, void *c, void *d, void *e)
{
    Fac_82B6B968 *f;
    void *x;

    if (alloc == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "AllocateSysMem",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x56);
    }
    if (c == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "FreeSysMem",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x57);
    }
    if (d == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "initNumLists > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x58);
    }
    if (e == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "initNumItems > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x59);
    }
    f = (Fac_82B6B968 *)alloc(a, 0x18);
    if (f == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pNewFactory",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x60);
    } else {
        f->a = a;
        f->alloc = alloc;
        f->c = c;
        f->d = 0;
        f->e = fn_82AB5A40(a, alloc, c, d);
        x = fn_82AB5AB0(a, alloc, c, e);
        f->f = x;
        if (x == 0 || f->e == 0) {
            if (f->f == 0 || f->e == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "pNewFactory->pItemMemMgr && pNewFactory->pListMemMgr",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                            "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                            0x7b);
            }
            fn_82B6B298(f);
            f = 0;
        }
    }
    return f;
}

Fac_82B6BB00 *fn_82B6BB00(void *a, Alloc_82B6BB00 alloc, void *c, void *d, void *e)
{
    Fac_82B6BB00 *f;
    void *x;

    if (alloc == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "AllocateSysMem",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x138);
    }
    if (c == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "FreeSysMem",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x139);
    }
    if (d == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "initNumLists > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x13a);
    }
    if (e == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "initNumItems > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x13b);
    }
    f = (Fac_82B6BB00 *)alloc(a, 0x18);
    if (f == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pNewFactory",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x142);
    } else {
        f->a = a;
        f->alloc = alloc;
        f->c = c;
        f->d = 0;
        f->e = fn_82AB5DE0(a, alloc, c, d);
        x = fn_82AB5E50(a, alloc, c, e);
        f->f = x;
        if (x == 0 || f->e == 0) {
            if (f->f == 0 || f->e == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "pNewFactory->pItemMemMgr && pNewFactory->pListMemMgr",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                            "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                            0x15d);
            }
            fn_82B6B4E8(f);
            f = 0;
        }
    }
    return f;
}

Fac_82B6BC98 *fn_82B6BC98(void *a, Alloc_82B6BC98 alloc, void *c, void *d, void *e)
{
    Fac_82B6BC98 *f;
    void *x;

    if (alloc == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "AllocateSysMem",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x215);
    }
    if (c == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "FreeSysMem",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x216);
    }
    if (d == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "initNumLists > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x217);
    }
    if (e == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "initNumItems > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x218);
    }
    f = (Fac_82B6BC98 *)alloc(a, 0x18);
    if (f == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pNewFactory",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                    0x21f);
    } else {
        f->a = a;
        f->alloc = alloc;
        f->c = c;
        f->d = 0;
        f->e = fn_82AB6800(a, alloc, c, d);
        x = fn_82AB6870(a, alloc, c, e);
        f->f = x;
        if (x == 0 || f->e == 0) {
            if (f->f == 0 || f->e == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "pNewFactory->pItemMemMgr && pNewFactory->pListMemMgr",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                            "xgraphics\\ucode\\ssm\\util\\linkedlistfactories.cpp",
                            0x23a);
            }
            fn_82B6B728(f);
            f = 0;
        }
    }
    return f;
}
