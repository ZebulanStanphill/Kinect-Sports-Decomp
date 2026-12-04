typedef union Bits_82A4C548 {
    float f;
    unsigned int u;
} Bits_82A4C548;

typedef struct Packet_82A4C548 {
    float *data;
    unsigned int frames;
    unsigned int blocks;
} Packet_82A4C548;

typedef struct Convert_82A4C548 {
    float *src;
    float *dst;
    float *ratio;
    int x0c;
    int format;
    unsigned int count;
    unsigned int channelsIn;
    unsigned int channelsOut;
    int x20;
    int x24;
} Convert_82A4C548;

typedef struct Stream_82A4C548 {
    float *src;            /* 0x28 */
    float *dst;            /* 0x2c */
    float *history;        /* 0x30 */
    unsigned int level;    /* 0x34 */
    unsigned int ratio;    /* 0x38 */
    int format;            /* 0x3c */
    unsigned int count;    /* 0x40 */
    unsigned int total;    /* 0x44 */
    unsigned int channels; /* 0x48 */
    int x4c;               /* 0x4c */
} Stream_82A4C548;

typedef struct Obj_82A4C548 {
    char pad0[0x28];
    Stream_82A4C548 stream;                     /* 0x28 */
    void (*resample)(Stream_82A4C548 *stream);  /* 0x50 */
    void (*convert)(Convert_82A4C548 *convert); /* 0x54 */
    int x58;
    float x5c;
    float x60;
} Obj_82A4C548;

extern void fn_82A1DDC0(void *dst, void *src, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int n);
void *memset(void *dst, int c, unsigned int n);

void fn_82A4C548(Obj_82A4C548 *p, int unused, Packet_82A4C548 *in, int unused2, Packet_82A4C548 *out)
{
    unsigned int count = p->stream.count;

    if (in->frames >= 1) {
        float *dst;
        Bits_82A4C548 ratio;
        p->stream.src = in->data;
        dst = out->data;
        p->stream.dst = dst;
        ratio.u = p->stream.ratio;
        if (ratio.f == 1.0f) {
            if (p->stream.format != 7) {
                Convert_82A4C548 c;
                float one;
                c.src = p->stream.src;
                c.dst = dst;
                one = 1.0f;
                c.ratio = &one;
                c.x0c = 0;
                c.format = p->stream.format;
                c.count = count;
                c.channelsIn = p->stream.channels;
                c.channelsOut = p->stream.channels;
                c.x20 = 0;
                c.x24 = 1;
                p->convert(&c);
            } else {
                fn_82A1DDC0(dst, p->stream.src, count * 4);
            }
            if (p->stream.total != 0) {
                memcpy(p->stream.history, p->stream.dst + (p->stream.total - p->stream.channels),
                       p->stream.channels * 4);
                memcpy(p->stream.history + p->stream.channels,
                       p->stream.dst + (p->stream.total - p->stream.channels), p->stream.channels * 4);
            }
        } else {
            p->resample(&p->stream);
            if (p->x5c == 1.0f && p->x60 == 1.0f) {
                Bits_82A4C548 zero;
                p->stream.x4c = 0;
                zero.f = 0.0f;
                p->stream.level = zero.u;
            }
        }
    } else {
        memset(p->stream.history, 0, p->stream.channels * 12);
    }
    out->blocks = p->stream.total / p->stream.channels;
    out->frames = in->frames;
}
