typedef unsigned char byte;

typedef struct Decoder_82C3F5D0 {
    char pad[0x3c];
    int channels;
    char pad40[16];
    int sampleRate;
    char pad54[0x100 - 0x54];
    int divisor;
    char pad104[8];
    int end;
    int pad110;
    int scale;
    char pad118[0x190 - 0x118];
    int first, minimum;
} Decoder_82C3F5D0;

typedef struct Channel_82C3F5D0 {
    int pad;
    int *exponents;
    int pad8;
    byte *flags;
    float *weights;
    char pad14[0x76 - 0x14];
    short length;
} Channel_82C3F5D0;

typedef struct Scale_82C3F5D0 {
    int base, shift, limit;
} Scale_82C3F5D0;

extern float fn_82C3F530(int);
extern double sqrt(double);
#define MIN(a, b) ((a) < (b) ? (a) : (b))

void fn_82C3F5D0(Decoder_82C3F5D0 *dec, Channel_82C3F5D0 *channel, int *bands, int *edges,
                 Scale_82C3F5D0 scale)
{
    int shift = scale.shift;
    byte count = 0;
    byte *flags = channel->flags;
    float *weights = channel->weights;
    int *exponents = channel->exponents;
    int simple = (shift == 6 || (dec->channels != 1 && dec->sampleRate >= 32000 && dec->sampleRate < 44100));
    int i = dec->first;
    int last = 0, first = 0;
    int limit;
    int values[10];
    float power[10];
    int minimum, end;
    if (!simple)
        limit = ((channel->length << shift) >> 6) * dec->scale / dec->divisor;
    minimum = dec->minimum;
    end = dec->end;
    for (;; i++) {
        int low = bands[i] > minimum ? bands[i] : minimum;
        if (low >= end)
            break;
        if (flags[i] == 1) {
            int start = (low << shift) >> 6;
            while (edges[first + 1] <= start)
                first++;
            if (simple)
                values[count] = exponents[first];
            else {
                int high = MIN(end, bands[i + 1]);
                int split = MIN(edges[first + 1], limit);
                int stop = MIN((high << shift) >> 6, limit);
                while (edges[last + 1] <= stop - 1)
                    last++;
                if (last == first) {
                    float value = fn_82C3F530(exponents[first]);
                    power[count] = value * value;
                } else {
                    float a, b;
                    unsigned int width;
                    if (shift > 6)
                        split = (split + (1 << (shift - 7))) >> (shift - 6);
                    else
                        split <<= 6 - shift;
                    a = fn_82C3F530(exponents[first]);
                    b = fn_82C3F530(exponents[last]);
                    width = high - low;
                    power[count] = ((float)split - (float)low) / width * (a * a) +
                                   ((float)high - (float)split) / width * (b * b);
                }
            }
            count++;
        }
    }
    for (i = 0; i < count - 1; i++) {
        if (simple)
            weights[i] = fn_82C3F530(values[i] - values[count - 1]);
        else
            weights[i] = sqrt(power[i] / power[count - 1]);
    }
    if (count)
        weights[count - 1] = 1.0f;
    flags[0] = count;
}
