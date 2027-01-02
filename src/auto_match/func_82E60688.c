int memcmp(const void *a, const void *b, unsigned int n);
#pragma intrinsic(memcmp)

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *memset(void *dst, int val, unsigned int n);

typedef struct Guid_82E60688 {
    unsigned int words[4];
} Guid_82E60688;

typedef struct WaveFormatEx_82E60688 {
    unsigned short wFormatTag; /* 0x00 */
    unsigned short pad02[7];
    unsigned short cbSize; /* 0x10 */
    unsigned short pad12[3];
    unsigned short nBlockSize; /* 0x18 */
} WaveFormatEx_82E60688;

typedef struct BitmapInfoHeader_82E60688 {
    unsigned int biSize;        /* 0x00 (0x30 in VIH) */
    unsigned int biWidth;       /* 0x04 (0x34 in VIH) */
    unsigned int biHeight;      /* 0x08 (0x38 in VIH) */
    unsigned short biPlanes;    /* 0x0c (0x3c in VIH) */
    unsigned short biBitCount;  /* 0x0e (0x3e in VIH) */
    unsigned int biCompression; /* 0x10 (0x40 in VIH) */
    unsigned int biSizeImage;   /* 0x14 (0x44 in VIH) */
    int biXPelsPerMeter;        /* 0x18 (0x48 in VIH) */
    int biYPelsPerMeter;        /* 0x1c (0x4c in VIH) */
    unsigned int biClrUsed;     /* 0x20 (0x50 in VIH) */
} BitmapInfoHeader_82E60688;

typedef struct VideoInfoHeader_82E60688 {
    unsigned char pad00[0x30];
    BitmapInfoHeader_82E60688 bmiHeader; /* 0x30 */
} VideoInfoHeader_82E60688;

typedef struct AmMediaType_82E60688 {
    unsigned char pad00[0x2c];
    Guid_82E60688 formattype; /* 0x2c */
    unsigned int pad3c;
    unsigned int cbFormat;   /* 0x40 */
    unsigned char *pbFormat; /* 0x44 */
} AmMediaType_82E60688;

typedef struct Output_82E60688 Output_82E60688;
typedef struct Profile_82E60688 Profile_82E60688;
typedef struct AudioType_82E60688 AudioType_82E60688;

typedef struct OutputVtbl_82E60688 {
    void *pad00[34];
    unsigned int (*GetStreamNumber)(Output_82E60688 *self); /* 0x88 */
    void *pad8c;
    int (*GetProfile)(Output_82E60688 *self, Profile_82E60688 **out); /* 0x90 */
} OutputVtbl_82E60688;

struct Output_82E60688 {
    const OutputVtbl_82E60688 *vt;
};

typedef struct ProfileVtbl_82E60688 {
    int (*QueryInterface)(Profile_82E60688 *self, const void *iid, AudioType_82E60688 **out); /* 0x00 */
    void *pad04;
    unsigned int (*Release)(Profile_82E60688 *self); /* 0x08 */
    void *pad0c[30];
    int (*GetMajorType)(Profile_82E60688 *self, Guid_82E60688 *out); /* 0x84 */
    int (*GetFlag88)(Profile_82E60688 *self, int *out);              /* 0x88 */
    void *pad8c;
    int (*GetRepresentation)(Profile_82E60688 *self, Guid_82E60688 guid,
                             AmMediaType_82E60688 **out); /* 0x90 */
    int (*FreeRepresentation)(Profile_82E60688 *self, Guid_82E60688 guid,
                              AmMediaType_82E60688 *rep); /* 0x94 */
} ProfileVtbl_82E60688;

struct Profile_82E60688 {
    const ProfileVtbl_82E60688 *vt;
};

