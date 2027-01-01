typedef unsigned U;

typedef struct {
    const U *bits;
    float base, scale;
    U width;
} Channel;

typedef struct {
    Channel *channels;
    U unused;
    unsigned short timeBits, count;
    float *defaults;
    U modes[1];
} Clip;

typedef struct {
    int rotation, interpolate;
    U count, stride;
    float fraction;
    unsigned char *enabled;
    float *fallback;
    unsigned short *ids;
    U *cursors;
} Decoder;

extern void fn_82A1DDC0(void *, const void *, U);
extern void fn_82808758(float *, const float *, float);

static __forceinline U modeAt(const U *modes, U bit)
{
    return (modes[bit >> 5] & (3u << (bit & 31))) >> (bit & 31);
}

static __forceinline U extract(const U *bits, U offset, U width)
{
    const U *p = bits + (offset >> 5);
    U shift = offset & 31;
    return (((p[1] << 1) << (31 - shift)) | (p[0] >> shift)) & ((1u << width) - 1);
}

static __forceinline float sample(const Channel *c, U offset)
{
    return (float)extract(c->bits, offset, c->width) * c->scale + c->base;
}

/* Each sparse key stores a frame number followed by its quantized value. */
static __forceinline U findKeys(Clip *clip, Channel *c, U *cursor, U frame, U *left, U *right)
{
    unsigned short step = (unsigned short)(clip->timeBits + c->width);
    U a = extract(c->bits, *cursor, clip->timeBits);
    U b;
    if (frame < a) {
        a = 0;
        *cursor = 0;
    }
    b = extract(c->bits, *cursor + step, clip->timeBits);
    while (frame >= b) {
        a = b;
        *cursor += step;
        b = extract(c->bits, *cursor + step, clip->timeBits);
    }
    *left = a;
    *right = b;
    return step;
}

void fn_82802A70(Decoder *self, Clip *clip, float *out, U *frames)
{
    U frame = frames[1], i, j, k, bit = 0, slot = 0;
    float time = (float)frame + self->fraction;
    U *cursor = self->cursors;
    const U *modes = clip->modes;
    float t = 0.0f;
    Channel *channel = clip->channels;
    float weights[3], next[4];
    for (i = 0; i < self->count; i++) {
        U n = 0;
        int animated = 0;
        if (self->ids) {
            if (self->ids[slot] != i) {
                out += self->stride;
                continue;
            }
            slot++;
        }
        if (self->enabled && !self->enabled[i]) {
            fn_82A1DDC0(out, self->fallback, self->stride * 4);
            for (j = 0; j < clip->count; j++, bit += 2) {
                U mode = modeAt(modes, bit);
                if (mode == 1 || mode == 3 || mode == 2) {
                    if (mode == 2) {
                        cursor++;
                        channel++;
                    } else {
                        channel++;
                    }
                }
            }
            continue;
        }
        j = 0;
        if (self->rotation) {
            for (k = 0; k < 3 && j < clip->count; k++, j++, bit += 2) {
                U mode = modeAt(modes, bit);
                if (!mode) {
                    out[n++] = next[k] = clip->defaults[k];
                    weights[k] = 0.0f;
                } else if (mode == 1) {
                    out[n++] = next[k] = channel->base;
                    weights[k] = 0.0f;
                    channel++;
                } else if (mode == 3) {
                    float value = sample(channel, frames[1] * channel->width);
                    if (!self->interpolate) {
                        out[n++] = value;
                        if (self->rotation == 1)
                            animated = 1;
                    } else {
                        next[k] = sample(channel, frames[2] * channel->width);
                        out[n++] = value;
                        weights[k] = t = self->fraction;
                        animated = 1;
                    }
                    channel++;
                } else {
                    U a, b, step = findKeys(clip, channel, cursor, frame, &a, &b);
                    U offset = *cursor + clip->timeBits;
                    float value = sample(channel, offset);
                    if (!self->interpolate) {
                        out[n++] = value;
                        if (self->rotation == 1)
                            animated = 1;
                    } else {
                        animated = 1;
                        next[k] = sample(channel, offset + step);
                        out[n++] = value;
                        weights[k] = t = (time - (float)a) / (float)(b - a);
                    }
                    cursor++;
                    channel++;
                }
            }
            out[n++] = 1.0f;
            if (animated) {
                if (!self->interpolate) {
                    if (out[3] < 0.0f)
                        out[3] = -out[3];
                } else
                    fn_82808758(out, next, t);
            }
        }
        for (; j < clip->count; j++, bit += 2) {
            U mode = modeAt(modes, bit);
            if (!mode)
                out[n++] = clip->defaults[j];
            else if (mode == 1)
                out[n++] = (channel++)->base;
            else if (mode == 3) {
                float value = sample(channel, frames[1] * channel->width);
                if (self->interpolate) {
                    float other = sample(channel, frames[2] * channel->width);
                    value += (other - value) * self->fraction;
                }
                out[n++] = value;
                channel++;
            } else {
                U a, b, step = findKeys(clip, channel, cursor, frame, &a, &b);
                U offset = *cursor + clip->timeBits;
                float value = sample(channel, offset);
                if (self->interpolate) {
                    float other = sample(channel, offset + step);
                    t = (time - (float)a) / (float)(b - a);
                    value += (other - value) * t;
                }
                out[n++] = value;
                cursor++;
                channel++;
            }
            if (self->rotation && j == 5)
                n++;
        }
        out += self->stride;
    }
}
