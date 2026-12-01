typedef struct WaveFormat_82A5F060 {
    unsigned short formatTag;          /* 0x00 */
    unsigned short channels;           /* 0x02 */
    unsigned int samplesPerSec;        /* 0x04 */
    unsigned int avgBytesPerSec;       /* 0x08 */
    unsigned short blockAlign;         /* 0x0C */
    unsigned short bitsPerSample;      /* 0x0E */
    unsigned short extraSize;          /* 0x10 */
    unsigned short validBitsPerSample; /* 0x12 */
    unsigned int channelMask;          /* 0x14 */
} WaveFormat_82A5F060;

extern unsigned short fn_82A5DAC0(WaveFormat_82A5F060 *format);
extern int fn_82A5DB28(WaveFormat_82A5F060 *format);
extern int fn_82A5DBF8(WaveFormat_82A5F060 *format);
extern int fn_82A5DEC8(WaveFormat_82A5F060 *format);
extern int fn_82A5DFF8(WaveFormat_82A5F060 *format);
extern void fn_82A5E128(WaveFormat_82A5F060 *format, char *buffer, unsigned int size);

static __forceinline unsigned short CountBits(unsigned int mask)
{
    unsigned short count;

    count = 0;
    do {
        count++;
        mask &= mask - 1;
    } while (mask != 0);
    return count;
}

int fn_82A5F060(WaveFormat_82A5F060 *format)
{
    int valid;
    int ok;
    char description[64];

    valid = 1;
    if (format->formatTag != 0x165) {
        if (format->channels == 0) {
            valid = 0;
        }
        if (format->samplesPerSec == 0) {
            valid = 0;
        }
    }
    switch (fn_82A5DAC0(format)) {
    case 1:
        if (fn_82A5DB28(format) == 0) {
            valid = 0;
        }
        break;
    case 3:
        ok = 1;
        if (format->bitsPerSample != 32) {
            ok = 0;
        }
        if (format->formatTag == 0xfffe && format->validBitsPerSample != 32) {
            if (format->validBitsPerSample != 0) {
                ok = 0;
            }
        }
        if (format->blockAlign != (format->channels * format->bitsPerSample) / 8) {
            ok = 0;
        }
        if (format->avgBytesPerSec != format->samplesPerSec * format->blockAlign) {
            ok = 0;
        }
        if (ok == 0) {
            valid = 0;
        }
        break;
    case 2:
        if (fn_82A5DBF8(format) == 0) {
            valid = 0;
        }
        break;
    case 0x161:
    case 0x162:
        ok = 1;
        if (format->bitsPerSample != 16) {
            ok = 0;
        }
        if (format->formatTag == 0xfffe) {
            if (format->validBitsPerSample != 16) {
                ok = 0;
            }
        }
        if (format->blockAlign == 0) {
            ok = 0;
        }
        if (format->avgBytesPerSec == 0) {
            ok = 0;
        }
        if (ok == 0) {
            valid = 0;
        }
        break;
    case 0x165:
        if (fn_82A5DEC8(format) == 0) {
            valid = 0;
        }
        break;
    case 0x166:
        if (fn_82A5DFF8(format) == 0) {
            valid = 0;
        }
        break;
    }
    if (format->formatTag == 0xfffe) {
        if (format->extraSize < 22 ||
            (format->channelMask != 0 && CountBits(format->channelMask) != format->channels)) {
            valid = 0;
        }
    }
    if (valid == 0 && format->formatTag != 0x165) {
        fn_82A5E128(format, description, sizeof(description));
    }
    return valid;
}
