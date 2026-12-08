extern const int lbl_820A6D30[16];

static __forceinline int EncodeNibble(int sample, int s1, int s2, int delta, int *newSample, int *newDelta)
{
    int predict = s1 * 2 - s2;
    int error = (sample - predict) / delta;
    int value;

    if (error > 7) {
        error = 7;
    } else if (error < -8) {
        error = -8;
    }
    value = predict + error * delta;
    if (value > 32767) {
        value = 32767;
    } else if (value < -32768) {
        value = -32768;
    }
    *newSample = value;
    delta = (lbl_820A6D30[error & 0xf] * delta) >> 8;
    if (delta < 16) {
        delta = 16;
    }
    *newDelta = delta;
    return error;
}

unsigned int fn_82A7B550(const unsigned char *src, unsigned int size, unsigned char *dst, void *format,
                         unsigned short samplesPerBlock)
{
    unsigned char *start = dst;
    unsigned int frames;

    if (size == 0 || format == 0) {
        return 0;
    }
    frames = size >> 1;
    while (frames != 0) {
        unsigned int count = frames < samplesPerBlock ? frames : samplesPerBlock;
        int deltaL = 128;
        int deltaR = 128;
        int s1L;
        int s1R;
        int s2L;
        int s2R;
        unsigned int i;

        frames -= count;
        *dst++ = 1;
        *dst++ = 1;
        *(short *)dst = 128;
        dst += 2;
        *(short *)dst = 128;
        dst += 2;
        s2L = (*src++ - 128) << 8;
        s2R = (*src++ - 128) << 8;
        count--;
        if (count != 0) {
            s1L = (*src++ - 128) << 8;
            s1R = (*src++ - 128) << 8;
            count--;
        } else {
            s1L = 0;
            s1R = 0;
        }
        *(short *)dst = (short)s1L;
        dst += 2;
        *(short *)dst = (short)s1R;
        dst += 2;
        *(short *)dst = (short)s2L;
        dst += 2;
        *(short *)dst = (short)s2R;
        dst += 2;
        for (i = 0; i < count; i++) {
            int sampleL;
            int sampleR;
            int codeL;
            int codeR;

            codeL = EncodeNibble((*src++ - 128) << 8, s1L, s2L, deltaL, &sampleL, &deltaL);
            codeR = EncodeNibble((*src++ - 128) << 8, s1R, s2R, deltaR, &sampleR, &deltaR);
            s2L = s1L;
            s1L = sampleL;
            s2R = s1R;
            s1R = sampleR;
            *dst++ = (unsigned char)((codeL << 4) | (codeR & 0xf));
        }
    }
    return dst - start;
}
