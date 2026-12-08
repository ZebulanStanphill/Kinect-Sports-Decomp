// GImage::GImage(GImageBase::ImageFormat, UInt32 width, UInt32 height) (Scaleform GFx, GImage.cpp).
extern "C" {
unsigned int fn_8267FD48(int format, unsigned int width);                        // GImageBase::GetPitch
unsigned int fn_82680500(int format, unsigned int width, unsigned int height);   // GImageBase::GetMipMapLevelSize
void *fn_8267BED0(const void *owner, unsigned int size, int flags);              // GALLOC_AUTO_HEAP
void fn_8273D528(void *array, unsigned int size);                                // palette array Resize
void *memset(void *dst, int value, unsigned int size);
}

struct GRefCountBase_GImage {
    __forceinline GRefCountBase_GImage() : RefCount(1) {}
    virtual ~GRefCountBase_GImage();
    int RefCount;
};

struct GColorArray {
    __forceinline GColorArray() : Data(0), Size(0), Capacity(0) {}
    __forceinline void Clear() { fn_8273D528(this, 0); }
    void *Data;
    unsigned int Size;
    unsigned int Capacity;
};

class GImageBase : public GRefCountBase_GImage {
public:
    enum ImageFormat { Image_None = 0 };
    __forceinline void ClearImageBase()
    {
        Format = Image_None;
        Pitch = 0;
        Height = 0;
        Width = 0;
        pData = 0;
        DataSize = 0;
        MipMapCount = 1;
        ColorPalette.Clear();
    }
    ImageFormat Format;          // +0x8
    unsigned int Width;          // +0xc
    unsigned int Height;         // +0x10
    unsigned int Pitch;          // +0x14
    unsigned char *pData;        // +0x18
    unsigned int DataSize;       // +0x1c
    unsigned int MipMapCount;    // +0x20
    GColorArray ColorPalette;    // +0x24
};

class GImage : public GImageBase {
public:
    GImage(ImageFormat format, unsigned int width, unsigned int height);
    virtual ~GImage();
};

GImage::GImage(ImageFormat format, unsigned int width, unsigned int height)
{
    Format = format;
    Width = width;
    Height = height;
    Pitch = fn_8267FD48(format, width);
    DataSize = fn_82680500(format, width, height);
    pData = (unsigned char *)fn_8267BED0(this, DataSize, 0);
    if (pData)
        memset(pData, 0, DataSize);
    else
        ClearImageBase();
    MipMapCount = 1;
}
