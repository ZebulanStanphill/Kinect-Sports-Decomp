typedef struct WaveFormat_82A4F350 {
    unsigned short formatTag;
    unsigned short channels;    /* 0x02 */
    unsigned int samplesPerSec; /* 0x04 */
    unsigned int avgBytesPerSec;
    unsigned short blockAlign;
    unsigned short bitsPerSample; /* 0x0e */
    unsigned short size;          /* 0x10 */
    unsigned short validBits;     /* 0x12 */
    unsigned int channelMask;     /* 0x14 */
} WaveFormat_82A4F350;

typedef struct FormatRef_82A4F350 {
    WaveFormat_82A4F350 *format;
    int x4;
} FormatRef_82A4F350;

typedef struct Obj_82A4F350 {
    char pad0[0xcc];
    unsigned int rateKHz; /* 0xcc */
    char padd0[0xf0 - 0xd0];
    int xf0;
    int xf4;
} Obj_82A4F350;

extern int fn_82A5ED20(Obj_82A4F350 *self, unsigned int a, FormatRef_82A4F350 *in, unsigned int b,
                       FormatRef_82A4F350 *out);
extern unsigned short fn_82A49AC8(const WaveFormat_82A4F350 *format);
extern int fn_82A4ED78(Obj_82A4F350 *self, unsigned int type, unsigned int inChannels,
                       unsigned int outChannels, unsigned int bytesPerSample, unsigned int validBits,
                       unsigned int inMask, unsigned int outMask, int extra);

int fn_82A4F350(Obj_82A4F350 *p, unsigned int unused, FormatRef_82A4F350 *in, unsigned int unused2,
                FormatRef_82A4F350 *out)
{
    unsigned int bits = in->format->bitsPerSample;
    unsigned int valid = bits;
    int hr = fn_82A5ED20(p, 1, in, 1, out);

    if (hr >= 0) {
        WaveFormat_82A4F350 *inFormat = in->format;
        WaveFormat_82A4F350 *outFormat;
        unsigned int inMask = 0;
        unsigned int outMask = 0;
        if (inFormat->formatTag == 0xfffe) {
            inMask = inFormat->channelMask;
            valid = inFormat->validBits;
        }
        outFormat = out->format;
        if (outFormat->formatTag == 0xfffe) {
            outMask = outFormat->channelMask;
        }
        hr = fn_82A4ED78(p, fn_82A49AC8(inFormat), inFormat->channels, outFormat->channels, bits >> 3, valid,
                         inMask, outMask, in->x4);
        p->xf0 = 0;
        p->xf4 = 0;
        p->rateKHz = out->format->samplesPerSec / 1000;
    }
    return hr;
}
