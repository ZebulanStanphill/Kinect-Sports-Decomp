typedef unsigned int uint;
typedef unsigned short ushort;

typedef struct Decoder_82BDF030 {
    char pad[0x138];
    int remaining, unused, current, bitCount;
    ushort *next;
    int initialized, seed[4];
} Decoder_82BDF030;

extern const double lbl_820E8848;
extern int lbl_8329EC80;
extern int lbl_831724F4[7], lbl_83175010[8], lbl_83174FF0[8];
extern ushort *lbl_831738F4[7];
extern float lbl_83173910[2][20], lbl_83173F80[7][14];
extern double fabs(double);

static __forceinline int randomWord(Decoder_82BDF030 *d)
{
    int n = (int)((uint)d->seed[0] + (uint)d->seed[3]);
    if (n & 0x8000)
        n = (int)((uint)n + 1);
    d->seed[3] = d->seed[2];
    d->seed[2] = d->seed[1];
    d->seed[1] = d->seed[0];
    d->seed[0] = n;
    return n;
}

/* The 16-bit window spans the previously consumed word and the next word. */
static __forceinline uint peekBits(Decoder_82BDF030 *d)
{
    return ((uint)d->next[-1] << (16 - d->bitCount)) | ((uint)d->next[0] >> (ushort)d->bitCount);
}

static __forceinline void advance(Decoder_82BDF030 *d, int count)
{
    d->bitCount -= count;
    if (d->bitCount < 0) {
        d->current = (short)*d->next++;
        d->bitCount += 16;
    }
}

static __forceinline float signedValue(float value, uint bits, int *position, float scale, float negative)
{
    if (value == 0.0f)
        return 0.0f;
    if ((bits >> *position & 1) == 0)
        value *= negative;
    else
        value *= scale;
    (*position)--;
    return value;
}

#define NEXT_BRANCH()                                                                                        \
    do {                                                                                                     \
        code = node[bit];                                                                                    \
        d->remaining--;                                                                                      \
        --pos;                                                                                               \
        bit = (bits >> pos) & 1;                                                                             \
        node = tree + code;                                                                                  \
        leaf = code & 1;                                                                                     \
    } while (0)

