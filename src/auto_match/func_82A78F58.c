extern const int lbl_820A6CF8[7];
extern const int lbl_820A6D14[7];
extern const int lbl_820A6D30[16];

static __forceinline int sample(const unsigned char *p)
{
    return p[0] + (p[1] << 8);
}

static __forceinline int distance(int a, int b)
{
    return a > b ? a - b : b - a;
}

static __forceinline int encode(int input, int predicted, int *delta, int *decoded)
{
    int code = (input - predicted) / *delta;
    int value;
    if (code > 7)
        code = 7;
    else if (code < -8)
        code = -8;
    value = code * *delta + predicted;
    if (value > 32767)
        value = 32767;
    else if (value < -32768)
        value = -32768;
    *delta = (lbl_820A6D30[code & 15] * *delta) >> 8;
    if (*delta < 16)
        *delta = 16;
    *decoded = value;
    return code;
}

// Test each predictor on the block, then encode with the smallest accumulated error.
unsigned fn_82A78F58(const unsigned char *src, unsigned bytes, unsigned char *out, unsigned capacity,
                     unsigned short blockSize)
{
    unsigned char *start;
    unsigned left;
    if (!bytes || !capacity)
        return 0;
    left = bytes >> 1;
    start = out;
    while (left) {
        int initial[5];
        unsigned errors[7];
        int deltas[7];
        unsigned i, j, best, minimum;
        unsigned count = left < blockSize ? left : blockSize;
        int prev, cur, a, b, delta;
        const unsigned char *read;
        left -= count;
        read = src;
        for (i = 0; i < 5; i++) {
            if (i < count) {
                initial[i] = sample(read);
                read += 2;
            } else
                initial[i] = 0;
        }
        src += 4;
        for (i = 0; i < 7; i++) {
            int error;
            const unsigned char *cursor;
            errors[i] = 0;
            a = lbl_820A6CF8[i];
            b = lbl_820A6D14[i];
            error = distance((initial[0] * b + initial[1] * a) >> 8, initial[2]);
            error += distance((initial[1] * b + initial[2] * a) >> 8, initial[3]);
            error += distance((initial[2] * b + initial[3] * a) >> 8, initial[4]);
            delta = error / 12;
            if (delta < 16)
                delta = 16;
            deltas[i] = delta;
            cursor = src;
            cur = initial[1];
            prev = initial[0];
            for (j = 2; j < count; j++) {
                int value = sample(cursor);
                int decoded;
                int diff;
                cursor += 2;
                encode(value, (prev * b + cur * a) >> 8, &delta, &decoded);
                diff = decoded - value;
                errors[i] += (int)((unsigned)diff * diff) >> 7;
                prev = cur;
                cur = decoded;
            }
        }
        best = 0;
        minimum = errors[0];
        for (i = 1; i < 7; i++)
            if (errors[i] < minimum) {
                best = i;
                minimum = errors[i];
            }
        a = lbl_820A6CF8[best];
        b = lbl_820A6D14[best];
        delta = deltas[best];
        prev = initial[0];
        cur = initial[1];
        *out++ = (unsigned char)best;
        // The predictor byte precedes the three packed 16-bit header fields.
        *(short *)out = (short)delta;
        out += 2;
        *(short *)out = (short)cur;
        out += 2;
        *(short *)out = (short)prev;
        out += 2;
        count -= 2;
        while (count) {
            int next, high, low;
            int input = sample(src);
            src += 2;
            --count;
            high = encode(input, (b * prev + a * cur) >> 8, &delta, &next);
            prev = cur;
            cur = next;
            if (count) {
                input = sample(src);
                src += 2;
                --count;
                low = encode(input, (a * cur + b * prev) >> 8, &delta, &next);
                prev = cur;
                cur = next;
            } else
                low = 0;
            *out++ = (unsigned char)(((unsigned)high << 4) | (low & 15));
        }
    }
    return out - start;
}
