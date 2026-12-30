typedef struct Track_82802620 {
    const unsigned int *data;
    float bias, scale;
    unsigned int bits;
} Track_82802620;

typedef struct Clip_82802620 {
    const Track_82802620 *tracks;
    unsigned int reserved;
    unsigned short timeBits, components;
    const float *defaults;
    unsigned int codes[1];
} Clip_82802620;

typedef struct Sampler_82802620 {
    unsigned int reserved;
    int interpolate;
    unsigned int count, pad;
    float fraction;
    const unsigned char *enabled;
    unsigned int extra[2];
    unsigned int *offsets;
} Sampler_82802620;

typedef struct Frame_82802620 {
    unsigned int reserved, current, next;
} Frame_82802620;

static __forceinline unsigned int ReadBits(const unsigned int *data, unsigned int offset, unsigned int bits)
{
    const unsigned int *word = data + (offset >> 5);
    unsigned int shift = offset & 31;
    return ((word[0] >> shift) | ((word[1] << 1) << (31 - shift))) & ((1u << bits) - 1);
}

static __forceinline float Sample(const Track_82802620 *track, unsigned int bit)
{
    return (float)ReadBits(track->data, bit, track->bits) * track->scale + track->bias;
}

void fn_82802620(Sampler_82802620 *self, const Clip_82802620 *clip, float *out, const Frame_82802620 *frame)
{
    unsigned int current = frame->current;
    float time = (float)current + self->fraction;
    unsigned int *offset = self->offsets;
    const Track_82802620 *track = clip->tracks;
    const unsigned int *codes = clip->codes;
    unsigned int bit = 0;
    unsigned short i, j;
    for (i = 0; i < self->count; ++i) {
        if (self->enabled && !self->enabled[i]) {
            bit += 2 * clip->components;
            continue;
        }
        for (j = 0; j < clip->components; ++j, bit += 2) {
            unsigned int shift = bit & 31;
            unsigned int code = (codes[bit >> 5] & (3u << shift)) >> shift;
            float value;
            if (code == 0) {
                *out++ = clip->defaults[j];
                continue;
            } else if (code == 1) {
                *out++ = track++->bias;
                continue;
            } else {
                if (code == 3) {
                    unsigned int bits = track->bits;
                    value = Sample(track, bits * frame->current);
                    if (self->interpolate) {
                        float next = Sample(track, frame->next * bits);
                        *out++ = (next - value) * self->fraction + value;
                        break;
                    }
                } else {
                    unsigned int stride = track->bits + clip->timeBits;
                    unsigned int start = ReadBits(track->data, *offset, clip->timeBits);
                    unsigned int end, at;
                    if (current < start) {
                        start = 0;
                        *offset = 0;
                    }
                    while ((end = ReadBits(track->data, *offset + stride, clip->timeBits)) <= current) {
                        *offset += stride;
                        start = end;
                    }
                    at = *offset + clip->timeBits;
                    value = Sample(track, at);
                    if (self->interpolate) {
                        float fraction = (time - (float)start) / (float)(end - start);
                        float next = Sample(track, at + stride);
                        value = (next - value) * fraction + value;
                    }
                    ++offset;
                }
                ++track;
            }
            *out++ = value;
        }
    }
}
