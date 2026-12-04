typedef struct File_82F6B890 {
    char *cursor;   /* 0x00 */
    int count;      /* 0x04 */
    char *base;     /* 0x08 */
    int flags;      /* 0x0c */
    int handle;     /* 0x10 */
    int charBuffer; /* 0x14 */
    int bufferSize; /* 0x18 */
} File_82F6B890;

typedef struct HandleInfo_82F6B890 {
    int handle;   /* 0x00 */
    char osFlags; /* 0x04 */
    char pad5[0x43];
} HandleInfo_82F6B890;

extern HandleInfo_82F6B890 *lbl_8329F620[];
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F7C468(File_82F6B890 *stream);
extern long fn_82F82818(int fd, long offset, int origin);

#define OS_FLAGS(fd) (lbl_8329F620[(fd) >> 5][(fd) & 31].osFlags)

long fn_82F6B890(File_82F6B890 *stream)
{
    int fd;
    long position;
    long offset;
    unsigned long readCount;
    char *end;
    char *p;

    if (stream == 0) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return -1;
    }
    fd = fn_82F7C468(stream);
    if (stream->count < 0) {
        stream->count = 0;
    }
    position = fn_82F82818(fd, 0, 1);
    if (position < 0) {
        return -1;
    }
    if ((stream->flags & 0x108) == 0) {
        return position - stream->count;
    }
    offset = stream->cursor - stream->base;
    if (stream->flags & 3) {
        if (OS_FLAGS(fd) & 0x80) {
            for (p = stream->base; p < stream->cursor; p++) {
                if (*p == '\n') {
                    offset++;
                }
            }
        }
    } else if ((stream->flags & 0x80) == 0) {
        *_errno() = 22;
        return -1;
    }
    if (position == 0) {
        return offset;
    }
    if (stream->flags & 1) {
        if (stream->count == 0) {
            offset = 0;
        } else {
            readCount = (stream->cursor - stream->base) + stream->count;
            if (OS_FLAGS(fd) & 0x80) {
                if (fn_82F82818(fd, 0, 2) == position) {
                    end = stream->base + readCount;
                    for (p = stream->base; p < end; p++) {
                        if (*p == '\n') {
                            readCount++;
                        }
                    }
                    if (stream->flags & 0x2000) {
                        readCount++;
                    }
                } else {
                    if (fn_82F82818(fd, position, 0) < 0) {
                        return -1;
                    }
                    if (readCount <= 0x200 && (stream->flags & 8) && (stream->flags & 0x400) == 0) {
                        readCount = 0x200;
                    } else {
                        readCount = stream->bufferSize;
                    }
                    if (OS_FLAGS(fd) & 4) {
                        readCount++;
                    }
                }
            }
            position -= readCount;
        }
    }
    return position + offset;
}
