// Copies from a source stream into up to two output streams (each attached to an owner of kind 1), moving
// at most the smallest free span per step, for up to count steps; returns 1 when there was nothing to do.
typedef struct Buffer_82BD94A0 {
    int pad0;
    unsigned int pos;   /* 0x4 */
    unsigned int data;  /* 0x8 */
    unsigned int limit; /* 0xc */
} Buffer_82BD94A0;

typedef struct Stream_82BD94A0 {
    Buffer_82BD94A0 *buf; /* 0x0 */
} Stream_82BD94A0;

typedef struct Source_82BD94A0 {
    int pad0;
    int pad4;
    Stream_82BD94A0 *first; /* 0x8 */
} Source_82BD94A0;

typedef struct Sink_82BD94A0 {
    int pad0;
    int pad4;
    Stream_82BD94A0 *stream; /* 0x8 */
} Sink_82BD94A0;

typedef struct Pump_82BD94A0 {
    int pad0;
    Source_82BD94A0 *src;    /* 0x4 */
    Sink_82BD94A0 *sinks[2]; /* 0x8 */
    int kinds[2];            /* 0x10 */
} Pump_82BD94A0;

#define AVAIL_82BD94A0(s) ((s)->buf->limit - (s)->buf->pos)
#define MIN_82BD94A0(a, b) (((a) < (b)) ? (a) : (b))

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern Stream_82BD94A0 *fn_82BD7F18(void *owner, Stream_82BD94A0 *stream);

int fn_82BD94A0(Pump_82BD94A0 *pump, unsigned int count)
{
    Stream_82BD94A0 *in;
    Stream_82BD94A0 *out[2];
    unsigned int live = 0;
    int idle = 1;
    unsigned int len;
    unsigned int pos;
    int i;

    in = pump->src->first;
    for (i = 0; i < 2; i++) {
        if (pump->sinks[i] != 0) {
            if (pump->kinds[i] == 1) {
                out[i] = pump->sinks[i]->stream;
            } else {
                out[i] = 0;
            }
            if (out[i] != 0) {
                live++;
            }
        } else {
            out[i] = 0;
        }
    }
    if (in != 0 && live != 0) {
        idle = 0;
        while (count != 0) {
            count--;
            if (in == 0 || live == 0) {
                break;
            }
            len = AVAIL_82BD94A0(in);
            for (i = 0; i < 2; i++) {
                if (out[i] != 0) {
                    len = MIN_82BD94A0(len, AVAIL_82BD94A0(out[i]));
                }
            }
            for (i = 0; i < 2; i++) {
                Stream_82BD94A0 *o = out[i];
                if (o != 0) {
                    memcpy((void *)(o->buf->data + o->buf->pos), (void *)(in->buf->data + in->buf->pos), len);
                    pos = MIN_82BD94A0(o->buf->pos + len, o->buf->limit);
                    o->buf->pos = pos;
                    if (pos == o->buf->limit) {
                        out[i] = fn_82BD7F18(pump->sinks[i], o);
                        if (out[i] == 0) {
                            live--;
                        }
                    }
                }
            }
            pos = MIN_82BD94A0(in->buf->pos + len, in->buf->limit);
            in->buf->pos = pos;
            if (pos == in->buf->limit) {
                in = fn_82BD7F18(pump->src, in);
            }
        }
    }
    return idle;
}
