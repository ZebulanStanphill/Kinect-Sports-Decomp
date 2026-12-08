#include <string.h>

typedef struct Guid_82A49DF8 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82A49DF8;

typedef struct AdpcmCoef_82A49DF8 {
    short coef1;
    short coef2;
} AdpcmCoef_82A49DF8;

typedef struct WaveFormat_82A49DF8 {
    unsigned short formatTag;      /* 0x0 */
    unsigned short channels;       /* 0x2 */
    unsigned int samplesPerSec;    /* 0x4 */
    unsigned int avgBytesPerSec;   /* 0x8 */
    unsigned short blockAlign;     /* 0xc */
    unsigned short bitsPerSample;  /* 0xe */
    unsigned short extraSize;      /* 0x10 */
    union {
        unsigned short validBitsPerSample; /* 0x12 */
        unsigned short samplesPerBlock;    /* 0x12 */
    } samples;
    union {
        struct {
            unsigned int channelMask;      /* 0x14 */
            Guid_82A49DF8 subFormat;       /* 0x18 */
        } extensible;
        struct {
            unsigned short numCoef;        /* 0x14 */
            AdpcmCoef_82A49DF8 coef[7];    /* 0x16 */
        } adpcm;
    } u;
} WaveFormat_82A49DF8;

extern const Guid_82A49DF8 lbl_8208E050;
extern const short lbl_82089AB0[2][8];
extern const unsigned int lbl_8315D964[8];

void fn_82A49DF8(WaveFormat_82A49DF8 *format, unsigned int size, unsigned short formatTag, unsigned short channels,
                 unsigned int sampleRate, unsigned short bitsPerSample, unsigned short validBits, int channelMask,
                 unsigned short samplesPerBlock)
{
    Guid_82A49DF8 subFormat;
    unsigned short blockAlign;
    int i;

    if (bitsPerSample == 0) {
        if (formatTag == 2) {
            bitsPerSample = 4;
        } else {
            bitsPerSample = (formatTag == 3) ? 32 : 0;
        }
    }
    format->channels = channels;
    format->samplesPerSec = sampleRate;
    format->bitsPerSample = bitsPerSample;
    format->extraSize = (unsigned short)(size - 18);
    if (formatTag != 2) {
        blockAlign = (unsigned short)(bitsPerSample * channels / 8);
        format->blockAlign = blockAlign;
        format->avgBytesPerSec = blockAlign * sampleRate;
    } else {
        format->u.adpcm.numCoef = 7;
        format->samples.samplesPerBlock = samplesPerBlock;
        blockAlign = (unsigned short)((samplesPerBlock - 2) * channels * 4 / 8 + channels * 7);
        format->blockAlign = blockAlign;
        format->avgBytesPerSec = blockAlign * sampleRate / samplesPerBlock;
        for (i = 0; i < 7; i++) {
            format->u.adpcm.coef[i].coef1 = lbl_82089AB0[0][i];
            format->u.adpcm.coef[i].coef2 = lbl_82089AB0[1][i];
        }
    }
    if (size != 0x28) {
        format->formatTag = formatTag;
    } else {
        format->formatTag = 0xfffe;
        subFormat = lbl_8208E050;
        subFormat.data1 = formatTag;
        memcpy(&format->u.extensible.subFormat, &subFormat, sizeof(subFormat));
        if (validBits == 0) {
            validBits = bitsPerSample;
        }
        format->samples.validBitsPerSample = validBits;
        if (channelMask == -1) {
            channelMask = 0;
            if (channels >= 1 && channels <= 8) {
                channelMask = lbl_8315D964[channels - 1];
            }
            format->u.extensible.channelMask = channelMask;
        } else {
            format->u.extensible.channelMask = channelMask;
        }
    }
}
