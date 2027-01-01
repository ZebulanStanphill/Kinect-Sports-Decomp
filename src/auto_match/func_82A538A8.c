typedef unsigned char Byte;
typedef struct Format Format;

struct Format {
    char pad[0x58];
    int bytes;
    char gap[0x12];
    unsigned short bits;
    char rest[0x198];
    void (*write)(int, Byte *, Format *, int);
    int (*read)(Byte *, int, unsigned short, int);
};

typedef struct {
    Format *format;
    char pad[0x144];
    int step, scale, unused, phase;
    int *previous, *last;
    char rest[8];
    int channels;
} Resampler;

extern void *memcpy(void *, const void *, unsigned);

int fn_82A538A8(Resampler *s, Byte *data, unsigned short *count, int capacity)
{
    Format *fmt = s->format;
    int channels = s->channels, step = s->step, scale = s->scale;
    int total = *count * scale;
    int i, last, frames, pos, whole, offset, frac;
    Byte *src, *dst, *first;
    int shortInput = total < s->phase;
    if (shortInput) {
        s->phase -= total;
        if (*count) {
            for (i = 0; i < channels; i++)
                s->previous[i] = fmt->read(data, fmt->bytes, fmt->bits, (*count - 1) * channels + i);
        }
        *count = 0;
        return 0;
    }
    last = (total - s->phase) / step;
    frames = last + 1;
    if (capacity / fmt->bytes / channels < frames)
        return 0x80070057;
    pos = last * step + s->phase;
    whole = pos / scale;
    for (i = 0; i < channels; i++)
        s->last[i] = fmt->read(data, fmt->bytes, fmt->bits, (*count - 1) * channels + i);
    src = data + fmt->bytes * whole * channels;
    dst = data + fmt->bytes * (whole > last ? whole : last) * channels;
    offset = 0;
    if (whole > last)
        offset = whole - last;
    first = data + fmt->bytes * channels;
    frac = pos - whole * scale;
    while (src >= first) {
        for (i = 0; i < channels; i++) {
            int next = frac ? fmt->read(src, fmt->bytes, fmt->bits, i) : 0;
            int sample =
                (fmt->read(src, fmt->bytes, fmt->bits, i - channels) * (scale - frac) + next * frac) / scale;
            fmt->write(sample, dst, fmt, i);
        }
        frac -= step;
        if (frac <= 0) {
            int advance = (frac - scale + 1) / scale;
            frac -= advance * scale;
            src += fmt->bytes * advance * channels;
        }
        dst -= fmt->bytes * channels;
    }
    if (s->phase > 0 && s->phase < scale) {
        for (i = 0; i < channels; i++) {
            int next = fmt->read(data, fmt->bytes, fmt->bits, i);
            fmt->write((s->previous[i] * (scale - frac) + next * frac) / scale, dst, fmt, i);
        }
    }
    for (i = 0; i < channels; i++)
        s->previous[i] = s->last[i];
    s->phase = pos - *count * scale + step;
    if (offset)
        memcpy(data, data + fmt->bytes * offset * channels, frames * fmt->bytes * channels);
    *count = (unsigned short)frames;
    return 0;
}
