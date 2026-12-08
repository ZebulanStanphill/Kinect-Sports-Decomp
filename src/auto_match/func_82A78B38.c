/* MS-ADPCM style mono block encoder: 8-bit unsigned PCM in, 4-bit nibbles out. */

extern const int lbl_820A6CF8[7];  /* coefficient 1 */
extern const int lbl_820A6D14[7];  /* coefficient 2 */
extern const int lbl_820A6D30[16]; /* delta adaptation */

unsigned int fn_82A78B38(const unsigned char *src, unsigned int count,
                         unsigned char *dst, unsigned int dstSize,
                         unsigned short blockSamples)
{
    unsigned char *start;
    const unsigned char *p;
    unsigned int blockLen;
    unsigned int i;
    unsigned int best;
    unsigned int bestErr;
    int samples[5];
    unsigned int errors[7];
    int deltas[7];
    int coef1;
    int coef2;
    int delta;
    int s1;
    int s2;
    int pred;
    int sample;
    int nib1;
    int nib2;
    int d0;
    int d1;
    int d2;

    if (count == 0 || dstSize == 0)
        return 0;

    start = dst;
    do {
        blockLen = count;
        if (blockLen >= blockSamples)
            blockLen = blockSamples;
        count -= blockLen;

        p = src;
        for (i = 0; i < 5; i++) {
            if (i < blockLen)
                samples[i] = (*p++ - 0x80) << 8;
            else
                samples[i] = 0;
        }

        for (i = 0; i < 7; i++) {
            coef1 = lbl_820A6CF8[i];
            coef2 = lbl_820A6D14[i];
            errors[i] = 0;

            pred = (samples[0] * coef2 + samples[1] * coef1) >> 8;
            d0 = pred > samples[2] ? pred - samples[2] : samples[2] - pred;
            pred = (samples[1] * coef2 + samples[2] * coef1) >> 8;
            d1 = pred > samples[3] ? pred - samples[3] : samples[3] - pred;
            pred = (samples[2] * coef2 + samples[3] * coef1) >> 8;
            d2 = pred > samples[4] ? pred - samples[4] : samples[4] - pred;
            delta = (d0 + d1 + d2) / 12;
            if (delta < 16)
                delta = 16;
            deltas[i] = delta;

            if (blockLen > 2) {
                unsigned int j;
                s1 = samples[1];
                s2 = samples[0];
                for (j = 2; j < blockLen; j++) {
                    int nib;
                    int value;
                    int diff;
                    pred = (s2 * coef2 + s1 * coef1) >> 8;
                    sample = (src[j] - 0x80) << 8;
                    nib = (sample - pred) / delta;
                    if (nib > 7)
                        nib = 7;
                    else if (nib < -8)
                        nib = -8;
                    value = nib * delta + pred;
                    if (value > 32767)
                        value = 32767;
                    else if (value < -32768)
                        value = -32768;
                    delta = (lbl_820A6D30[nib & 15] * delta) >> 8;
                    if (delta < 16)
                        delta = 16;
                    diff = value - sample;
                    errors[i] += (diff * diff) >> 7;
                    s2 = s1;
                    s1 = value;
                }
            }
        }

        best = 0;
        bestErr = errors[0];
        if (errors[1] < bestErr) {
            best = 1;
            bestErr = errors[1];
        }
        if (errors[2] < bestErr) {
            best = 2;
            bestErr = errors[2];
        }
        if (errors[3] < bestErr) {
            best = 3;
            bestErr = errors[3];
        }
        if (errors[4] < bestErr) {
            best = 4;
            bestErr = errors[4];
        }
        if (errors[5] < bestErr) {
            best = 5;
            bestErr = errors[5];
        }
        if (errors[6] < bestErr)
            best = 6;

        coef1 = lbl_820A6CF8[best];
        delta = deltas[best];
        coef2 = lbl_820A6D14[best];
        s1 = samples[1];
        s2 = samples[0];
        *dst = (unsigned char)best;
        *(short *)(dst + 1) = (short)delta;
        *(short *)(dst + 3) = (short)s1;
        *(short *)(dst + 5) = (short)s2;
        dst += 7;
        src += 2;
        blockLen -= 2;

        while (blockLen != 0) {
            int value;
            pred = (s2 * coef2 + s1 * coef1) >> 8;
            sample = (*src++ - 0x80) << 8;
            blockLen--;
            nib1 = (sample - pred) / delta;
            if (nib1 > 7)
                nib1 = 7;
            else if (nib1 < -8)
                nib1 = -8;
            value = nib1 * delta + pred;
            if (value > 32767)
                value = 32767;
            else if (value < -32768)
                value = -32768;
            delta = (lbl_820A6D30[nib1 & 15] * delta) >> 8;
            if (delta < 16)
                delta = 16;
            s2 = s1;
            s1 = value;

            if (blockLen != 0) {
                pred = (s1 * coef1 + s2 * coef2) >> 8;
                sample = (*src++ - 0x80) << 8;
                blockLen--;
                nib2 = (sample - pred) / delta;
                if (nib2 > 7)
                    nib2 = 7;
                else if (nib2 < -8)
                    nib2 = -8;
                value = delta * nib2 + pred;
                if (value > 32767)
                    value = 32767;
                else if (value < -32768)
                    value = -32768;
                delta = (lbl_820A6D30[nib2 & 15] * delta) >> 8;
                if (delta < 16)
                    delta = 16;
                s2 = s1;
                s1 = value;
            } else {
                nib2 = 0;
            }
            *dst++ = (unsigned char)((nib1 << 4) | (nib2 & 15));
        }
    } while (count != 0);

    return dst - start;
}
