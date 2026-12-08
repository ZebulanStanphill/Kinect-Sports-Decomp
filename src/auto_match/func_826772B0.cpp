#include <new>
extern "C" {
void fn_8268CC00(void *p);
void fn_8268D758(void *p);
void fn_8267ADA8(void *p, int a);
void fn_82675A40(void *p);
extern float lbl_82002AE0;
}

class __declspec(novtable) GRefCountImplCore {
public:
    int RefCount;
    GRefCountImplCore() { RefCount = 1; }
    virtual __forceinline ~GRefCountImplCore() {}
};

class GRenderer : public GRefCountImplCore {
public:
    virtual ~GRenderer() {}
};

struct Ptr_826772B0 {
    void *p;
    Ptr_826772B0() { p = 0; }
};

class GRareRendererXbox360Impl : public GRenderer {
public:
    virtual ~GRareRendererXbox360Impl();
    GRareRendererXbox360Impl();
    int pad8[8];
    Ptr_826772B0 a[19];
    Ptr_826772B0 b[19];
    Ptr_826772B0 c[5];
    char rest[0x2300];
};

__forceinline GRareRendererXbox360Impl::GRareRendererXbox360Impl()
{
    int *w = (int *)this;
    fn_8268CC00(&w[0x3b]);
    fn_8268CC00(&w[0x41]);
    fn_8268CC00(&w[0x47]);
    fn_8268D758(&w[0x4d]);
    w[0x55] = (int)&w[0x55];
    w[0x56] = (int)&w[0x55];
    fn_8267ADA8(&w[0x57], 0);
    w[0x5e] = 0;
    w[0x5f] = 0;
    w[0x60] = 0;
    w[0x61] = 0;
    w[0x62] = 0;
    w[0x63] = 0;
    w[0x64] = 0;
    w[0x65] = 0;
    w[0x66] = 0;
    w[0x67] = 0;
    w[0x68] = 0;
    w[0x69] = 0;
    w[0x6a] = 0;
    w[0x6b] = 0;
    w[0x6c] = 0;
    w[0x6d] = 0;
    w[0x6e] = 0;
    w[0x75] = 0;
    w[0x76] = 0;
    w[0x77] = 0;
    ((char *)this)[0x21e4] = 0;
    w[0x87a] = 0;
    w[0x87b] = 0;
    w[0x87c] = 0;
    w[0x87d] = 0;
    w[0x87e] = 0;
    w[0x87f] = 0;
    w[0x880] = 0;
    fn_8267ADA8(&w[0x881], 0);
    {
        int *q = &w[0x888];
        int i = 1;
        do {
            fn_82675A40(q);
            i--;
            q += 0x1d;
        } while (i >= 0);
    }
    w[2] = 0;
    ((char *)this)[0x10] = 0;
    w[9] = 0;
    w[8] = 0xf;
    w[7] = -1;
    {
        int i = 0x120;
        w[0x72] = -1;
        float *f = (float *)&w[0x94];
        ((char *)this)[0xdd] = 0;
        float z = 0.0f;
        ((char *)this)[0xdc] = 0;
        w[0x38] = 0;
        float k = lbl_82002AE0;
        w[6] = 0;
        w[3] = 0;
        w[0x73] = 1;
        w[0x71] = 0;
        w[0x36] = 0;
        w[0x97] = 0;
        w[0x6f] = 0;
        w[0x70] = 0;
        do {
            f[6] = z;
            f += 7;
            *f = k;
            i--;
        } while (i != 0);
    }
    w[5] = 0;
}

extern "C" GRareRendererXbox360Impl *fn_826772B0(void *self)
{
    ((GRareRendererXbox360Impl *)self)->GRareRendererXbox360Impl::GRareRendererXbox360Impl();
    return (GRareRendererXbox360Impl *)self;
}
