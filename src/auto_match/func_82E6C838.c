/* Reconstruct channel coefficients, using noise for flagged bands and the high-frequency tail. */
typedef struct Decoder_82E6C838 {
    float gain;
    char pad04[0xe0 - 4];
    int size;
    char pade4[0x100 - 0xe4];
    int divisor, reserved, start, end;
    char pad110[0x14];
    float noiseScale;
    char pad128[8];
    int bandCount;
    int *bands;
    char pad138[0x1c];
    int *counts;
    int (*edges)[29];
    char pad15c[0x194 - 0x15c];
    int minimum;
    char pad198[0x21c - 0x198];
    int previous;
    unsigned seed;
} Decoder_82E6C838;

typedef struct Noise_82E6C838 {
    char pad[0x168];
    float *samples;
} Noise_82E6C838;

typedef struct Channel_82E6C838 {
    int *coeffs, *exponents;
    int reserved;
    unsigned char *flags;
    float *weights;
    int *levels;
    char pad18[0x20];
    float *out;
    int reserved2;
    int base;
    char pad44[0x76 - 0x44];
    short length;
    char pad78[0xac - 0x78];
    Noise_82E6C838 *noise;
    int *active;
} Channel_82E6C838;

typedef struct Scale_82E6C838 {
    int base, shift, count;
} Scale_82E6C838;

extern float lbl_8208DD70, lbl_82155208;
extern const float lbl_820F3D88[], lbl_820F3EA8[];
extern void *memset(void *, int, unsigned);
extern double fn_82F655D8(double, double);
extern float fn_82C31720(int);
extern float fn_82C378E0(Decoder_82E6C838 *, Channel_82E6C838 *, int);
extern void fn_82C3F5D0(Decoder_82E6C838 *, Channel_82E6C838 *, int *, int *, Scale_82E6C838);
extern int fn_82E6BD90(int, int *, int, int *, Scale_82E6C838);

static __forceinline int log_floor(unsigned value)
{
    int shift = 0;
    while ((value >> shift) > 1)
        ++shift;
    return shift;
}

int fn_82E6C838(Decoder_82E6C838 *dec, Channel_82E6C838 *ch, int unused, int skip)
{
    int *coeffs = ch->coeffs, *exponents = ch->exponents;
    unsigned char *flags = ch->flags;
    float *weights = ch->weights;
    int *levels = ch->levels;
    float *out = ch->out;
    int base = ch->base;
    Noise_82E6C838 *noise = ch->noise;
    int *active = ch->active;
    int i = 0, band = 0, src = 0, index = 0;
    int *edges, *bands, shift, stop;
    Scale_82E6C838 scale;
    memset(active, 0, 0x70);
    scale.base = (dec->size << 6) / ch->length;
    shift = scale.shift = log_floor(scale.base);
    edges = dec->edges[log_floor(dec->divisor / dec->size)];
    scale.count = dec->counts[log_floor(dec->divisor / dec->size)];
    bands = dec->bands;
    fn_82C3F5D0(dec, ch, bands, edges, scale);
    fn_82E6BD90(0, &index, dec->start, edges, scale);
    while (bands[band + 1] <= 0)
        ++band;
    if (i < dec->start) {
        double gain = dec->gain;
        for (; i < dec->start; ++i) {
            int sample, delta;
            float value;
            dec->seed = 1664525 * dec->seed + 1013904223;
            sample = (int)dec->seed >> 2;
            sample += sample >> 2;
            delta = sample - dec->previous;
            dec->previous = sample;
            value = (float)delta * lbl_8208DD70 * dec->noiseScale;
            out[i] = (float)fn_82F655D8(10.0, (exponents[index] - base) * 0.0625f) * value * gain;
        }
    }
    while (i < dec->minimum) {
        int end = fn_82E6BD90(i, &index, dec->minimum, edges, scale);
        float gain = fn_82C378E0(dec, ch, index);
        for (; i < end; ++i, ++src) {
            out[i] = (noise->samples[i] + coeffs[src]) * gain;
            if (coeffs[src])
                active[band] = 1;
        }
        if ((((i + 1) << shift) >> 6) >= edges[index + 1])
            ++index;
        while (i >= bands[band + 1])
            ++band;
    }
    while (i < dec->end) {
        int end;
        if (flags[band] == 1) {
            end = bands[band + 1] < dec->end ? bands[band + 1] : dec->end;
            active[band] = 1;
            if (!skip) {
                float level = fn_82C31720(*levels) * *weights;
                while (i < end) {
                    int exp = exponents[index] - base;
                    int next;
                    float gain;
                    if (exp <= 0) {
                        if (exp < -72)
                            exp = -71;
                        gain = lbl_820F3D88[-exp] / (1 << (-exp >> 2));
                    } else {
                        if (exp >= 62)
                            exp = 62;
                        gain = (1 << (exp >> 2)) * lbl_820F3EA8[exp - 1];
                    }
                    gain *= level;
                    next = fn_82E6BD90(i, &index, end, edges, scale);
                    for (; i < next; ++i)
                        out[i] = noise->samples[i] * gain;
                    if ((((i + 1) << shift) >> 6) >= edges[index + 1])
                        ++index;
                }
            } else
                i = end;
            ++weights;
            ++levels;
        } else {
            float gain;
            end = fn_82E6BD90(i, &index, dec->end, edges, scale);
            if (end > bands[band + 1])
                end = bands[band + 1];
            gain = fn_82C378E0(dec, ch, index);
            for (; i < end; ++i, ++src) {
                out[i] = (noise->samples[i] + coeffs[src]) * gain;
                if (coeffs[src])
                    active[band] = 1;
            }
        }
        if ((((i + 1) << shift) >> 6) >= edges[index + 1])
            ++index;
        while (i >= bands[band + 1])
            ++band;
    }
    stop = ch->length;
    if (i < stop) {
        float gain;
        while ((((dec->end - 1) << shift) >> 6) < edges[index])
            --index;
        gain = fn_82C378E0(dec, ch, index) * lbl_82155208;
        for (; i < stop; ++i)
            out[i] = noise->samples[i] * gain;
    }
    for (band = dec->bandCount - 1; band >= 0; --band) {
        if (dec->end >= bands[band] && dec->end < bands[band + 1]) {
            active[band] = 1;
            break;
        }
    }
    return 0;
}
