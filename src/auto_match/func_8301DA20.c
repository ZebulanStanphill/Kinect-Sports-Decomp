/* Hands the next decoded frame to the caller, splicing the tail of the
   current stream onto the head of the next one when the formats agree. */

typedef struct Entry_8301DA20 {
    void *owner;
    int pad4[4];
} Entry_8301DA20;

typedef struct Frame_8301DA20 {
    int *data;               /* 0x00 */
    unsigned int mask;       /* 0x04 */
    int kind;                /* 0x08 */
    unsigned short stride;   /* 0x0C */
    unsigned short len;      /* 0x0E */
    unsigned short count;    /* 0x10 */
    Entry_8301DA20 *entries; /* 0x14 */
    int f18;                 /* 0x18 */
    float scale;             /* 0x1C */
    int f20;                 /* 0x20 */
    int f24;                 /* 0x24 */
} Frame_8301DA20;

typedef struct Out_8301DA20 {
    Frame_8301DA20 frame; /* 0x000 */
    char pad28[0x340 - 0x28];
    int state; /* 0x340 */
    char pad344[0x353 - 0x344];
    unsigned char ended; /* 0x353 */
} Out_8301DA20;

typedef struct Format_8301DA20 {
    char pad0[0x24];
    unsigned int bits; /* 0x24 */
} Format_8301DA20;

struct Decoder_8301DA20;

typedef struct DecoderVt_8301DA20 {
    void *pad0[9];
    void (*attach)(struct Decoder_8301DA20 *self, void *sink); /* 0x24 */
    void *pad28[2];
    unsigned int (*remaining)(struct Decoder_8301DA20 *self); /* 0x30 */
} DecoderVt_8301DA20;

typedef struct Decoder_8301DA20 {
    DecoderVt_8301DA20 *vt;
    char pad4[0x50 - 0x4];
    int id; /* 0x050 */
    char pad54[0x6c - 0x54];
    Format_8301DA20 *format; /* 0x06C */
    char pad70[0xda - 0x70];
    unsigned char flags; /* 0x0DA */
    char padDB[0x134 - 0xdb];
    int skip; /* 0x134 */
} Decoder_8301DA20;

typedef struct Track_8301DA20 {
    void *vt;
    int pad4;
    Decoder_8301DA20 *decoder; /* 0x08 */
    unsigned char flags;       /* 0x0C */
} Track_8301DA20;

struct Notify_8301DA20;

typedef struct NotifyVt_8301DA20 {
    void *pad0[2];
    void (*signal)(struct Notify_8301DA20 *self);
} NotifyVt_8301DA20;

typedef struct Notify_8301DA20 {
    NotifyVt_8301DA20 *vt;
} Notify_8301DA20;

typedef struct Item_8301DA20 {
    char pad0[0x10];
    char f10[0xc0 - 0x10];  /* 0x010 */
    Notify_8301DA20 notify; /* 0x0C0 */
    char padC4[0xcc - 0xc4];
    char fcc[0xfc - 0xcc]; /* 0x0CC */
    Track_8301DA20 *track; /* 0x0FC */
} Item_8301DA20;

typedef struct Self_8301DA20 {
    char pad0[0xc];
    Item_8301DA20 *cur;  /* 0x00C */
    Item_8301DA20 *next; /* 0x010 */
    Frame_8301DA20 buf;  /* 0x014 */
    char pad3C[0x160 - 0x3c];
    char sink[4]; /* 0x160 */
} Self_8301DA20;

extern void *lbl_83264308;

extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_83013E80(void *table, int id, int *slot, Self_8301DA20 *self);
extern int fn_8301BCA0(Self_8301DA20 *self, Track_8301DA20 *track);
extern int fn_8301BEA0(Self_8301DA20 *self, Item_8301DA20 *item);
extern void fn_8301CFE8(Item_8301DA20 *item, int flags);
extern void fn_83021D68(Frame_8301DA20 *src, unsigned short *count, Entry_8301DA20 **entries);
extern int fn_83021E80(void *p, void *state);
extern void fn_83021FA0(void *p, void *state);
extern int fn_83037510(Frame_8301DA20 *frame, unsigned short stride, unsigned int mask);
extern void fn_83039958(void *p, void *state);
extern void fn_83039B20(void *p, void *state);
extern void fn_8303A720(Track_8301DA20 *track);

