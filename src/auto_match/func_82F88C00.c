typedef struct Stream_82F88C00 {
    char *ptr;      /* 0x00 */
    int count;      /* 0x04 */
    char *base;     /* 0x08 */
    int flags;      /* 0x0c */
    int handle;     /* 0x10 */
    int charBuffer; /* 0x14 */
    int bufferSize; /* 0x18 */
    char *tempName; /* 0x1c */
} Stream_82F88C00;

typedef struct HandleInfo_82F88C00 {
    int osHandle; /* 0x00 */
    char osFile;  /* 0x04 */
    char pad5[0x43];
} HandleInfo_82F88C00;

extern int fn_82F7C468(Stream_82F88C00 *stream);
extern int *_errno(void);
extern Stream_82F88C00 *__iob_func(void);
extern int fn_82D7E470(int handle);
extern void fn_82F857F8(Stream_82F88C00 *stream);
extern int fn_82F7C9A0(int handle, const void *buffer, unsigned int size);
extern __int64 fn_82F85678(int handle, __int64 offset, int origin);
extern HandleInfo_82F88C00 *lbl_8329F620[];
extern HandleInfo_82F88C00 lbl_831BBF60;

int fn_82F88C00(int ch, Stream_82F88C00 *stream)
{
    int handle;
    int flags;
    int written;
    int size;
    HandleInfo_82F88C00 *info;
    unsigned short buffer;

    handle = fn_82F7C468(stream);
    flags = stream->flags;
    if ((flags & 0x82) == 0) {
        *_errno() = 9;
        stream->flags |= 0x20;
        return 0xffff;
    }
    if ((flags & 0x40) != 0) {
        *_errno() = 0x22;
        stream->flags |= 0x20;
        return 0xffff;
    }
    if ((flags & 1) != 0) {
        stream->count = 0;
        if ((flags & 0x10) != 0) {
            stream->ptr = stream->base;
            stream->flags = flags & ~1;
        } else {
            stream->flags |= 0x20;
            return 0xffff;
        }
    }
    flags = stream->flags;
    written = 0;
    stream->count = 0;
    flags = (flags & ~0x10) | 2;
    stream->flags = flags;
    if ((flags & 0x10c) == 0) {
        if ((stream != &__iob_func()[1] && stream != &__iob_func()[2]) || fn_82D7E470(handle) == 0) {
            fn_82F857F8(stream);
        }
    }
    if ((stream->flags & 0x108) != 0) {
        size = stream->ptr - stream->base;
        stream->ptr = stream->base + 2;
        stream->count = stream->bufferSize - 2;
        if (size > 0) {
            written = fn_82F7C9A0(handle, stream->base, size);
        } else {
            if (handle == -1 || handle == -2) {
                info = &lbl_831BBF60;
            } else {
                info = &lbl_8329F620[handle >> 5][handle & 0x1f];
            }
            if ((info->osFile & 0x20) != 0 && fn_82F85678(handle, 0, 2) == -1) {
                goto fail;
            }
        }
        *(unsigned short *)stream->base = ch;
    } else {
        size = 2;
        buffer = ch;
        written = fn_82F7C9A0(handle, &buffer, 2);
    }
    if (written != size) {
    fail:
        stream->flags |= 0x20;
        return 0xffff;
    }
    return ch & 0xffff;
}
