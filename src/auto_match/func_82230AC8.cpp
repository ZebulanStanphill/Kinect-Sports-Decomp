struct ImageBase_82230AC8;
extern "C" void fn_82681648(void *self, const ImageBase_82230AC8 *src);

class __declspec(novtable) GRefCountImplCore {
public:
    __forceinline GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();

    int refCount;
};

struct Array_82230AC8 {
    void *data;
    int size;
    int capacity;
    __forceinline Array_82230AC8() : data(0), size(0), capacity(0) {}
};

struct ImageBase_82230AC8 {
    int pad08[7];
    Array_82230AC8 colorMap;
};

class GImage : public GRefCountImplCore, public ImageBase_82230AC8 {
public:
    __forceinline GImage(const GImage *src) { fn_82681648(this, src); }
    virtual ~GImage();
};

extern "C" GImage *fn_82230AC8(GImage *self, const GImage *src)
{
    self->GImage::GImage(src);
    return self;
}
