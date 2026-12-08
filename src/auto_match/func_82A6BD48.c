typedef struct Range_82A6BD48 {
    char pad0[0x8];
    unsigned short *values; /* 0x8: values[-1] and values[0] */
} Range_82A6BD48;

typedef struct Channel_82A6BD48 {
    char pad0[0x1a8];
    Range_82A6BD48 *range; /* 0x1a8 */
    char pad1ac[0x544];
} Channel_82A6BD48;

typedef struct Decoder_82A6BD48 {
    char pad0[0x22];
    unsigned short channelCount; /* 0x22 */
    char pad24[0x18];
    int level;                   /* 0x3c */
    char pad40[0x70];
    int disabled;                /* 0xb0 */
    char padB4[0x8c];
    Channel_82A6BD48 *channels;  /* 0x140 */
    char pad144[0x78];
    int shiftDown;               /* 0x1bc */
    int shiftUp;                 /* 0x1c0 */
    int pad1c4;
    int shift;                   /* 0x1c8 */
} Decoder_82A6BD48;

int fn_82A6BD48(Decoder_82A6BD48 *self)
{
    int maxHigh = 0;
    int maxLow = 0;
    int i;
    int count;
    int low;
    int high;
    unsigned short *values;

    if (self->level > 2 && self->disabled == 0) {
        count = self->channelCount;
        for (i = 0; i < count; i++) {
            values = self->channels[i].range->values;
            low = (short)values[-1];
            high = (short)values[0];
            if (self->shiftDown != 0) {
                high >>= self->shift;
                low >>= self->shift;
            } else if (self->shiftUp != 0) {
                high <<= self->shift;
                low <<= self->shift;
            }
            if (low > maxLow) {
                maxLow = low;
            }
            if (high > maxHigh) {
                maxHigh = high;
            }
        }
        return (maxLow + maxHigh) / 2;
    }
    return 0;
}
