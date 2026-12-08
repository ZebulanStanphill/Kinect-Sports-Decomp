typedef struct File_82F67A88 {
    char *cursor;    /* 0x00 */
    int count;       /* 0x04 */
    char *base;      /* 0x08 */
    int flags;       /* 0x0c */
    int handle;      /* 0x10 */
    int charBuffer;  /* 0x14 */
    int bufferSize;  /* 0x18 */
    char *tempName;  /* 0x1c */
} File_82F67A88;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern File_82F67A88 *__iob_func(void);
extern int fn_82F6BB98(File_82F67A88 *stream);
extern int fn_82F7C468(File_82F67A88 *stream);
extern int fn_82F7C9A0(int handle, const void *data, unsigned int size);
extern int fn_82F70748(int ch, File_82F67A88 *stream);
extern void fn_82A1F2B8(const char *text);

unsigned int _fwrite_nolock(const char *data, unsigned int size, unsigned int count,
                            File_82F67A88 *stream)
{
    unsigned int total;
    unsigned int remaining;
    unsigned int chunk;
    unsigned int bufferSize;
    int written;
    char line[256];

    if (size == 0 || count == 0) {
        return 0;
    }
    if (stream == 0) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return 0;
    }
    if (data == 0) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return 0;
    }
    if (count > 0xffffffffu / size) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return 0;
    }
    total = size * count;
    remaining = total;
    if (stream == &__iob_func()[1] || stream == &__iob_func()[2]) {
        while (remaining != 0) {
            chunk = remaining < 0xff ? remaining : 0xff;
            memcpy(line, data, chunk);
            line[chunk] = 0;
            fn_82A1F2B8(line);
            remaining -= chunk;
        }
        return count;
    }
    if (stream->flags & 0x10c) {
        bufferSize = stream->bufferSize;
    } else {
        bufferSize = 0x1000;
    }
    while (remaining != 0) {
        int buffered = stream->flags & 0x108;
        if (buffered && stream->count != 0) {
            if (stream->count < 0) {
                stream->flags |= 0x20;
                return (total - remaining) / size;
            }
            chunk = remaining < (unsigned int)stream->count ? remaining : stream->count;
            memcpy(stream->cursor, data, chunk);
            remaining -= chunk;
            stream->cursor += chunk;
            data += chunk;
            stream->count -= chunk;
        } else if (remaining >= bufferSize) {
            if (buffered && fn_82F6BB98(stream) != 0) {
                return (total - remaining) / size;
            }
            if (bufferSize != 0) {
                chunk = remaining - remaining % bufferSize;
            } else {
                chunk = remaining;
            }
            written = fn_82F7C9A0(fn_82F7C468(stream), data, chunk);
            if (written == -1) {
                stream->flags |= 0x20;
                return (total - remaining) / size;
            }
            {
                unsigned int done = (unsigned int)written > chunk ? chunk : written;
                remaining -= done;
                data += done;
            }
            if ((unsigned int)written < chunk) {
                stream->flags |= 0x20;
                return (total - remaining) / size;
            }
        } else {
            if (fn_82F70748(*data, stream) == -1) {
                return (total - remaining) / size;
            }
            data++;
            remaining--;
            bufferSize = stream->bufferSize > 0 ? stream->bufferSize : 1;
        }
    }
    return count;
}
