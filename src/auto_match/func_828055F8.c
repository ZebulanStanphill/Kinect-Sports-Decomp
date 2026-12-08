typedef struct Track_828055F8 {
    char pad0[4];
    float *scales;
    float *defaults;
    char padC[0x12];
    unsigned short count;
    char pad20[6];
    unsigned char wide;
} Track_828055F8;

typedef struct Owner_828055F8 {
    char pad0[0x2c];
    unsigned int *usedBits;
} Owner_828055F8;

void fn_828055F8(Track_828055F8 *track, const char **data, const unsigned char **nibbles, unsigned char **out,
                 Owner_828055F8 *owner, unsigned char mask, unsigned int *bitIndex, unsigned int index,
                 int column, float **dst, unsigned char *nibbleShift)
{
    unsigned int bit;

    for (bit = 0x80; bit != 0x10; bit >>= 1) {
        float value;
        float *dst0;
        float *dst1;
        float *dst2;
        float *dst3;

        if (index >= track->count) {
            return;
        }
        if (mask & bit) {
            if (track->wide) {
                value = (float)*(const int *)*data;
                *data += 4;
            } else {
                value = (float)*(const short *)*data;
                *data += 2;
            }
            if (mask & (bit >> 3)) {
                value = track->scales[index] * value;
            } else {
                if (bitIndex != 0) {
                    owner->usedBits[*bitIndex >> 5] |= 1 << (*bitIndex & 0x1f);
                }
                if (track->wide) {
                    **out = **nibbles + 1;
                    (*out)++;
                    (*nibbles)++;
                } else {
                    **out = ((**nibbles >> (*nibbleShift * 4)) & 0xf) + 1;
                    (*out)++;
                    *nibbles += *nibbleShift;
                    *nibbleShift = !*nibbleShift;
                }
                dst0 = dst[0];
                dst1 = dst[1];
                dst2 = dst[2];
                dst3 = dst[3];
                dst0[column] = 0.0f;
                dst1[column] = 0.0f;
                dst2[column] = 0.0f;
                dst3[column] = 0.0f;
                goto next;
            }
        } else {
            value = track->defaults[index];
        }
        dst0 = dst[0];
        dst1 = dst[1];
        dst2 = dst[2];
        dst3 = dst[3];
        dst0[column] = value;
        dst1[column] = value;
        dst2[column] = value;
        dst3[column] = value;
    next:
        column++;
        if (bitIndex != 0) {
            (*bitIndex)++;
        }
        index++;
    }
}
