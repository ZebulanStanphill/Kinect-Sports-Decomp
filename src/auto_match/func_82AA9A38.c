typedef struct Desc_82AA9058 {
    char pad00[0x14];
    unsigned short channelMask; /* 0x14 */
    unsigned short format;       /* 0x16 */
    char pad18[0x24 - 0x18];
    int sampleCount; /* 0x24 */
    char pad28[0x34 - 0x28];
    unsigned short channelCount; /* 0x34 */
} Desc_82AA9058;

void fn_82AA9058(Desc_82AA9058 *desc, int index, int *isLast, int *isPaired, int *isMasked);

void fn_82AA9A38(Desc_82AA9058 *desc, int channelStride, int *samples, int offset, short **outputs,
                 int copyPlain, int copyLast, int bits, int interleaved)
{
    int scale = 0x8000 >> (16 - bits);
    int maxValue = scale - 1;
    int minValue = -scale;
    int total = desc->sampleCount;
    int count;
    int step;
    int channel;

    if (interleaved != 0) {
        count = total >> 1;
        step = 2;
    } else {
        count = total;
        step = 1;
    }
    for (channel = 0; channel < desc->channelCount; channel++) {
        int isLast;
        int isPaired;
        int isMasked;
        int copy;
        int *p;
        short *out;
        int i;

        fn_82AA9058(desc, channel, &isLast, &isPaired, &isMasked);
        copy = isLast != 0 ? copyLast : copyPlain;
        if (isMasked != 0) {
            copy = 1;
        }
        p = samples + offset + channel * channelStride;
        out = outputs[channel];
        if (copy != 0) {
            for (i = 0; i < count; i++) {
                *out++ = (short)*p;
                p += step;
            }
        } else {
            for (i = 0; i < count; i++) {
                int value = (*p + 8) >> 4;
                if (value > maxValue) {
                    value = maxValue;
                } else if (value < minValue) {
                    value = minValue;
                }
                p += step;
                *out++ = (short)value;
            }
        }
    }
}
