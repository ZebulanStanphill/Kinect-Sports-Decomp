typedef struct GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

/* The audio format structures are byte-packed, as in the XDK headers. */
#pragma pack(push, 1)

typedef struct WAVEFORMATEX {
    unsigned short wFormatTag;     /* 0x00 */
    unsigned short nChannels;      /* 0x02 */
    unsigned int nSamplesPerSec;   /* 0x04 */
    unsigned int nAvgBytesPerSec;  /* 0x08 */
    unsigned short nBlockAlign;    /* 0x0c */
    unsigned short wBitsPerSample; /* 0x0e */
    unsigned short cbSize;         /* 0x10 */
} WAVEFORMATEX;

typedef struct WAVEFORMATEXTENSIBLE {
    WAVEFORMATEX Format;                /* 0x00 */
    unsigned short wValidBitsPerSample; /* 0x12 */
    unsigned int dwChannelMask;         /* 0x14 */
    GUID SubFormat;                     /* 0x18 */
} WAVEFORMATEXTENSIBLE;

#pragma pack(pop)

extern GUID lbl_8208E050;
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int fn_82A5F060(const WAVEFORMATEX *format);
extern unsigned int fn_82A5DAC0(const WAVEFORMATEX *format);

long fn_82A5F3E8(void *self, WAVEFORMATEXTENSIBLE *format, int fix)
{
    long hr = 0;

    if (!fn_82A5F060(&format->Format)) {
        hr = (long)0x80070057L;
    } else {
        if ((unsigned short)fn_82A5DAC0(&format->Format) != 3) {
            hr = (long)0x88970001L;
            if (fix) {
                if (format->Format.wFormatTag == 0xfffe) {
                    GUID subFormat = lbl_8208E050;

                    subFormat.Data1 = 3;
                    memcpy(&format->SubFormat, &subFormat, sizeof(GUID));
                } else {
                    format->Format.wFormatTag = 3;
                }
            }
        }
        if (format->Format.nChannels < 1) {
            hr = (long)0x88970001L;
            if (fix) {
                format->Format.nChannels = 1;
            }
        } else if (format->Format.nChannels > 64) {
            hr = (long)0x88970001L;
            if (fix) {
                format->Format.nChannels = 64;
            }
        }
        if (format->Format.nSamplesPerSec < 1000) {
            hr = (long)0x88970001L;
            if (fix) {
                format->Format.nSamplesPerSec = 1000;
            }
        } else if (format->Format.nSamplesPerSec > 200000) {
            hr = (long)0x88970001L;
            if (fix) {
                format->Format.nSamplesPerSec = 200000;
            }
        }
        if (format->Format.wBitsPerSample != 32) {
            hr = (long)0x88970001L;
            if (fix) {
                format->Format.wBitsPerSample = 32;
            }
        }
        if (format->Format.wFormatTag == 0xfffe && format->wValidBitsPerSample != 32) {
            hr = (long)0x88970001L;
            if (fix) {
                format->wValidBitsPerSample = 32;
            }
        }
    }
    return hr;
}
