/* The layout seen through one of its two 0x14-byte range records at 0x58 (the layout pointer is
   advanced by the record offset). */
typedef struct Range_82815E50 {
    char pad0[0x58];
    unsigned int size;  /* 0x58 */
    unsigned int start; /* 0x5c */
    unsigned int align; /* 0x60 */
    char pad64[4];
    unsigned int used; /* 0x68 */
} Range_82815E50;

typedef struct Layout_82815E50 {
    char pad0[0x52];
    unsigned char hasRanges; /* 0x52 */
} Layout_82815E50;

typedef struct Stream_82815E50 Stream_82815E50;
typedef struct Owner_82815E50 Owner_82815E50;

typedef int (*Done_82815E50)(Owner_82815E50 *owner, Stream_82815E50 *stream, int result);

struct Owner_82815E50 {
    char pad0[0xc];
    int (*issue)(int handle, unsigned int dst, unsigned int used, unsigned int src, unsigned int size,
                 Done_82815E50 done, Stream_82815E50 *stream); /* 0x0c */
};

struct Stream_82815E50 {
    char pad0[0xc];
    int error;            /* 0x0c */
    unsigned int flags;   /* 0x10 */
    int result;           /* 0x14 */
    int handle;           /* 0x18 */
    char *layout;         /* 0x1c */
    unsigned int context; /* 0x20 */
    char pad24[0x6c - 0x24];
    unsigned int pending; /* 0x6c */
};

extern int fn_82815268(Owner_82815E50 *owner, Stream_82815E50 *stream, int result);
extern int fn_82815BA8(Owner_82815E50 *owner, Stream_82815E50 *stream, int result);
extern void fn_828148D8(Stream_82815E50 *stream);
extern void fn_82820290(unsigned int context, int index, unsigned int *offset);
extern int (*lbl_8320A5D0)(int handle, unsigned int dst, unsigned int used, unsigned int src,
                           unsigned int size);

int fn_82815E50(Owner_82815E50 *owner, Stream_82815E50 *stream, int failed)
{
    unsigned int context = stream->context;
    int ret = 0;
    unsigned int i;
    unsigned int offset;

    if (failed != 0) {
        int *error = &stream->error;
        *error |= 0x40;
    }
    if (--stream->pending != 0)
        return stream->error;
    if (stream->error != 0)
        return fn_82815268(owner, stream, stream->result);
    stream->flags |= 0x40;
    fn_828148D8(stream);
    stream->pending = 0;
    if (((Layout_82815E50 *)stream->layout)->hasRanges != 0) {
        int k;
        for (k = 0; k < 2; k++) {
            Range_82815E50 *range = (Range_82815E50 *)(stream->layout + k * 0x14);
            if (range->used < range->size)
                stream->pending++;
        }
    }
    if (stream->pending == 0 || (stream->flags & 0x1000) != 0) {
        stream->pending++;
        ret = fn_82815BA8(owner, stream, 0);
    } else {
        for (i = 0; i < 2; i++) {
            Range_82815E50 *range = (Range_82815E50 *)(stream->layout + i * 0x14);
            unsigned int used = range->used;
            unsigned int size = range->size;
            if (used < size) {
                unsigned int dst =
                    ((range->start - used) + range->align + size + 0x43 & 0xfffffffc) - range->align;
                unsigned int src = range->start;
                int result;
                if (context != 0) {
                    fn_82820290(context, i + 1, &offset);
                    dst += offset;
                    src += offset;
                }
                if ((stream->flags & 2) != 0) {
                    if (owner->issue != 0) {
                        owner->issue(stream->handle, dst, used, src, size, fn_82815BA8, stream);
                    } else {
                        ret = fn_82815BA8(owner, stream, 0);
                    }
                } else {
                    if (lbl_8320A5D0 != 0)
                        result = lbl_8320A5D0(stream->handle, dst, used, src, size);
                    else
                        result = 0;
                    ret = fn_82815BA8(owner, stream, result);
                }
            }
        }
    }
    return ret;
}
