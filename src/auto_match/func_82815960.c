/* One 0x21-byte range record of the layout (records are packed, read at odd offsets). */
#pragma pack(push, 1)

typedef struct Range_82815960 {
    char pad0[9];
    unsigned int size;  /* 0x09 */
    unsigned int start; /* 0x0d */
    unsigned int base;  /* 0x11 */
    unsigned int align; /* 0x15 */
    char pad19[4];
    unsigned int used; /* 0x1d */
} Range_82815960;

#pragma pack(pop)

typedef struct Layout_82815960 {
    char pad0[0x51];
    unsigned char count;     /* 0x51 */
    unsigned char hasRanges; /* 0x52 */
} Layout_82815960;

typedef struct Stream_82815960 Stream_82815960;
typedef struct Owner_82815960 Owner_82815960;

typedef int (*Done_82815960)(Owner_82815960 *owner, Stream_82815960 *stream, int result);

struct Owner_82815960 {
    char pad0[0xc];
    int (*issue)(int handle, unsigned int dst, unsigned int used, unsigned int src, unsigned int size,
                 Done_82815960 done, Stream_82815960 *stream); /* 0x0c */
};

struct Stream_82815960 {
    char pad0[0xc];
    int error;               /* 0x0c */
    unsigned int flags;      /* 0x10 */
    int result;              /* 0x14 */
    int handle;              /* 0x18 */
    Layout_82815960 *layout; /* 0x1c */
    unsigned int context;    /* 0x20 */
    char pad24[0x30 - 0x24];
    Range_82815960 *ranges; /* 0x30 */
    char pad34[0x68 - 0x34];
    unsigned int pending; /* 0x68 */
};

extern int fn_82815268(Owner_82815960 *owner, Stream_82815960 *stream, int result);
extern int fn_82815798(Owner_82815960 *owner, Stream_82815960 *stream, int result);
extern void fn_82814A08(Stream_82815960 *stream);
extern void fn_82820290(unsigned int context, int index, unsigned int *offset);
extern int (*lbl_8320A5D0)(int handle, unsigned int dst, unsigned int used, unsigned int src,
                           unsigned int size);

int fn_82815960(Owner_82815960 *owner, Stream_82815960 *stream, int failed)
{
    unsigned int context = stream->context;
    int ret = 0;
    unsigned char i;
    unsigned int offset;
    Layout_82815960 *layout;

    if (failed != 0) {
        int *error = &stream->error;
        *error |= 0x100;
    }
    if (--stream->pending != 0)
        return stream->error;
    if (stream->error != 0)
        return fn_82815268(owner, stream, stream->result);
    stream->flags |= 0x200;
    fn_82814A08(stream);
    stream->pending = 0;
    layout = stream->layout;
    if (layout->hasRanges != 0) {
        for (i = 0; i < layout->count; i++) {
            Range_82815960 *range = &stream->ranges[i];
            if (range->used < range->size)
                stream->pending++;
        }
    }
    if (stream->pending == 0 || (stream->flags & 0x1000) != 0) {
        stream->pending++;
        ret = fn_82815798(owner, stream, 0);
    } else {
        for (i = 0; i < layout->count; i++) {
            Range_82815960 *range = &stream->ranges[i];
            unsigned int used = range->used;
            unsigned int size = range->size;
            if (used < size) {
                unsigned int dst =
                    ((range->start - used) + range->base + range->align + size + 0x43 & 0xfffffffc) -
                    range->align;
                unsigned int src = range->start + range->base;
                int result;
                if (context != 0) {
                    fn_82820290(context, i + 3, &offset);
                    dst += offset;
                    src += offset;
                }
                if ((stream->flags & 2) != 0) {
                    if (owner->issue != 0) {
                        owner->issue(stream->handle, dst, used, src, size, fn_82815798, stream);
                    } else {
                        ret = fn_82815798(owner, stream, 0);
                    }
                } else {
                    if (lbl_8320A5D0 != 0)
                        result = lbl_8320A5D0(stream->handle, dst, used, src, size);
                    else
                        result = 0;
                    ret = fn_82815798(owner, stream, result);
                }
            }
        }
    }
    return ret;
}
