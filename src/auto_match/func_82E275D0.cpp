extern "C" {
int memcmp(const void *, const void *, unsigned int);
}
#pragma intrinsic(memcmp)

typedef struct Guid_82E275D0 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E275D0;

#pragma pack(push, 2)

typedef struct WaveFormatEx_82E275D0 {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
} WaveFormatEx_82E275D0;

typedef struct WaveFormatExtensible_82E275D0 {
    WaveFormatEx_82E275D0 Format;
    unsigned short wValidBitsPerSample;
    unsigned int dwChannelMask;
    Guid_82E275D0 SubFormat;
} WaveFormatExtensible_82E275D0;

#pragma pack(pop)

struct MediaType_82E275D0 {
    virtual void slot00() = 0;
    virtual void slot04() = 0;
    virtual void slot08() = 0;
    virtual void slot0c() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual void slot1c() = 0;
    virtual void slot20() = 0;
    virtual void slot24() = 0;
    virtual void slot28() = 0;
    virtual void slot2c() = 0;
    virtual void slot30() = 0;
    virtual void slot34() = 0;
    virtual void slot38() = 0;
    virtual void slot3c() = 0;
    virtual void slot40() = 0;
    virtual void slot44() = 0;
    virtual void slot48() = 0;
    virtual void slot4c() = 0;
    virtual int DeleteAllItems() = 0;
    virtual int SetUINT32(const Guid_82E275D0 &, unsigned int) = 0;
    virtual void slot58() = 0;
    virtual void slot5c() = 0;
    virtual int SetGUID(const Guid_82E275D0 &, const Guid_82E275D0 &) = 0;
    virtual void slot64() = 0;
    virtual int SetBlob(const Guid_82E275D0 &, const unsigned char *, unsigned int) = 0;
};

extern "C" {
extern const Guid_82E275D0 lbl_8208E050;
extern const Guid_82E275D0 lbl_8214C42C;
extern const Guid_82E275D0 lbl_8214C43C;
extern const Guid_82E275D0 lbl_82153478;
extern const Guid_82E275D0 lbl_82153488;
extern const Guid_82E275D0 lbl_82153498;
extern const Guid_82E275D0 lbl_821534D8;
extern const Guid_82E275D0 lbl_821534E8;
extern const Guid_82E275D0 lbl_821534F8;
extern const Guid_82E275D0 lbl_82153508;
extern const Guid_82E275D0 lbl_82153518;
extern const Guid_82E275D0 lbl_82153528;
extern const Guid_82E275D0 lbl_82153538;
extern const Guid_82E275D0 lbl_82153548;
extern const Guid_82E275D0 lbl_82153568;
extern const Guid_82E275D0 lbl_821536D8;
extern const Guid_82E275D0 lbl_821537A8;
}

static __forceinline int UIntAdd_82E275D0(unsigned int a, unsigned int b, unsigned int *out)
{
    int hr;
    if ((a + b) >= a) {
        *out = a + b;
        hr = 0;
    } else {
        *out = (unsigned int)-1;
        hr = (int)0x80070216;
    }
    return hr;
}

extern "C" int fn_82E275D0(MediaType_82E275D0 *mediaType, const WaveFormatEx_82E275D0 *wfx,
                           unsigned int cbBufSize)
{
    Guid_82E275D0 subType;
    const WaveFormatExtensible_82E275D0 *ext = 0;
    const unsigned char *userData;
    unsigned int userDataSize;
    unsigned int requiredSize;
    int hr;

    hr = UIntAdd_82E275D0(wfx->cbSize, sizeof(WaveFormatEx_82E275D0), &requiredSize);
    if (hr < 0)
        goto done;
    if (requiredSize > cbBufSize) {
        hr = (int)0x80070057;
        goto done;
    }

    hr = mediaType->DeleteAllItems();
    if (hr < 0)
        goto done;

    hr = mediaType->SetGUID(lbl_82153478, lbl_821537A8);
    if (hr < 0)
        goto done;

    if (wfx->wFormatTag == 0xFFFE) {
        userDataSize = wfx->cbSize;
        if (userDataSize < 22) {
            hr = (int)0x80070057;
            goto done;
        }
        ext = (const WaveFormatExtensible_82E275D0 *)wfx;
        subType = ext->SubFormat;
        userDataSize -= 22;
        userData = (const unsigned char *)wfx + sizeof(WaveFormatExtensible_82E275D0);
    } else {
        Guid_82E275D0 tmp = lbl_8208E050;
        tmp.Data1 = wfx->wFormatTag;
        subType = tmp;
        hr = mediaType->SetUINT32(lbl_82153568, 1);
        if (hr < 0)
            goto done;
        userDataSize = wfx->cbSize;
        userData = (const unsigned char *)wfx + sizeof(WaveFormatEx_82E275D0);
    }

    hr = mediaType->SetGUID(lbl_82153488, subType);
    if (hr < 0)
        goto done;

    if (wfx->nChannels != 0) {
        hr = mediaType->SetUINT32(lbl_821534D8, wfx->nChannels);
        if (hr < 0)
            goto done;
    }

    if (wfx->nSamplesPerSec != 0) {
        hr = mediaType->SetUINT32(lbl_821534E8, wfx->nSamplesPerSec);
        if (hr < 0)
            goto done;
    }

    if (wfx->nBlockAlign != 0) {
        hr = mediaType->SetUINT32(lbl_82153508, wfx->nBlockAlign);
        if (hr < 0)
            goto done;
    }

    if (wfx->nAvgBytesPerSec != 0) {
        hr = mediaType->SetUINT32(lbl_821534F8, wfx->nAvgBytesPerSec);
        if (hr < 0)
            goto done;
    }

    if (wfx->wBitsPerSample != 0) {
        hr = mediaType->SetUINT32(lbl_82153518, wfx->wBitsPerSample);
        if (hr < 0)
            goto done;
    }

    if (memcmp(&subType, &lbl_8214C43C, sizeof(Guid_82E275D0)) == 0 ||
        memcmp(&subType, &lbl_8214C42C, sizeof(Guid_82E275D0)) == 0) {
        hr = mediaType->SetUINT32(lbl_82153498, 1);
        if (hr < 0)
            goto done;
    }

    if (userDataSize != 0) {
        hr = mediaType->SetBlob(lbl_821536D8, userData, userDataSize);
        if (hr < 0)
            goto done;
    }

    if (ext != 0) {
        if (ext->wValidBitsPerSample != 0) {
            if (wfx->wBitsPerSample != 0) {
                if (ext->wValidBitsPerSample != wfx->wBitsPerSample) {
                    hr = mediaType->SetUINT32(lbl_82153528, ext->wValidBitsPerSample);
                    if (hr < 0)
                        goto done;
                }
            } else {
                hr = mediaType->SetUINT32(lbl_82153538, ext->wValidBitsPerSample);
                if (hr < 0)
                    goto done;
            }
        }

        if (ext->dwChannelMask != 0) {
            hr = mediaType->SetUINT32(lbl_82153548, ext->dwChannelMask);
        }
    }

done:
    return hr;
}
