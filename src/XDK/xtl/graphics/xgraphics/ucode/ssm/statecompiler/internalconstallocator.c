extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define ICA_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecompiler\\internalconstallocator.cpp",                          \
                line)
typedef void *(*AllocFn_82AB80B8)(void *context, unsigned int size);
typedef void (*FreeFn_82AB80B8)(void *context, void *p);

typedef struct VecConst_82AB80B8 {
    unsigned char index;
    unsigned char pad[0x23];
} VecConst_82AB80B8;

typedef struct ScalarConst_82AB80B8 {
    unsigned char index;
    unsigned char pad[0xb];
} ScalarConst_82AB80B8;

typedef struct ICA_82AB80B8 {
    void *context;
    AllocFn_82AB80B8 AllocateSysMem;
    FreeFn_82AB80B8 FreeSysMem;
    void *pRegistry;
    VecConst_82AB80B8 vecConsts[32];
    ScalarConst_82AB80B8 scalarConsts[128];
} ICA_82AB80B8;

typedef struct {
    unsigned flags;
    char pad[32];
} A;

typedef struct {
    unsigned flags;
    char pad[8];
} B;

typedef struct Component_82AB8228 {
    float value;        /* 0x0 */
    unsigned int extra; /* 0x4 */
} Component_82AB8228;

typedef struct VecConst_82AB8228 {
    union {
        unsigned int word;

        struct {
            unsigned int index : 8;
            unsigned int used : 4;
            unsigned int types : 8;
            unsigned int pad : 12;
        } bits;
    } flags;

    Component_82AB8228 components[4]; /* 0x4 */
} VecConst_82AB8228;

typedef struct ICA_82AB8228 {
    void *context;                   /* 0x0 */
    void *AllocateSysMem;            /* 0x4 */
    void *FreeSysMem;                /* 0x8 */
    void *pRegistry;                 /* 0xc */
    VecConst_82AB8228 vecConsts[32]; /* 0x10 */
} ICA_82AB8228;

typedef struct Component_82AB8290 {
    unsigned int value; /* 0x0 */
    unsigned int extra; /* 0x4 */
} Component_82AB8290;

typedef struct VecConst_82AB8290 {
    union {
        unsigned int word;

        struct {
            unsigned int index : 8;
            unsigned int used : 4;
            unsigned int types : 8;
            unsigned int pad : 12;
        } bits;
    } flags;

    Component_82AB8290 components[4]; /* 0x4 */
} VecConst_82AB8290;

typedef struct ICA_82AB8290 {
    void *context;                   /* 0x0 */
    void *AllocateSysMem;            /* 0x4 */
    void *FreeSysMem;                /* 0x8 */
    void *pRegistry;                 /* 0xc */
    VecConst_82AB8290 vecConsts[32]; /* 0x10 */
} ICA_82AB8290;

extern void *memcpy(void *dst, const void *src, unsigned int size);
#define ICA_SOURCE_FILE                                                                                      \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                            \
    "ssm\\statecompiler\\internalconstallocator.cpp"
#define ICA_ASSERT_82AB8340(e, line)                                                                         \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, ICA_SOURCE_FILE, line)
typedef void *(*AllocFn_82AB8340)(void *context, unsigned int size);
typedef void (*FreeFn_82AB8340)(void *context, void *p);

typedef struct VecConst_82AB8340 {
    unsigned int flags;
    unsigned int components[8];
} VecConst_82AB8340;

typedef struct ScalarConst_82AB8340 {
    unsigned int flags;
    unsigned int value;
    unsigned int extra;
} ScalarConst_82AB8340;

typedef struct ICA_82AB8340 {
    void *context;
    AllocFn_82AB8340 AllocateSysMem;
    FreeFn_82AB8340 FreeSysMem;
    void *pRegistry;
    VecConst_82AB8340 vecConsts[32];
    ScalarConst_82AB8340 scalarConsts[128];
} ICA_82AB8340;

typedef struct ICB_82AB8340 {
    void *context;
    FreeFn_82AB8340 FreeSysMem;
    unsigned int numVecConsts;
    unsigned int numScalarConsts;
    VecConst_82AB8340 vecConsts[1];
} ICB_82AB8340;

ICA_82AB80B8 *fn_82AB80B8(void *context, AllocFn_82AB80B8 AllocateSysMem, FreeFn_82AB80B8 FreeSysMem,
                          void *pRegistry)
{
    ICA_82AB80B8 *pICA;
    unsigned int i;

    ICA_ASSERT(AllocateSysMem, 0x4a);
    ICA_ASSERT(FreeSysMem, 0x4b);
    ICA_ASSERT(pRegistry, 0x4c);
    pICA = (ICA_82AB80B8 *)AllocateSysMem(context, sizeof(ICA_82AB80B8));
    if (pICA == 0) {
        ICA_ASSERT(pICA, 0x50);
    } else {
        pICA->context = context;
        pICA->AllocateSysMem = AllocateSysMem;
        pICA->FreeSysMem = FreeSysMem;
        pICA->pRegistry = pRegistry;
        for (i = 0; i < 32; i++) {
            pICA->vecConsts[i].index = (unsigned char)i;
        }
        for (i = 0; i < 128; i++) {
            pICA->scalarConsts[i].index = (unsigned char)i;
        }
    }
    return pICA;
}

