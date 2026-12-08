extern int lbl_820A6D30[16];
extern const double lbl_820A6D70;

unsigned int fn_82A7B330(const float *src, unsigned int count, unsigned char *dst, unsigned int dstSize,
                         unsigned short blockSamples)
{
    unsigned char *start;
    double scale;

    if (count == 0 || dstSize == 0) {
        return 0;
    }
    start = dst;
    count >>= 2;
    if (count != 0) {
        scale = lbl_820A6D70;
        do {
            unsigned int n = count < blockSamples ? count : blockSamples;
            int delta;
            int sample1;
            int sample2;

            delta = 0x80;
            count -= n;
            *dst = 1;
            dst++;
            *(short *)dst = 0x80;
            dst += 2;
            n--;
            sample2 = (int)(*src * scale);
            src++;
            if (n != 0) {
                sample1 = (int)(*src * scale);
                src++;
                n--;
            } else {
                sample1 = 0;
            }
            *(short *)dst = (short)sample1;
            dst += 2;
            *(short *)dst = (short)sample2;
            dst += 2;
            while (n != 0) {
                int predict;
                int hi;
                int lo;
                int decoded;
                int newDelta;

                predict = (sample1 << 1) - sample2;
                hi = ((int)(*src * scale) - predict) / delta;
                src++;
                n--;
                if (hi > 7) {
                    hi = 7;
                } else if (hi < -8) {
                    hi = -8;
                }
                decoded = hi * delta + predict;
                if (decoded > 0x7fff) {
                    decoded = 0x7fff;
                } else if (decoded < -0x8000) {
                    decoded = -0x8000;
                }
                newDelta = (lbl_820A6D30[hi & 0xf] * delta) >> 8;
                if (newDelta < 16) {
                    newDelta = 16;
                }
                sample2 = sample1;
                delta = newDelta;
                sample1 = decoded;
                if (n != 0) {
                    n--;
                    predict = (sample1 << 1) - sample2;
                    lo = ((int)(*src * scale) - predict) / delta;
                    src++;
                    if (lo > 7) {
                        lo = 7;
                    } else if (lo < -8) {
                        lo = -8;
                    }
                    decoded = delta * lo + predict;
                    if (decoded > 0x7fff) {
                        decoded = 0x7fff;
                    } else if (decoded < -0x8000) {
                        decoded = -0x8000;
                    }
                    newDelta = (lbl_820A6D30[lo & 0xf] * delta) >> 8;
                    if (newDelta < 16) {
                        newDelta = 16;
                    }
                    sample2 = sample1;
                    delta = newDelta;
                    sample1 = decoded;
                } else {
                    lo = 0;
                }
                *dst = (unsigned char)((hi << 4) | (lo & 0xf));
                dst++;
            }
        } while (count != 0);
    }
    return dst - start;
}