typedef struct AudioTypeVtbl_82E60688 {
    void *pad00[2];
    unsigned int (*Release)(AudioType_82E60688 *self); /* 0x08 */
    void *pad0c[35];
    WaveFormatEx_82E60688 *(*GetAudioFormat)(AudioType_82E60688 *self); /* 0x98 */
} AudioTypeVtbl_82E60688;

struct AudioType_82E60688 {
    const AudioTypeVtbl_82E60688 *vt;
};

extern int fn_82E27130(Guid_82E60688 formattype, VideoInfoHeader_82E60688 *vih);
extern int fn_82E27538(BitmapInfoHeader_82E60688 *bmi, unsigned int size, void *out, int tmpVal);
extern void fn_82E4FE40(void *p);
extern unsigned char *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82E5C858(void *stream, Guid_82E60688 guid);
extern int fn_82E5C890(void *stream, Guid_82E60688 guid);
extern int fn_82E5C8C8(void *stream, int v);
extern int fn_82E5C8D8(void *stream, unsigned int num);
extern int fn_82E5CC08(void *stream, const void *data, unsigned int size);
extern int fn_82E5CCB0(void *stream, const void *data, unsigned int size);
extern int fn_82E5F358(void *bmi);
extern int fn_82E5FD40(Profile_82E60688 *profile, unsigned int *out);

extern const Guid_82E60688 lbl_8202E618;
extern const Guid_82E60688 lbl_820ED028;
extern const Guid_82E60688 lbl_820ED038;
extern const Guid_82E60688 lbl_820ED048;
extern const Guid_82E60688 lbl_820ED058;
extern const Guid_82E60688 lbl_820F8EB8;
extern const Guid_82E60688 lbl_820F8EE8;
extern const unsigned char lbl_821531C8[];
extern const Guid_82E60688 lbl_821533D8;
extern const Guid_82E60688 lbl_821537A8;
extern const Guid_82E60688 lbl_821537B8;
extern const Guid_82E60688 lbl_821537D8;
extern const Guid_82E60688 lbl_821537E8;
extern const Guid_82E60688 lbl_821537F8;
extern const Guid_82E60688 lbl_82153818;
extern const Guid_82E60688 lbl_82153828;

