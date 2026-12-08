typedef struct Channel_82C39F90 {
    char pad0[0xc];
    unsigned char *valid; /* 0x0c */
    float *output;        /* 0x10 */
    char pad14[0x14];
    int enabled; /* 0x28 */
    char pad2C[0x68];
    float *samples; /* 0x94 */
    char pad98[0x658];
} Channel_82C39F90;

typedef struct Stream_82C39F90 {
    char pad0[0x22];
    unsigned short channelCount; /* 0x22 */
    char pad24[0xe8];
    int upper; /* 0x10c */
    char pad110[0x24];
    int *bounds; /* 0x134 */
    char pad138[8];
    Channel_82C39F90 *channels; /* 0x140 */
    char pad144[0x4c];
    int start; /* 0x190 */
    int lower; /* 0x194 */
} Stream_82C39F90;

extern double fn_82C39F10(float *samples, int count);
extern float __fsqrts(float value);

static __forceinline int IsEnabled(Stream_82C39F90 *stream, int channel)
{
    if (stream->channels[channel].enabled)
        return 1;
    return 0;
}

void fn_82C39F90(Stream_82C39F90 **owner)
{
    Stream_82C39F90 *stream = *owner;
    int channel;
    for (channel = 0; channel < stream->channelCount; ++channel) {
        if (IsEnabled(stream, channel)) {
            float energy[25];
            Channel_82C39F90 *entry;
            unsigned char count = 0;
            int index = stream->start;
            unsigned char *valid;
            float *output;
            float *samples;
            unsigned char *flag;
            int i;
            entry = &stream->channels[channel];
            valid = entry->valid;
            output = entry->output;
            samples = entry->samples;
            flag = index + valid;
            for (;;) {
                int *bounds = &stream->bounds[index];
                int bound = *bounds;
                int first = stream->lower > bound ? stream->lower : bound;
                int upper = stream->upper;
                int last;
                if (first >= upper)
                    break;
                last = bounds[1];
                if (upper < last)
                    last = upper;
                if (*flag == 1)
                    energy[count++] = (float)fn_82C39F10(samples + first, last - first);
                ++index;
                ++flag;
            }

            i = count - 1;
            if (i > 0) {
                float scale = 1.0f / energy[count - 1];
                {
                    float *dest = output;
                    float *value = energy;
                    for (; i != 0; --i) {
                        *dest++ = __fsqrts(*value++ * scale);
                    }
                }
            }
            if (count != 0)
                output[count - 1] = 1.0f;
            *valid = count;
        }
        stream = *owner;
    }
}
