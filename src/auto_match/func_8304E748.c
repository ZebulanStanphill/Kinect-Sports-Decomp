typedef struct AdpcmHeader_8304E748 {
    short predictor;
    unsigned char stepIndex;
    unsigned char reserved;
    unsigned char data[32];
} AdpcmHeader_8304E748;

extern const short lbl_8217DC98[16];
extern const short lbl_8217DCB8[89];

static __inline int DecodeNibble_8304E748(int nibble, int *stepIndex, int sample)
{
    int diff = lbl_8217DCB8[*stepIndex] * ((nibble & 7) * 2 + 1) / 8;
    int index;

    if (nibble & 8) {
        diff = -diff;
    }
    sample += diff;
    if ((short)sample != sample) {
        sample = sample < -0x8000 ? -0x8000 : 0x7FFF;
    }
    index = lbl_8217DC98[nibble] + *stepIndex;
    if (index < 0) {
        index = 0;
    } else if (index >= 0x59) {
        index = 0x58;
    }
    *stepIndex = index;
    return sample;
}

int fn_8304E748(const unsigned char *source, short *dest, unsigned int blockCount,
                int blockAlign, int stride)
{
    const AdpcmHeader_8304E748 *block = (const AdpcmHeader_8304E748 *)source;

    while (blockCount != 0) {
        const unsigned char *data = block->data;
        int sample = block->predictor;
        int stepIndex = block->stepIndex;
        int i;

        blockCount--;
        *dest = (short)sample;
        dest += stride;
        for (i = 0; i < 31; i++) {
            unsigned int value = *data++;

            sample = DecodeNibble_8304E748(value & 0xF, &stepIndex, sample);
            *dest = (short)sample;
            dest += stride;
            sample = DecodeNibble_8304E748(value >> 4, &stepIndex, sample);
            *dest = (short)sample;
            dest += stride;
        }
        sample = DecodeNibble_8304E748(*data & 0xF, &stepIndex, sample);
        *dest = (short)sample;
        dest += stride;
        block = (const AdpcmHeader_8304E748 *)((const unsigned char *)block + blockAlign);
    }
    return 1;
}
