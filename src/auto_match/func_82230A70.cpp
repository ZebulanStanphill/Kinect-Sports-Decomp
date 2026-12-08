extern "C" void fn_82681648(void *self, void *arg);

class __declspec(novtable) GRefCountImplCore {
public:
    __forceinline GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();

    int refCount;
};

struct Array_82230A70 {
    void *data;
    int size;
    int capacity;
    __forceinline Array_82230A70() : data(0), size(0), capacity(0) {}
};

struct ImageBase_82230A70 {
    int pad08[7];
    Array_82230A70 colorMap;
};

class GImage : public GRefCountImplCore, public ImageBase_82230A70 {
public:
    __forceinline GImage(void *arg) { fn_82681648(this, arg); }
    virtual ~GImage();
};

extern "C" GImage *fn_82230A70(GImage *self, void *arg)
{
    self->GImage::GImage(arg);
    return self;
}
