typedef long HRESULT;

struct GUID_82E28AA8 {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};

class Attributes_82E28AA8
{
  public:
    virtual HRESULT QueryInterface(const GUID_82E28AA8 &iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual HRESULT GetItem(const GUID_82E28AA8 &key, void *value) = 0;
    virtual HRESULT GetItemType(const GUID_82E28AA8 &key, int *type) = 0;
    virtual HRESULT CompareItem(const GUID_82E28AA8 &key, const void *value, int *result) = 0;
    virtual HRESULT Compare(Attributes_82E28AA8 *other, int type, int *result) = 0;
    virtual HRESULT GetUINT32(const GUID_82E28AA8 &key, unsigned int *value) = 0;
    virtual HRESULT GetUINT64(const GUID_82E28AA8 &key, unsigned __int64 *value) = 0;
    virtual HRESULT GetDouble(const GUID_82E28AA8 &key, double *value) = 0;
    virtual HRESULT GetGUID(const GUID_82E28AA8 &key, GUID_82E28AA8 *value) = 0;
    virtual HRESULT GetStringLength(const GUID_82E28AA8 &key, unsigned int *length) = 0;
    virtual HRESULT GetString(const GUID_82E28AA8 &key, wchar_t *value, unsigned int size,
                              unsigned int *length) = 0;
    virtual HRESULT GetAllocatedString(const GUID_82E28AA8 &key, wchar_t **value, unsigned int *length) = 0;
    virtual HRESULT GetBlobSize(const GUID_82E28AA8 &key, unsigned int *size) = 0;
    virtual HRESULT GetBlob(const GUID_82E28AA8 &key, void *buffer, unsigned int size,
                            unsigned int *written) = 0;
};

struct VideoArea_82E28AA8 {
    int offsetX;
    int offsetY;
    int cx;
    int cy;
};

struct VideoInfo_82E28AA8 {
    unsigned int width;                        /* 0x0 */
    unsigned int height;                       /* 0x4 */
    unsigned int aspectNumerator;              /* 0x8 */
    unsigned int aspectDenominator;            /* 0xc */
    unsigned int chromaSubsampling;            /* 0x10 */
    unsigned int interlaceMode;                /* 0x14 */
    unsigned int transferFunction;             /* 0x18 */
    unsigned int colorPrimaries;               /* 0x1c */
    unsigned int transferMatrix;               /* 0x20 */
    unsigned int sourceLighting;               /* 0x24 */
    unsigned int rateNumerator;                /* 0x28 */
    unsigned int rateDenominator;              /* 0x2c */
    unsigned int nominalRange;                 /* 0x30 */
    VideoArea_82E28AA8 geometricAperture;      /* 0x34 */
    VideoArea_82E28AA8 minimumDisplayAperture; /* 0x44 */
    VideoArea_82E28AA8 panScanAperture;        /* 0x54 */
    unsigned __int64 videoFlags;               /* 0x68 */
};

struct CompressedInfo_82E28AA8 {
    __int64 averageBitrate;          /* 0x0 */
    __int64 averageBitErrorRate;     /* 0x8 */
    unsigned int maxKeyFrameSpacing; /* 0x10 */
};

struct SurfaceInfo_82E28AA8 {
    unsigned int format;         /* 0x0 */
    unsigned int paletteEntries; /* 0x4 */
    unsigned int palette[1];     /* 0x8 */
};

struct VideoFormat_82E28AA8 {
    unsigned int size;                      /* 0x0 */
    VideoInfo_82E28AA8 info;                /* 0x8 */
    GUID_82E28AA8 format;                   /* 0x78 */
    CompressedInfo_82E28AA8 compressedInfo; /* 0x88 */
    SurfaceInfo_82E28AA8 surfaceInfo;       /* 0xa0 */
};

extern "C" {
extern const GUID_82E28AA8 lbl_82153488; /* subtype */
extern const GUID_82E28AA8 lbl_82153578; /* frame size */
extern const GUID_82E28AA8 lbl_82153588; /* frame rate */
extern const GUID_82E28AA8 lbl_82153598; /* pixel aspect ratio */
extern const GUID_82E28AA8 lbl_821535A8;
extern const GUID_82E28AA8 lbl_821535B8;
extern const GUID_82E28AA8 lbl_821535C8;
extern const GUID_82E28AA8 lbl_821535D8;
extern const GUID_82E28AA8 lbl_821535E8;
extern const GUID_82E28AA8 lbl_821535F8;
extern const GUID_82E28AA8 lbl_82153608;
extern const GUID_82E28AA8 lbl_82153618;
extern const GUID_82E28AA8 lbl_82153628;
extern const GUID_82E28AA8 lbl_82153638;
extern const GUID_82E28AA8 lbl_82153648;
extern const GUID_82E28AA8 lbl_82153658;
extern const GUID_82E28AA8 lbl_82153668;
extern const GUID_82E28AA8 lbl_82153678;
extern const GUID_82E28AA8 lbl_82153688;
extern const GUID_82E28AA8 lbl_82153698;
extern const GUID_82E28AA8 lbl_821536A8;
extern const GUID_82E28AA8 lbl_821536B8;
extern const GUID_82E28AA8 lbl_821536C8; /* palette */
extern const GUID_82E28AA8 lbl_821536D8; /* user data */
void fn_82E27D58(Attributes_82E28AA8 *attributes, const GUID_82E28AA8 &key, unsigned int *high,
                 unsigned int *low);
void *fn_82E4FE08(unsigned int size);
void fn_82E4FE40(void *memory);
void *memset(void *dest, int value, unsigned int size);
}

static __forceinline unsigned int GetUINT32(Attributes_82E28AA8 *attributes, const GUID_82E28AA8 &key)
{
    unsigned int value;
    if (attributes->GetUINT32(key, &value) < 0) {
        value = 0;
    }
    return value;
}

static __forceinline unsigned int GetUINT32OrZero(Attributes_82E28AA8 *attributes, const GUID_82E28AA8 &key)
{
    unsigned int value;
    HRESULT hr = attributes->GetUINT32(key, &value);
    return hr >= 0 ? value : 0;
}

extern "C" HRESULT fn_82E28AA8(Attributes_82E28AA8 *type, VideoFormat_82E28AA8 **out, unsigned int *outSize)
{
    HRESULT hr = 0;
    unsigned int formatSize = sizeof(VideoFormat_82E28AA8);
    unsigned int paletteSize = 0;
    unsigned int userDataSize = 0;
    unsigned int paletteEntries;
    unsigned int size;
    unsigned char *userData = 0;
    VideoFormat_82E28AA8 *format;

    *out = 0;
    type->GetBlobSize(lbl_821536C8, &paletteSize);
    paletteEntries = paletteSize / sizeof(unsigned int);
    type->GetBlobSize(lbl_821536D8, &userDataSize);
    if (paletteEntries != 0) {
        formatSize = sizeof(VideoFormat_82E28AA8) + (paletteEntries - 1) * sizeof(unsigned int);
    }
    size = formatSize + userDataSize;
    if (outSize != 0) {
        *outSize = size;
    }
    *out = (VideoFormat_82E28AA8 *)fn_82E4FE08(size);
    if (*out == 0) {
        hr = 0x8007000e;
        goto done;
    }
    memset(*out, 0, size);
    format = *out;
    format->size = size;
    if (userDataSize != 0) {
        userData = (unsigned char *)format + size - userDataSize;
    }
    type->GetGUID(lbl_82153488, &format->format);
    format->surfaceInfo.paletteEntries = paletteEntries;
    format->surfaceInfo.format = format->format.Data1;
    if (paletteEntries != 0) {
        hr = type->GetBlob(lbl_821536C8, format->surfaceInfo.palette, paletteEntries * sizeof(unsigned int),
                           0);
        if (hr < 0) {
            hr = 0x80070057;
            goto done;
        }
    }
    fn_82E27D58(type, lbl_82153578, &format->info.width, &format->info.height);
    fn_82E27D58(type, lbl_82153588, &format->info.rateNumerator, &format->info.rateDenominator);
    fn_82E27D58(type, lbl_82153598, &format->info.aspectNumerator, &format->info.aspectDenominator);
    format->info.interlaceMode = GetUINT32(type, lbl_821535E8);
    format->info.colorPrimaries = GetUINT32(type, lbl_82153608);
    format->info.nominalRange = GetUINT32(type, lbl_82153638);
    format->info.chromaSubsampling = GetUINT32(type, lbl_821535D8);
    format->info.transferFunction = GetUINT32(type, lbl_821535F8);
    format->info.sourceLighting = GetUINT32OrZero(type, lbl_82153628);
    format->info.transferMatrix = GetUINT32OrZero(type, lbl_82153618);
    type->GetBlob(lbl_82153648, &format->info.geometricAperture, sizeof(VideoArea_82E28AA8), 0);
    type->GetBlob(lbl_82153658, &format->info.minimumDisplayAperture, sizeof(VideoArea_82E28AA8), 0);
    type->GetBlob(lbl_82153668, &format->info.panScanAperture, sizeof(VideoArea_82E28AA8), 0);
    format->info.videoFlags |= GetUINT32OrZero(type, lbl_821535B8) & 3;
    format->info.videoFlags |= (GetUINT32OrZero(type, lbl_821535C8) & 7) << 2;
    format->info.videoFlags |= (GetUINT32OrZero(type, lbl_821535A8) & 3) << 5;
    if (GetUINT32(type, lbl_82153678) != 0) {
        format->info.videoFlags |= 0x20000;
    }
    if ((int)GetUINT32(type, lbl_821536B8) < 0) {
        format->info.videoFlags |= 0x80000;
    }
    format->compressedInfo.averageBitErrorRate = GetUINT32OrZero(type, lbl_82153698);
    format->compressedInfo.averageBitrate = GetUINT32OrZero(type, lbl_82153688);
    format->compressedInfo.maxKeyFrameSpacing = GetUINT32OrZero(type, lbl_821536A8);
    if (userDataSize != 0) {
        hr = type->GetBlob(lbl_821536D8, userData, userDataSize, 0);
    }
done:
    if (hr < 0) {
        fn_82E4FE40(*out);
    }
    return hr;
}