void fn_82AB81E8(char *p)
{
    int i;
    A *a = (A *)(p + 16);
    for (i = 0; i < 32; ++i, ++a)
        a->flags &= 0xff0fffff;
    {
        B *b = (B *)(p + 0x490);
        for (i = 0; i < 128; ++i, ++b)
            b->flags &= 0xff7fffff;
    }
}

int fn_82AB8228(ICA_82AB8228 *pICA, int vec, unsigned int component, float value)
{
    VecConst_82AB8228 *pConst = &pICA->vecConsts[vec];

    pConst->flags.word |= ((1 << component) & 0xf) << 20;
    pConst->flags.bits.types = (pConst->flags.bits.types & ~(3 << (component * 2))) | (0 << (component * 2));
    pICA->vecConsts[vec].components[component].value = value;
    return 0;
}

int fn_82AB8290(ICA_82AB8290 *pICA, int vec, unsigned int component, unsigned int value, unsigned int extra)
{
    VecConst_82AB8290 *pConst = &pICA->vecConsts[vec];

    pConst->flags.word |= ((1 << component) & 0xf) << 20;
    pConst->flags.bits.types = (pConst->flags.bits.types & ~(3 << (component * 2))) | (1 << (component * 2));
    pICA->vecConsts[vec].components[component].extra = extra;
    pICA->vecConsts[vec].components[component].value = value;
    return 0;
}

unsigned __int64 fn_82AB8318(int param_1, int param_2, unsigned int param_3)

{
    param_1 = param_2 * 0x24 + param_1;
    *(unsigned int *)(param_1 + 0x14) = param_3;
    *(unsigned int *)(param_1 + 0x10) = *(unsigned int *)(param_1 + 0x10) & 0xff000fff | 0xffe000;
    return 0;
}

/* Builds the compact constant block (ICB) from the allocator's used vector and scalar constants. */
int fn_82AB8340(ICA_82AB8340 *pICA, ICB_82AB8340 **ppICB)
{
    ICB_82AB8340 *pICB = 0;
    int hr = 0;
    unsigned int numVec = 0;
    unsigned int numScalar = 0;
    VecConst_82AB8340 *pVec;
    unsigned int i;

    ICA_ASSERT_82AB8340(pICA, 0x191);
    ICA_ASSERT_82AB8340(ppICB, 0x192);
    if (pICA == 0 || ppICB == 0) {
        return 0x19;
    }
    for (i = 0; i < 32; i++) {
        if (pICA->vecConsts[i].flags & 0xf00000) {
            numVec++;
        }
    }
    for (i = 0; i < 128; i++) {
        if (pICA->scalarConsts[i].flags & 0x800000) {
            numScalar++;
        }
    }
    if (numVec != 0 || numScalar != 0) {
        pICB = (ICB_82AB8340 *)pICA->AllocateSysMem(pICA->context, (numVec * 3 + numScalar) * 12 + 0x10);
        if (pICB == 0) {
            ICA_ASSERT_82AB8340(pICB, 0x1bb);
            hr = 0x10;
        } else {
            pICB->context = pICA->context;
            pICB->FreeSysMem = pICA->FreeSysMem;
            pICB->numVecConsts = numVec;
            pICB->numScalarConsts = numScalar;
            if (numVec != 0) {
                VecConst_82AB8340 *pDst = pICB->vecConsts;

                pVec = pICA->vecConsts;
                do {
                    if (pVec->flags & 0xf00000) {
                        memcpy(pDst, pVec, sizeof(VecConst_82AB8340));
                        pDst++;
                        numVec--;
                    }
                    pVec++;
                } while (numVec != 0);
            }
            if (numScalar != 0) {
                ScalarConst_82AB8340 *pDst = (ScalarConst_82AB8340 *)&pICB->vecConsts[pICB->numVecConsts];

                /* The binary tests the vector count here (already 0), so this loop either never runs
                   or never ends; the scalar entries follow the vector entries' flags. */
                for (i = 0; numVec != 0; i++) {
                    if (pICA->vecConsts[i].flags & 0xf00000) {
                        *pDst = pICA->scalarConsts[i];
                        pDst++;
                    }
                }
            }
        }
    }
    *ppICB = pICB;
    return hr;
}
