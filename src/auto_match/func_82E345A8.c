typedef struct {
    char pad0[0x22];
    unsigned short channels;
    char pad24[4];
    int enabled;
    char pad2c[0x50 - 0x2c];
    int rate;
    char pad54[0xf4 - 0x54];
    int levels, reserved, length, bins;
    char pad104[0x118 - 0x104];
    int mode;
    char pad11c[0x13c - 0x11c];
    short *samples;
    char pad140[0x154 - 0x140];
    int *counts;
    int (*bounds)[29];
} Format_82E345A8;

typedef struct Link_82E345A8 {
    struct Link_82E345A8 *next;
    char pad[0xa8];
    struct Link_82E345A8 *prev;
} Link_82E345A8;

typedef struct {
    Format_82E345A8 *format;
    char pad4[0x75c4 - 4];
    int last, first;
    char pad75cc[0x7618 - 0x75cc];
    float ratio;
    char pad761c[0x76a8 - 0x761c];
    void *channels[67];
    unsigned char *width;
    char pad77b8[0x107f8 - 0x77b8];
    void *buffer;
    char pad107fc[0x10820 - 0x107fc];
    unsigned int size;
    char pad10824[0x10898 - 0x10824];
    int *values;
    void *pairs;
    char pad108a0[0x108dc - 0x108a0];
    Link_82E345A8 *tail, *head;
    char pad108e4[0x109bc - 0x108e4];
    int *indices;
} Decoder_82E345A8;

extern void *memset(void *, int, unsigned int);
extern int fn_82C2C1E8(Format_82E345A8 *);
extern int fn_82E6A220(Decoder_82E345A8 *);
extern void fn_82E6A6A8(Decoder_82E345A8 *);
extern void fn_82E330D8(Decoder_82E345A8 *, void *);

int fn_82E345A8(Decoder_82E345A8 *s)
{
    Format_82E345A8 *f = s->format;
    int i, status = fn_82C2C1E8(f);
    if (status < 0)
        return status;
    memset(f->samples, 0, 2 * f->channels * f->bins);
    memset(s->buffer, 0, s->size);
    memset(s->values, 0, 4 * (s->last - s->first + 1));
    memset(s->pairs, 0, 8 * (s->last - s->first + 1));
    s->head->next = s->tail;
    s->tail->prev = s->head;
    for (i = 0; i < f->bins; i++) {
        float freq = (i + 0.5f) * f->rate / f->length;
        if (freq <= 2713.0f)
            s->width[i] = 86 * f->length / f->rate;
        else if (freq <= 5469.0f)
            s->width[i] = 129 * f->length / f->rate;
        else if (freq <= 10982.0f)
            s->width[i] = 258 * f->length / f->rate;
        else
            s->width[i] = 516 * f->length / f->rate;
    }
    status = fn_82E6A220(s);
    if (status < 0)
        return status;
    fn_82E6A6A8(s);
    for (i = 0; i < f->levels; i++) {
        int *bounds = f->bounds[i];
        int count = f->counts[i], j;
        float scaled = f->bins * s->ratio;
        int index = (scaled < 0.0f ? (int)(scaled - 0.5f) : (int)(scaled + 0.5f)) >> i;
        s->indices[i] = count;
        for (j = count - 1; j >= 0; j--) {
            if (bounds[j] <= index && bounds[j + 1] > index) {
                s->indices[i] = j;
                break;
            }
        }
    }
    if (f->enabled && f->mode == 1) {
        for (i = 0; i < f->channels; i++)
            fn_82E330D8(s, s->channels[i]);
    }
    return status;
}
