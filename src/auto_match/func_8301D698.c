typedef unsigned char Byte;
typedef struct Source_8301D698 Source;
typedef struct Voice_8301D698 Voice;
typedef struct Stream_8301D698 Stream;
typedef struct Output_8301D698 Output;
typedef struct Buffer_8301D698 Buffer;
typedef struct Channel_8301D698 Channel;

struct Source_8301D698 {
    struct {
        void *pad[9];
        void (*format)(Source *, void *);
        void *pad2;
        unsigned (*remaining)(Source *);
        void *pad3;
        int (*prepare)(Source *, int);
    } *ops;

    char pad[0x68];

    struct {
        char pad[0x24];
        unsigned flags;
    } *config;

    char pad2[0xd9 - 0x70];
    Byte flags, mode;
    char pad3[0x134 - 0xdb];
    int frames;
};

struct Output_8301D698 {
    struct {
        void *pad[2];
        void (*stop)(Output *);
        void *pad2;
        void (*release)(Output *, int);
        int (*start)(Output *, int, Byte);
    } *ops;
};

struct Channel_8301D698 {
    char pad[8];
    Source *source;
    Byte flags;
};

struct Stream_8301D698 {
    char pad[0xba];
    Byte muted;
    char pad2[5];
    Output output;
    char pad3[0xfc - 0xc4];
    Channel *channel;
};

struct Voice_8301D698 {
    char pad[8];
    int state;
    Stream *stream;
    char pad2[0x3c - 0x10];
    Byte updated, active, previous;
    char pad3[0x160 - 0x3f];
    char format[0x30];
    int index, mode;
};

struct Buffer_8301D698 {
    char pad[12];
    unsigned short frames;
    char pad2[0x350 - 14];
    Byte type, active, release, stop;
};

extern void fn_83037500(Buffer *, unsigned);
extern void fn_8301C090(Voice *, Byte, Source *, Buffer *, Byte *);
extern void fn_8303A630(Channel *);
extern void fn_83026B30(Stream *);
extern int fn_8301BCA0(Voice *, Channel *);
extern int fn_8301D4F0(Voice *, int);

static __forceinline void finish(Voice *v)
{
    fn_8303A630(v->stream->channel);
    v->state = 2;
}

static __forceinline Byte readFlag(Voice *v, Source *src, Buffer *b)
{
    Byte result;
    fn_8301C090(v, b->type, src, b, &result);
    return result;
}

Byte fn_8301D698(Voice *v, Buffer *b)
{
    Source *src;
    Stream *stream;
    Byte flag, active, process;
    unsigned short frames;
    unsigned remaining;
    if (v->state != 1)
        return 0;
    src = v->stream->channel->source;
    remaining = src->ops->remaining(src);
    if (remaining != -1) {
        b->stop = 1;
        if (!remaining) {
            finish(v);
            return 0;
        }
    }
    src->ops->format(src, v->format);
    fn_83037500(b, src->config->flags >> 14);
    flag = readFlag(v, src, b);
    active = !v->previous || !flag;
    if (flag || (src->mode & 2)) {
        if (src->flags & 2)
            b->stop = 1;
        else if (src->mode & 128)
            b->release = 1;
    }
    b->active = active;
    stream = v->stream;
    process = 1;
    if (active) {
        Channel *ch = stream->channel;
        if ((!v->active || !(ch->flags & 128)) && v->mode == 2) {
            if (!(ch->flags & 128)) {
                int result = fn_8301BCA0(v, ch);
                if (result == 63) {
                    active = 0;
                    process = 0;
                } else if (result != 1) {
                    finish(v);
                    active = 0;
                    process = 0;
                }
            } else {
                Byte ready = 0;
                int status = src->ops->prepare(src, v->index);
                switch (status) {
                case 1:
                    fn_83026B30(v->stream);
                    ready = 1;
                    break;
                case 2:
                    finish(v);
                    return 0;
                }
                if (v->stream->output.ops->start(&v->stream->output, v->index, ready) != 1) {
                    finish(v);
                    return 0;
                }
            }
        }
    } else if (v->mode == 2) {
        process = 0;
        if (v->active)
            stream->output.ops->release(&stream->output, v->index);
        if (v->index == 0)
            v->stream->output.ops->stop(&v->stream->output);
        else if (v->index == 1) {
            v->stream->output.ops->stop(&v->stream->output);
            frames = b->frames;
            if (src->frames >= frames)
                src->frames -= frames;
            else if (fn_8301D4F0(v, b->frames) == 17)
                finish(v);
        }
    } else if (v->mode == 1) {
        finish(v);
        process = 0;
    }
    v->active = active;
    v->previous = flag;
    if ((active || process) && src->frames >= b->frames) {
        src->frames -= b->frames;
        if (stream->muted)
            process = 0;
    }
    v->updated = 1;
    return process;
}