int fn_82E60688(Output_82E60688 *pOutput, void *pStream)
{
    struct {
        AmMediaType_82E60688 *pMediaType;
        Profile_82E60688 *pProfile;
        AudioType_82E60688 *pAudio;
        int tmpVal;
    } state;

    Guid_82E60688 majorType;
    unsigned char *pErrorCorr;
    unsigned char *pVideoData;
    int hr;

    if (pOutput == 0 || pStream == 0) {
        return (int)0x80070057;
    }

    state.pProfile = 0;
    pErrorCorr = 0;
    state.pAudio = 0;
    pVideoData = 0;
    state.pMediaType = 0;

    hr = fn_82E5C8D8(pStream, pOutput->vt->GetStreamNumber(pOutput));
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E5C8C8(pStream, 0);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E5C890(pStream, lbl_820ED028);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E5CCB0(pStream, 0, 0);
    if (hr < 0) {
        goto done;
    }
    hr = pOutput->vt->GetProfile(pOutput, &state.pProfile);
    if (hr < 0) {
        goto done;
    }
    if (state.pProfile == 0) {
        hr = (int)0xC00D36BB;
        goto done;
    }

    hr = state.pProfile->vt->GetRepresentation(state.pProfile, lbl_82153828, &state.pMediaType);
    if (hr < 0) {
        goto done;
    }

    majorType = lbl_8202E618;
    hr = state.pProfile->vt->GetMajorType(state.pProfile, &majorType);
    if (hr < 0) {
        goto done;
    }

    if (memcmp(&lbl_821537A8, &majorType, sizeof(Guid_82E60688)) == 0) {
        WaveFormatEx_82E60688 *wfex;

        hr = fn_82E5C858(pStream, lbl_820ED058);
        if (hr < 0) {
            goto done;
        }
        hr = state.pProfile->vt->QueryInterface(state.pProfile, lbl_821531C8, &state.pAudio);
        if (hr < 0) {
            goto done;
        }
        wfex = state.pAudio->vt->GetAudioFormat(state.pAudio);
        if (wfex == 0) {
            hr = (int)0x8000FFFF;
            goto done;
        }
        hr = fn_82E5CC08(pStream, wfex, (unsigned int)wfex->cbSize + 0x12);
        if (hr < 0) {
            goto done;
        }
        state.tmpVal = 0;
        fn_82E5FD40(state.pProfile, (unsigned int *)&state.tmpVal);
        if (wfex->wFormatTag == 0x55) {
            unsigned short blk;

            hr = fn_82E5C890(pStream, lbl_820ED048);
            if (hr < 0) {
                goto done;
            }
            pErrorCorr = fn_82E50BE8(9, 0, 0, 0, 0);
            if (pErrorCorr == 0) {
                hr = (int)0x8007000E;
                goto done;
            }
            blk = wfex->nBlockSize;
            pErrorCorr[8] = 0;
            *(unsigned short *)(pErrorCorr + 6) = 1;
            *(unsigned int *)(pErrorCorr + 0) = blk;
            *(unsigned short *)(pErrorCorr + 4) = blk;
            hr = fn_82E5CCB0(pStream, pErrorCorr, 9);
        } else {
            unsigned short blk;
            /* The packed error correction header starts with one byte before its three words. */
            unsigned short __unaligned *header;

            hr = fn_82E5C890(pStream, lbl_820ED038);
            if (hr < 0) {
                goto done;
            }
            pErrorCorr = fn_82E50BE8(8, 0, 0, 0, 0);
            if (pErrorCorr == 0) {
                hr = (int)0x8007000E;
                goto done;
            }
            memset(pErrorCorr, 0, 8);
            header = (unsigned short __unaligned *)(pErrorCorr + 1);
            blk = (unsigned short)state.tmpVal;
            header[1] = blk;
            header[0] = blk;
            header[2] = pErrorCorr[0] = 1;
            hr = fn_82E5CCB0(pStream, pErrorCorr, 8);
        }
    } else if (memcmp(&lbl_821537B8, &majorType, sizeof(Guid_82E60688)) == 0) {
        VideoInfoHeader_82E60688 *vih;
        BitmapInfoHeader_82E60688 *bmi;
        unsigned int clr;
        unsigned int bmiSize;
        unsigned int hdrTotal;
        unsigned int extraSize;
        unsigned int totalBmi;
        unsigned int allocSize;
        unsigned char *dstBmi;

        if (state.pMediaType == 0) {
            hr = (int)0xC00D36BB;
            goto release_interfaces;
        }
        hr = fn_82E5C858(pStream, lbl_820F8EB8);
        if (hr < 0) {
            goto done;
        }
        if (memcmp(&state.pMediaType->formattype, &lbl_821533D8, sizeof(Guid_82E60688)) != 0) {
            state.pProfile->vt->FreeRepresentation(state.pProfile, lbl_82153828, state.pMediaType);
            state.pMediaType = 0;
            hr = state.pProfile->vt->GetRepresentation(state.pProfile, lbl_821533D8, &state.pMediaType);
            if (hr < 0) {
                goto done;
            }
        }
        if (state.pMediaType->cbFormat < 0x58 ||
            memcmp(&state.pMediaType->formattype, &lbl_821533D8, sizeof(Guid_82E60688)) != 0) {
            hr = (int)0x8000FFFF;
            goto done;
        }
        vih = (VideoInfoHeader_82E60688 *)state.pMediaType->pbFormat;
        if (vih == 0) {
            hr = (int)0x8000FFFF;
            goto done;
        }
        hr = fn_82E27130(state.pMediaType->formattype, vih);
        if (hr < 0) {
            goto done;
        }
        bmi = &vih->bmiHeader;
        if (vih->bmiHeader.biSize > 0x1000 || vih->bmiHeader.biClrUsed > 0x100 ||
            vih->bmiHeader.biBitCount > 0x80) {
            hr = (int)0x80070057;
            goto done;
        }
        clr = vih->bmiHeader.biClrUsed;
        if (clr == 0 && vih->bmiHeader.biBitCount <= 8 && vih->bmiHeader.biBitCount != 0 &&
            vih->bmiHeader.biCompression == 0) {
            clr = 1u << vih->bmiHeader.biBitCount;
        }
        bmiSize = bmi->biSize + clr * 4;
        if (bmiSize < bmi->biSize) {
            hr = (int)0x80004005;
            goto done;
        }
        hdrTotal = bmiSize + 0x30;
        if (hdrTotal > state.pMediaType->cbFormat) {
            hr = (int)0x80070057;
            goto done;
        }
        extraSize = state.pMediaType->cbFormat - hdrTotal;
        totalBmi = extraSize + bmiSize;
        allocSize = totalBmi + 0xb;
        pVideoData = fn_82E50BE8(allocSize, 0, 0, 0, 0);
        if (pVideoData == 0) {
            hr = (int)0x8007000E;
            goto done;
        }
        dstBmi = pVideoData + 0xb;
        *(unsigned int *)(pVideoData + 0) = vih->bmiHeader.biWidth;
        *(unsigned int *)(pVideoData + 4) = vih->bmiHeader.biHeight;
        pVideoData[8] = 2;
        *(unsigned short *)(pVideoData + 9) = (unsigned short)totalBmi;
        memcpy(dstBmi, bmi, totalBmi);

        state.tmpVal = 0;
        hr = state.pProfile->vt->GetFlag88(state.pProfile, &state.tmpVal);
        if (hr < 0) {
            goto done;
        }
        if (state.tmpVal != 0) {
            hr = fn_82E27538(bmi, state.pMediaType->cbFormat - 0x30, dstBmi + 0x14, 0);
            if (hr < 0) {
                goto done;
            }
        }
        *(unsigned int *)(dstBmi + 0) = totalBmi;
        if (extraSize != 0) {
            memcpy(pVideoData + (totalBmi - extraSize) + 0xb, state.pMediaType->pbFormat + hdrTotal,
                   extraSize);
        }
        *(unsigned int *)(dstBmi + 0x1c) = 0;
        *(unsigned int *)(dstBmi + 0x18) = 0;
        hr = fn_82E5F358(dstBmi);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82E5CC08(pStream, pVideoData, allocSize);
    } else if (memcmp(&lbl_821537D8, &majorType, sizeof(Guid_82E60688)) == 0) {
        hr = fn_82E5C858(pStream, lbl_820F8EE8);
    } else if (memcmp(&lbl_82153818, &majorType, sizeof(Guid_82E60688)) == 0 ||
               memcmp(&lbl_821537F8, &majorType, sizeof(Guid_82E60688)) == 0 ||
               memcmp(&lbl_821537E8, &majorType, sizeof(Guid_82E60688)) == 0) {
        hr = (int)0xC00D3AA0;
    } else {
        hr = (int)0xC00D3AA0;
    }

done:
    if (state.pMediaType != 0) {
        state.pProfile->vt->FreeRepresentation(state.pProfile, lbl_82153828, state.pMediaType);
        state.pMediaType = 0;
    }
release_interfaces:
    if (state.pProfile != 0) {
        state.pProfile->vt->Release(state.pProfile);
        state.pProfile = 0;
    }
    if (state.pAudio != 0) {
        state.pAudio->vt->Release(state.pAudio);
        state.pAudio = 0;
    }
    if (pErrorCorr != 0) {
        fn_82E4FE40(pErrorCorr);
    }
    if (pVideoData != 0) {
        fn_82E4FE40(pVideoData);
    }
    return hr;
}