void fn_82BDF030(Decoder_82BDF030 *d, int regions, float *scales, int *categories, float *coefficients,
                 int gain)
{
    float factor = (float)gain;
    int region, failed;
    if (!d->initialized) {
        d->initialized = 1;
        d->seed[0] = 1;
        d->seed[1] = 1;
        d->seed[2] = 1;
        d->seed[3] = 1;
    }
    failed = 0;
    for (region = 0; region < regions; region++) {
        int category = categories[region];
        float scale = scales[region], negative = -scale;
        float *out = coefficients + lbl_8329EC80 * region;
        int i;
        /* Odd tree entries are leaves. The remaining bits encode centroid indices. */
        if (category < 7 && category >= 0) {
            int width = lbl_831724F4[category];
            int vectors = lbl_83175010[category];
            ushort *tree = lbl_831738F4[category];
            int dimension = lbl_83174FF0[category];
            uint mask = (1u << width) - 1;
            for (i = 0; i < vectors; i++) {
                ushort *node = tree;
                uint code, bits, leaf;
                int pos, j;
                float value;
                do {
                    bits = peekBits(d);
                    pos = 15;
                    {
                        uint bit = (bits >> 15) & 1;
                        do {
                            NEXT_BRANCH();
                            if (leaf)
                                break;
                            NEXT_BRANCH();
                            if (leaf)
                                break;
                            NEXT_BRANCH();
                            if (leaf)
                                break;
                            code = node[bit];
                            d->remaining--;
                            --pos;
                            if (pos >= 0)
                                bit = (bits >> pos) & 1;
                            node = tree + code;
                            leaf = code & 1;
                        } while (!leaf && pos >= 0);
                    }
                    advance(d, 15 - pos);
                } while (!leaf && d->remaining > 0);
                if (d->remaining < 0) {
                    failed = 1;
                    break;
                }
                code >>= 1;
                bits = peekBits(d);
                pos = 15;
                value = lbl_83173F80[category][code & mask];
                if (dimension & 1) {
                    if (value == 0.0f)
                        *out++ = 0.0f;
                    else {
                        *out++ = signedValue(value, bits, &pos, scale, negative) * factor;
                    }
                    code >>= width;
                    value = lbl_83173F80[category][code & mask];
                }
                for (j = 0; j < (dimension & 0xfffe); j += 2) {
                    float a = signedValue(value, bits, &pos, scale, negative);
                    float b;
                    code >>= width;
                    value = lbl_83173F80[category][code & mask];
                    b = signedValue(value, bits, &pos, scale, negative);
                    code >>= width;
                    *out++ = a * factor;
                    *out++ = b * factor;
                    value = lbl_83173F80[category][code & mask];
                }
                {
                    int consumed = 15 - pos;
                    advance(d, consumed);
                    d->remaining -= consumed;
                }
                if (d->remaining < 0) {
                    failed = 1;
                    break;
                }
            }
            if (failed == 1) {
                for (i = region + 1; i < regions; i++)
                    categories[i] = 7;
                category = 7;
                out = coefficients + lbl_8329EC80 * region;
            }
        }
        /* Categories 5 and 6 fill only zero coefficients. Category 7 replaces the whole region. */
        if (category == 5 || category == 6) {
            float noise;
            int a, b;
            uint count = 0;
            float *samples = coefficients + lbl_8329EC80 * region;
            /* Count nonzero bit patterns, including negative zero. */
            uint *words = (uint *)samples;
            if (category == 6) {
                for (i = 0; i < lbl_8329EC80; i += 4) {
                    count += *words++ != 0;
                    count += *words++ != 0;
                    count += *words++ != 0;
                    count += *words++ != 0;
                }
                if (count >= 20)
                    count = 19;
                noise = lbl_83173910[1][count];
            } else {
                double threshold = 2.0 * scale;
                for (i = 0; i < lbl_8329EC80; i += 4) {
                    if (*words++) {
                        count++;
                        if (fabs(samples[i + 0]) > threshold)
                            count += 3;
                    }
                    if (*words++) {
                        count++;
                        if (fabs(samples[i + 1]) > threshold)
                            count += 3;
                    }
                    if (*words++) {
                        count++;
                        if (fabs(samples[i + 2]) > threshold)
                            count += 3;
                    }
                    if (*words++) {
                        count++;
                        if (fabs(samples[i + 3]) > threshold)
                            count += 3;
                    }
                }
                if (count >= 20)
                    count = 19;
                noise = lbl_83173910[0][count];
            }
            noise *= scale;
            negative = -noise;
            a = randomWord(d);
            b = randomWord(d);
            out = coefficients + lbl_8329EC80 * region;
            for (i = 0; i < 20; i += 4) {
                if (!out[0]) {
                    float fill = noise;
                    if (!(a & 1))
                        fill = negative;
                    out[0] = fill;
                }
                if (!out[1]) {
                    float fill = noise;
                    if (!(b & 1))
                        fill = negative;
                    out[1] = fill;
                }
                if (!out[2]) {
                    float fill = noise;
                    if (!(a & 2))
                        fill = negative;
                    out[2] = fill;
                }
                if (!out[3]) {
                    float fill = noise;
                    if (!(b & 2))
                        fill = negative;
                    out[3] = fill;
                }
                a >>= 2;
                b >>= 2;
                out += 4;
            }
        }
        if (category == 7) {
            float noise = scale * lbl_820E8848;
            float negativeNoise = -noise;
            int a = randomWord(d), b = randomWord(d);
            for (i = 0; i < 20; i += 4) {
                {
                    float fill = noise;
                    if (!(a & 1))
                        fill = negativeNoise;
                    *out++ = fill;
                }
                {
                    float fill = noise;
                    if (!(b & 1))
                        fill = negativeNoise;
                    *out++ = fill;
                }
                {
                    float fill = noise;
                    if (!(a & 2))
                        fill = negativeNoise;
                    *out++ = fill;
                }
                {
                    float fill = noise;
                    if (!(b & 2))
                        fill = negativeNoise;
                    *out++ = fill;
                }
                a >>= 2;
                b >>= 2;
            }
        }
    }
    if (failed)
        d->remaining = -1;
}
