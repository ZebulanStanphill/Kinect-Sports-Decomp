extern "C" void *memset(void *dst, int c, unsigned int n);

struct Service_829E2D10;

struct ServiceVtbl_829E2D10 {
    int (*initialize)(Service_829E2D10 *self);
};

struct Service_829E2D10 {
    ServiceVtbl_829E2D10 *vt;
};

/* lbl_83217B9C: symbols.txt gives it 4 bytes, the code reaches +8 and +0xc through it. */
struct Globals_829E2D10 {
    int context;              /* 0x0 */
    int unknown4;             /* 0x4 */
    Service_829E2D10 *first;  /* 0x8 */
    Service_829E2D10 *second; /* 0xc */
};

struct Manager_829E2D10 {
    char pad0[0x38];
    int context; /* 0x38 */
    char pad3c[0x873c - 0x3c];

    __forceinline Manager_829E2D10(int ctx)
    {
        memset(this, 0, sizeof(*this));
        context = ctx;
    }
};

extern "C" Globals_829E2D10 lbl_83217B9C;
extern "C" Manager_829E2D10 *lbl_83217B88;
extern "C" unsigned int lbl_832179FC;
extern "C" void *fn_82A28568(int heap, int flags, unsigned int size);
extern "C" Service_829E2D10 *fn_829E4FE8(void);
extern "C" Service_829E2D10 *fn_829E5050(void);
extern "C" int fn_829E1C28(void);

__forceinline void *operator new(unsigned int size, int heap)
{
    return fn_82A28568(heap, 0, size);
}

__forceinline void operator delete(void *p, int heap)
{
}

extern "C" int fn_829E2D10(void)
{
    int hr;

    lbl_83217B9C.first = fn_829E4FE8();
    hr = lbl_83217B9C.first->vt->initialize(lbl_83217B9C.first);
    if (hr < 0)
        return hr;
    lbl_83217B9C.second = fn_829E5050();
    hr = lbl_83217B9C.second->vt->initialize(lbl_83217B9C.second);
    if (hr < 0)
        return hr;
    hr = fn_829E1C28();
    lbl_83217B88 = new (*(int *)(lbl_832179FC + 0x8f4cc)) Manager_829E2D10(lbl_83217B9C.context);
    if (lbl_83217B88 == 0)
        hr = 0x8007000e;
    return hr;
}