void fn_8301DA20(Self_8301DA20 *self, Out_8301DA20 *out)
{
    char state10[64];
    char stateCC[120];
    Frame_8301DA20 *buf;
    Item_8301DA20 *item;
    Track_8301DA20 *track;
    Decoder_8301DA20 *decoder;
    unsigned int remaining;
    unsigned int channels;
    unsigned int mask;
    unsigned int i;
    unsigned char mismatch;
    int result;
    int gap;

    if (out->frame.f18 != -1) {
        fn_83013E80(lbl_83264308, self->cur->track->decoder->id, &out->frame.f18, self);
    }
    decoder = self->cur->track->decoder;
    remaining = decoder->vt->remaining(decoder);
    if (remaining != (unsigned int)-1) {
        if (remaining < out->frame.len) {
            out->frame.len = (unsigned short)remaining;
        }
        out->ended = 1;
    }

    buf = &self->buf;
    if (buf->data != 0) {
        if (out->frame.len + self->buf.len > 0x400) {
            out->frame.len = 0x400 - self->buf.len;
        }
        channels = 0;
        for (mask = self->buf.mask; mask != 0; mask &= mask - 1) {
            channels++;
        }
        for (i = 0; i < channels; i++) {
            fn_82A1DDC0(&buf->data[buf->stride * i + self->buf.len], &out->frame.data[out->frame.stride * i],
                        out->frame.len * 4);
        }
        self->buf.len += out->frame.len;
        item = self->cur;
        decoder = item->track->decoder;
        for (i = 0; i < self->buf.count; i++) {
            self->buf.entries[i].owner = decoder;
        }
        fn_83021D68(&out->frame, &self->buf.count, &self->buf.entries);
        item->notify.vt->signal(&item->notify);
        out->frame = *buf;
        return;
    }

    if (self->next == 0) {
        return;
    }

    if (out->state != 0x11) {
        track = self->next->track;
        if ((track->flags & 0x80) == 0) {
            result = fn_8301BCA0(self, track);
            if (result == 1) {
                if (fn_8301BEA0(self, self->next) == 1) {
                    return;
                }
                out->state = 2;
                return;
            }
            if (result == 2) {
                out->state = 2;
                return;
            }
        }
        return;
    }

    decoder = self->next->track->decoder;
    mismatch = 0;
    if ((decoder->format->bits >> 14) == out->frame.mask &&
        ((self->cur->track->decoder->flags ^ decoder->flags) & 2) == 0) {
        if (fn_83037510(buf, out->frame.stride, out->frame.mask) != 1) {
            out->state = 2;
            return;
        }
        channels = 0;
        for (mask = self->buf.mask; mask != 0; mask &= mask - 1) {
            channels++;
        }
        for (i = 0; i < channels; i++) {
            fn_82A1DDC0(&buf->data[buf->stride * i], &out->frame.data[out->frame.stride * i],
                        out->frame.len * 4);
        }
        self->buf.len = out->frame.len;
        self->buf.count = out->frame.count;
        self->buf.entries = out->frame.entries;
    } else {
        mismatch = 1;
        out->state = 0x2d;
    }

    item = self->cur;
    item->notify.vt->signal(&item->notify);
    fn_83039B20(item->f10, state10);
    fn_83021FA0(item->fcc, stateCC);
    fn_8301CFE8(self->cur, 0);
    self->cur = self->next;
    self->next = 0;
    item = self->cur;
    track = item->track;
    if ((track->flags & 0x80) == 0) {
        result = fn_8301BCA0(self, track);
        if (result == 1) {
            if (fn_8301BEA0(self, item) != 1) {
                out->state = 2;
                return;
            }
        } else if (result == 0x3f) {
            out->state = 0x11;
            return;
        } else if (result == 2) {
            out->state = 2;
            return;
        }
    }
    fn_8303A720(track);
    decoder = track->decoder;
    decoder->vt->attach(decoder, self->sink);
    fn_83039958(item->f10, state10);
    result = fn_83021E80(item->fcc, stateCC);
    if (result != 1) {
        out->state = result;
        return;
    }
    if (mismatch) {
        return;
    }
    if (self->buf.len == self->buf.stride) {
        out->frame = *buf;
        out->state = 0x2d;
        return;
    }
    gap = self->buf.stride - self->buf.len;
    if (decoder->skip >= gap) {
        decoder->skip -= gap;
        out->frame = *buf;
        out->state = 0x2d;
        return;
    }
    out->frame.data = 0;
    out->frame.len = 0;
    out->frame.count = 0;
    out->frame.kind = 0x2b;
    out->frame.entries = 0;
    out->frame.f18 = -1;
    out->frame.scale = 1.0f;
    out->frame.f20 = -1;
    out->frame.f24 = 1;
    out->frame.stride = (unsigned short)gap;
    out->state = 0x2b;
}
