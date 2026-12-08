extern const int lbl_820A6D30[16];
extern const double lbl_820A6D70;

unsigned int fn_82A7B9A8(const float *src, unsigned int size, unsigned char *dst, void *format,
                         unsigned short samplesPerBlock)
{
    unsigned char *start;
    unsigned int frames;
    double scale;

    if (size == 0 || format == 0) {
        return 0;
    }
    start = dst;
    frames = size >> 3;
    if (frames != 0) {
        scale = lbl_820A6D70;
        do {
            unsigned int count = frames < samplesPerBlock ? frames : samplesPerBlock;
            int deltaL;
            int deltaR;
            int s1L;
            int s1R;
            int s2L;
            int s2R;

            deltaL = 128;
            deltaR = 128;
            frames -= count;
            *dst = 1;
            dst++;
            *dst = 1;
            dst++;
            *(short *)dst = 128;
            dst += 2;
            *(short *)dst = 128;
            dst += 2;
            count--;
            s2L = (int)(*src * scale);
            src++;
            s2R = (int)(*src * scale);
            src++;
            if (count != 0) {
                count--;
                s1L = (int)(*src * scale);
                src++;
                s1R = (int)(*src * scale);
                src++;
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
            while (count != 0) {
                int predict;
                int codeL;
                int codeR;
                int decoded;
                int newDelta;

                predict = (s1L << 1) - s2L;
                codeL = ((int)(*src * scale) - predict) / deltaL;
                src++;
                if (codeL > 7) {
                    codeL = 7;
                } else if (codeL < -8) {
                    codeL = -8;
                }
                decoded = codeL * deltaL + predict;
                if (decoded > 0x7fff) {
                    decoded = 0x7fff;
                } else if (decoded < -0x8000) {
                    decoded = -0x8000;
                }
                newDelta = (lbl_820A6D30[codeL & 0xf] * deltaL) >> 8;
                if (newDelta < 16) {
                    newDelta = 16;
                }
                s2L = s1L;
                deltaL = newDelta;
                s1L = decoded;

                predict = (s1R << 1) - s2R;
                codeR = ((int)(*src * scale) - predict) / deltaR;
                src++;
                if (codeR > 7) {
                    codeR = 7;
                } else if (codeR < -8) {
                    codeR = -8;
                }
                decoded = codeR * deltaR + predict;
                if (decoded > 0x7fff) {
                    decoded = 0x7fff;
                } else if (decoded < -0x8000) {
                    decoded = -0x8000;
                }
                newDelta = (lbl_820A6D30[codeR & 0xf] * deltaR) >> 8;
                if (newDelta < 16) {
                    newDelta = 16;
                }
                s2R = s1R;
                deltaR = newDelta;
                s1R = decoded;
                *dst = (unsigned char)((codeL << 4) | (codeR & 0xf));
                dst++;
                count--;
            }
        } while (frames != 0);
    }
    return dst - start;
}
