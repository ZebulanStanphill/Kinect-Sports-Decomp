typedef struct WaveFormat_82A4CEB0 {
    unsigned short formatTag;
    unsigned short channels;
    unsigned int samplesPerSec;
    unsigned int avgBytesPerSec;
    unsigned short blockAlign;
    unsigned short bitsPerSample;   /* 0x0e */
    unsigned short size;            /* 0x10 */
    unsigned short validBits;       /* 0x12 */
} WaveFormat_82A4CEB0;

typedef struct Obj_82A4CEB0 {
    char pad0[0x20];
    void *convert;              /* 0x20 */
    void *mix;                  /* 0x24 */
    unsigned int channels;      /* 0x28 */
} Obj_82A4CEB0;

extern int fn_82A5ED20(Obj_82A4CEB0 *self, int a, WaveFormat_82A4CEB0 **format, int b);
extern void *fn_82A68878(void);
extern unsigned short fn_82A49AC8(const WaveFormat_82A4CEB0 *format);
extern void *fn_82A687F0(int type);

int fn_82A4CEB0(Obj_82A4CEB0 *p, int unused, WaveFormat_82A4CEB0 **outFormat, int unused2,
                WaveFormat_82A4CEB0 **inFormat)
{
    unsigned int bits;
    unsigned int valid;
    int hr;
    int type;

    p->convert = 0;
    bits = (*inFormat)->bitsPerSample;
    valid = bits;
    hr = fn_82A5ED20(p, 1, outFormat, 1);
    if (hr >= 0) {
        p->channels = (*outFormat)->channels;
        if ((*inFormat)->formatTag == 0xfffe)
            valid = (*inFormat)->validBits;
        p->mix = fn_82A68878();
        if (fn_82A49AC8(*inFormat) == 1) {
            type = 0;
            if (bits == 0x20) {
                if (valid == 0x20)
                    type = 6;
                else if (valid == 0x18)
                    type = 5;
                else
                    type = 3;
            } else if (bits == 0x18) {
                if (valid == 0x18)
                    type = 4;
                else
                    type = 2;
            } else if (bits == 0x10) {
                type = 1;
            }
        } else {
            type = 7;
        }
        p->convert = fn_82A687F0(type);
    }
    return hr;
}
