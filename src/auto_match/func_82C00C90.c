typedef struct WaveFormat_82C00C90 {
    unsigned short formatTag;     /* 0x00 */
    unsigned short channels;      /* 0x02 */
    unsigned int samplesPerSec;   /* 0x04 */
    unsigned int avgBytesPerSec;  /* 0x08 */
    unsigned short blockAlign;    /* 0x0c */
    unsigned short bitsPerSample; /* 0x0e */
    unsigned short extraSize;     /* 0x10 */
} WaveFormat_82C00C90;

extern void *memset(void *dst, int value, unsigned int size);

int fn_82C00C90(void *self, unsigned int bitsPerSample, unsigned int channels, unsigned int sampleRate,
                WaveFormat_82C00C90 *format)
{
    int hr = 0;

    memset((unsigned char *)format, 0, 0x12);
    if (channels < 1 || channels > 64)
        hr = 0x80070057;
    else
        format->channels = (unsigned short)channels;
    if (hr >= 0) {
        if (sampleRate == 0)
            hr = 0x80070057;
        else
            format->samplesPerSec = sampleRate;
    }
    if (hr >= 0) {
        switch (bitsPerSample) {
        case 8:
        case 16:
            format->formatTag = 1;
            format->bitsPerSample = (unsigned short)bitsPerSample;
            format->blockAlign = (unsigned short)(bitsPerSample / 8 * format->channels);
            break;
        case 24:
        case 32:
            format->formatTag = 3;
            format->bitsPerSample = 32;
            format->blockAlign = (unsigned short)(format->channels * 4);
            break;
        default:
            hr = 0x80070057;
            break;
        }
    }
    if (hr >= 0) {
        format->avgBytesPerSec = format->blockAlign * sampleRate;
    }
    return hr;
}
