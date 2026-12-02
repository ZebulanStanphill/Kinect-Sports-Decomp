typedef struct Stream_82F70748 {
    unsigned char *cursor;
    int space;
    unsigned char *buffer;
    int flags;
    int fd;
    int fill;
    int capacity;
    char *name;
} Stream_82F70748;

typedef struct Descriptor_82F70748 {
    int handle;
    unsigned char flags;
    char pad05[0x43];
} Descriptor_82F70748;

extern int *_errno(void);
extern Stream_82F70748 *__iob_func(void);
extern int fn_82D7E470(int fd);
extern int fn_82F7C468(Stream_82F70748 *stream);
extern int fn_82F7C9A0(int fd, const void *data, unsigned int count);
extern __int64 fn_82F85678(int fd, __int64 offset, int origin);
extern void fn_82F857F8(Stream_82F70748 *stream);
extern Descriptor_82F70748 lbl_831BBF60;
extern Descriptor_82F70748 *lbl_8329F620[];

static __forceinline int FlagError(Stream_82F70748 *stream, int code)
{
    int *error = _errno();
    *error = code;
    stream->flags |= 0x20;
    return -1;
}

int fn_82F70748(int character, Stream_82F70748 *stream)
{
    int fd = fn_82F7C468(stream);
    int flags = stream->flags;
    int written;
    int count;

    if ((flags & 0x82) == 0) {
        return FlagError(stream, 9);
    }
    if (flags & 0x40) {
        return FlagError(stream, 34);
    }
    if (flags & 1) {
        stream->space = 0;
        if ((flags & 0x10) == 0) {
            stream->flags = flags | 0x20;
            return -1;
        }
        stream->flags = flags & ~1;
        stream->cursor = stream->buffer;
    }
    written = 0;
    stream->space = 0;
    flags = (stream->flags & ~0x10) | 2;
    stream->flags = flags;
    if ((flags & 0x10c) == 0 &&
        ((stream != &__iob_func()[1] && stream != &__iob_func()[2]) || fn_82D7E470(fd) == 0)) {
        fn_82F857F8(stream);
    }
    if (stream->flags & 0x108) {
        unsigned char *buffer = stream->buffer;
        count = stream->cursor - buffer;
        stream->space = stream->capacity - 1;
        stream->cursor = buffer + 1;
        if (count > 0) {
            written = fn_82F7C9A0(fd, buffer, count);
        } else {
            Descriptor_82F70748 *descriptor;
            if (fd == -1 || fd == -2) {
                descriptor = &lbl_831BBF60;
            } else {
                descriptor = &lbl_8329F620[fd >> 5][fd & 31];
            }
            if ((descriptor->flags & 0x20) && fn_82F85678(fd, 0, 2) == -1) {
                goto fail;
            }
        }
        *stream->buffer = (unsigned char)character;
    } else {
        count = 1;
        written = fn_82F7C9A0(fd, &character, 1);
    }
    if (written != count) {
    } else {
        return (unsigned char)character;
    }
fail:
    stream->flags |= 0x20;
    return -1;
}
