typedef struct Stream_82F6B580 {
    char *ptr;
    int count;
    char *base;
    int flags;
} Stream_82F6B580;

typedef struct HandleInfo_82F6B580 {
    int handle;
    char mode;
    char pad5[0x48 - 5];
} HandleInfo_82F6B580;

extern HandleInfo_82F6B580 *lbl_8329F620[];
extern HandleInfo_82F6B580 lbl_831BBF60;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void _lock_file(Stream_82F6B580 *stream);
extern void fn_82F6AD40(Stream_82F6B580 *stream);
extern int fn_82F7C468(Stream_82F6B580 *stream);
extern int fn_82F6BB98(Stream_82F6B580 *stream);
extern long fn_82F82818(int fd, long offset, int origin);

void fn_82F6B580(Stream_82F6B580 *stream)
{
    Stream_82F6B580 *locked;
    int fd;
    HandleInfo_82F6B580 *info;

    {
        int ok = stream != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return;
        }
    }
    locked = stream;
    fd = fn_82F7C468(stream);
    _lock_file(stream);
    __try {
        fn_82F6BB98(stream);
        stream->flags &= ~0x30;
        if (fd == -1 || fd == -2) {
            info = &lbl_831BBF60;
        } else {
            info = &lbl_8329F620[fd >> 5][fd & 31];
        }
        info->mode &= ~0x2;
        if (stream->flags & 0x80) {
            stream->flags &= ~0x3;
        }
        if (fn_82F82818(fd, 0, 0) == -1) {
            stream->flags |= 0x20;
        }
    } __finally {
        fn_82F6AD40(locked);
    }
}
