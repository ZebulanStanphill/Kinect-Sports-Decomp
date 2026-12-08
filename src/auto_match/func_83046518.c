typedef struct Buffer_83046518 {
    void *data;
    unsigned int channels;
    char pad08[4];
    unsigned short stride;
    unsigned short count;
} Buffer_83046518;

typedef struct Converter_83046518 {
    unsigned char tail[0x18];
    unsigned int readOffset;  /* 0x18 */
    unsigned int writeOffset; /* 0x1c */
    unsigned int step;        /* 0x20 */
} Converter_83046518;

extern const float lbl_8208E080;

static __forceinline unsigned int CountChannels(unsigned int mask)
{
    unsigned int count = 0;
    while (mask != 0) {
        ++count;
        mask &= mask - 1;
    }
    return count;
}

int fn_83046518(Buffer_83046518 *source, Buffer_83046518 *destination, unsigned int frames,
                Converter_83046518 *converter)
{
    unsigned int remaining = frames - converter->writeOffset;
    unsigned int available = source->count;
    unsigned int count = remaining < available ? remaining : available;
    unsigned int lastSample = count - 1;
    unsigned int channels = CountChannels(source->channels);
    unsigned int i;

    i = 0;
    if (channels != 0) {
        unsigned int last = channels * lastSample;
        do {
            const unsigned char *input =
                (const unsigned char *)source->data + converter->readOffset * channels + i;
            unsigned int mask = source->channels;
            unsigned int outputChannel = i;
            float *output;
            unsigned int j;

            if (mask & 8) {
                unsigned int preceding = CountChannels(mask & 7);
                if (i == preceding) {
                    outputChannel = CountChannels(mask) - 1;
                } else if (i > preceding) {
                    outputChannel = i - 1;
                }
            }

            converter->tail[i] = input[last];
            output =
                (float *)destination->data + outputChannel * destination->stride + converter->writeOffset;
            for (j = 0; j < count; ++j) {
                *output++ = (float)*input * lbl_8208E080 - 1.0f;
                input += channels;
            }
        } while (++i < channels);
    }

    source->count -= count;
    destination->count = converter->writeOffset + count;
    converter->step = 0x10000;
    converter->readOffset = count == available ? 0 : converter->readOffset + count;
    if (count == remaining) {
        return 0x2d;
    }
    converter->writeOffset += count;
    return 0x2b;
}
