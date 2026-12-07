extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *memcpy(void *dst, const void *src, unsigned int size);

#define ICA_SOURCE_FILE                                                          \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\" \
    "ssm\\statecompiler\\internalconstallocator.cpp"

#define ICA_ASSERT(e, line) \
    if (!(e))               \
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

/* Builds the compact constant block (ICB) from the allocator's used vector and scalar constants. */
int fn_82AB8340(ICA_82AB8340 *pICA, ICB_82AB8340 **ppICB)
{
    ICB_82AB8340 *pICB = 0;
    int hr = 0;
    unsigned int numVec = 0;
    unsigned int numScalar = 0;
    VecConst_82AB8340 *pVec;
    unsigned int i;

    ICA_ASSERT(pICA, 0x191);
    ICA_ASSERT(ppICB, 0x192);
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
            ICA_ASSERT(pICB, 0x1bb);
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
