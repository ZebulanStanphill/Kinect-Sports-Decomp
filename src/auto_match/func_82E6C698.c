extern double fabs(double value);
extern float lbl_83248A10[];

typedef struct QuantizerLimits_82E6C698 {
    char pad00[0x38];
    int maximum;
} QuantizerLimits_82E6C698;

typedef struct Quantizer_82E6C698 {
    QuantizerLimits_82E6C698 *limits;
    char pad04[0x77c0];
    int overflow;
    int scale;
} Quantizer_82E6C698;

typedef struct Input_82E6C698 {
    char pad00[0x24];
    int count;
} Input_82E6C698;

typedef struct Buffer_82E6C698 {
    Input_82E6C698 *input;
    char pad04[0x58];
    const float *samples;
    char pad60[0x58];
    int *output;
    const int *runs;
    char padc0[0x14];
    int used;
} Buffer_82E6C698;

int fn_82E6C698(Quantizer_82E6C698 *self, Buffer_82E6C698 *buffer)
{
    int scale = self->scale;
    const float *samples = buffer->samples;
    int count = buffer->input->count;
    const int *runs;
    int remaining;
    int *output;
    int maximum;
    float step;
    float threshold;
    float reciprocal;
    float nextThreshold;
    int position;
    int skipped;
    int index;
    int used;

    if (scale > 257) {
        scale = 257;
    }
    runs = buffer->runs;
    output = buffer->output;
    remaining = runs[-1];
    maximum = self->limits->maximum;
    used = 0;
    position = 0;
    step = lbl_83248A10[scale];
    index = 0;
    skipped = 0;
    threshold = step * 0.5f;
    reciprocal = 1.0f / step;
    nextThreshold = threshold + step;
    if (remaining > 0) {
        int *entry = output;
        int trailing;
        do {
            int run = *runs;
            float sample;
            float magnitude;
            unsigned int value;
            runs += 2;
            remaining -= 2;
            position += run;
            skipped += run;
            if (position >= count) {
                goto endRun;
            }
            sample = samples[position];
            magnitude = (float)fabs(sample);
            if (magnitude < threshold) {
                trailing = 1;
                ++skipped;
            } else {
                if (magnitude < nextThreshold) {
                    value = (sample > 0.0f ? 0x80000000u : 0u) | 1u;
                } else {
                    unsigned int sign = sample > 0.0f ? 0x80000000u : 0u;
                    float scaled = magnitude * reciprocal;
                    int rounded;
                    if (scaled >= 0.0f) {
                        rounded = (int)(scaled + 0.5f);
                    } else {
                        rounded = (int)(scaled - 0.5f);
                    }
                    if (rounded > maximum) {
                        self->overflow = 1;
                        return 0;
                    }
                    value = rounded | sign;
                }
                entry[0] = skipped;
                used = 1;
                entry[1] = value;
                trailing = 0;
                skipped = 0;
                entry += 2;
                index += 2;
            }
            ++position;
        } while (remaining > 0);
        if (trailing) {
        endRun:
            output[index++] = skipped;
            output[index++] = 0;
        }
    }
    buffer->used = used;
    output[-1] = index;
    return 0;
}
