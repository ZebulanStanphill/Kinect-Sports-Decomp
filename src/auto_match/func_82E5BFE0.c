typedef struct Guid_82E5BFE0 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E5BFE0;

#pragma pack(push, 2)

typedef struct WaveFormat_82E5BFE0 {
    unsigned short formatTag;     /* 0x00 */
    unsigned short channels;      /* 0x02 */
    unsigned int samplesPerSec;   /* 0x04 */
    unsigned int avgBytesPerSec;  /* 0x08 */
    unsigned short blockAlign;    /* 0x0c */
    unsigned short bitsPerSample; /* 0x0e */
    unsigned short extraSize;     /* 0x10 */
} WaveFormat_82E5BFE0;

typedef struct WaveFormatExtensible_82E5BFE0 {
    WaveFormat_82E5BFE0 format;
    unsigned short validBitsPerSample; /* 0x12 */
    unsigned int channelMask;          /* 0x14 */
    Guid_82E5BFE0 subFormat;           /* 0x18 */
} WaveFormatExtensible_82E5BFE0;

typedef struct WmaFormat1_82E5BFE0 {
    WaveFormat_82E5BFE0 format;
    unsigned short samplesPerBlock; /* 0x12 */
    unsigned short encodeOptions;   /* 0x14 */
} WmaFormat1_82E5BFE0;

typedef struct WmaFormat2_82E5BFE0 {
    WaveFormat_82E5BFE0 format;
    unsigned int samplesPerBlock; /* 0x12 */
    unsigned short encodeOptions; /* 0x16 */
    unsigned int superBlockAlign; /* 0x18 */
} WmaFormat2_82E5BFE0;

typedef struct WmaFormat3_82E5BFE0 {
    WaveFormat_82E5BFE0 format;
    unsigned short validBitsPerSample; /* 0x12 */
    unsigned int channelMask;          /* 0x14 */
    unsigned int reserved1;            /* 0x18 */
    unsigned int reserved2;            /* 0x1c */
    unsigned short encodeOptions;      /* 0x20 */
    unsigned short reserved3;          /* 0x22 */
} WmaFormat3_82E5BFE0;

#pragma pack(pop)

extern const Guid_82E5BFE0 lbl_821533F8;

int memcmp(const void *a, const void *b, unsigned int n);
unsigned short _byteswap_ushort(unsigned short value);
unsigned long _byteswap_ulong(unsigned long value);

/* Converts a native wave format block (and its known extensions) to big-endian byte order in place. */
int fn_82E5BFE0(Guid_82E5BFE0 type, WaveFormat_82E5BFE0 *format, unsigned int size)
{
    int hr = 0;
    unsigned int headerSize;
    unsigned short tag;

    if (format == 0) {
        hr = 0x80004003;
    } else if (memcmp(&type, &lbl_821533F8, sizeof(Guid_82E5BFE0)) == 0) {
        headerSize = sizeof(WaveFormat_82E5BFE0);
        if (size < headerSize) {
            return 0xC00D36B4;
        }
        format->formatTag = _byteswap_ushort(format->formatTag);
        format->channels = _byteswap_ushort(format->channels);
        format->samplesPerSec = _byteswap_ulong(format->samplesPerSec);
        format->avgBytesPerSec = _byteswap_ulong(format->avgBytesPerSec);
        format->blockAlign = _byteswap_ushort(format->blockAlign);
        format->bitsPerSample = _byteswap_ushort(format->bitsPerSample);
        format->extraSize = _byteswap_ushort(format->extraSize);
        tag = _byteswap_ushort(format->formatTag);
        if (tag == 0xFFFE) {
            WaveFormatExtensible_82E5BFE0 *ext = (WaveFormatExtensible_82E5BFE0 *)format;

            headerSize = sizeof(WaveFormatExtensible_82E5BFE0);
            if (size < headerSize) {
                return 0xC00D36B4;
            }
            ext->validBitsPerSample = _byteswap_ushort(ext->validBitsPerSample);
            ext->channelMask = _byteswap_ulong(ext->channelMask);
            ext->subFormat.Data1 = _byteswap_ulong(ext->subFormat.Data1);
            ext->subFormat.Data2 = _byteswap_ushort(ext->subFormat.Data2);
            ext->subFormat.Data3 = _byteswap_ushort(ext->subFormat.Data3);
        }
        if (_byteswap_ushort(format->extraSize) > 0x4000 ||
            headerSize + _byteswap_ushort(format->extraSize) < headerSize ||
            size < headerSize + _byteswap_ushort(format->extraSize)) {
            return 0xC00D36B4;
        }
        if (tag == 0x160) {
            WmaFormat1_82E5BFE0 *wma = (WmaFormat1_82E5BFE0 *)format;

            if (_byteswap_ushort(format->extraSize) < 4) {
                return 0xC00D36B4;
            }
            wma->samplesPerBlock = _byteswap_ushort(wma->samplesPerBlock);
            wma->encodeOptions = _byteswap_ushort(wma->encodeOptions);
        } else if (tag == 0x161) {
            WmaFormat2_82E5BFE0 *wma = (WmaFormat2_82E5BFE0 *)format;

            if (_byteswap_ushort(format->extraSize) < 10) {
                return 0xC00D36B4;
            }
            wma->samplesPerBlock = _byteswap_ulong(wma->samplesPerBlock);
            wma->encodeOptions = _byteswap_ushort(wma->encodeOptions);
            wma->superBlockAlign = _byteswap_ulong(wma->superBlockAlign);
        } else if (tag == 0x162 || tag == 0x163) {
            WmaFormat3_82E5BFE0 *wma = (WmaFormat3_82E5BFE0 *)format;

            if (_byteswap_ushort(format->extraSize) < 18) {
                return 0xC00D36B4;
            }
            wma->validBitsPerSample = _byteswap_ushort(wma->validBitsPerSample);
            wma->channelMask = _byteswap_ulong(wma->channelMask);
            wma->reserved1 = _byteswap_ulong(wma->reserved1);
            wma->reserved2 = _byteswap_ulong(wma->reserved2);
            wma->encodeOptions = _byteswap_ushort(wma->encodeOptions);
            wma->reserved3 = _byteswap_ushort(wma->reserved3);
        } else {
            hr = 0x80004001;
        }
    } else {
        hr = 0x80004001;
    }
    return hr;
}
