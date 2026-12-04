typedef char *va_list;
void __cdecl __va_start(va_list *, ...);

typedef struct Stream_82F6CE40 {
    char *ptr;
    int count;
    char *base;
    int flags;
} Stream_82F6CE40;

typedef struct HandleInfo_82F6CE40 {
    int handle;
    char mode;
    char pad5[0x28 - 5];
    char textMode : 7;
    char unicode : 1;
    char pad29[0x48 - 0x29];
} HandleInfo_82F6CE40;

extern HandleInfo_82F6CE40 *lbl_8329F620[];
extern HandleInfo_82F6CE40 lbl_831BBF60;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void _lock_file(Stream_82F6CE40 *stream);
extern void fn_82F6AD40(Stream_82F6CE40 *stream);
extern int fn_82F7C468(Stream_82F6CE40 *stream);
extern int fn_82F816D0(Stream_82F6CE40 *stream);
extern int fn_82F709B8(Stream_82F6CE40 *stream, const char *format, void *locale, va_list args);
extern void fn_82F817C0(int buffered, Stream_82F6CE40 *stream);

#define HANDLE_INFO(fd) ((fd) == -1 || (fd) == -2 ? &lbl_831BBF60 : &lbl_8329F620[(fd) >> 5][(fd) & 31])

int fprintf(Stream_82F6CE40 *stream, const char *format, ...)
{
    int result = 0;
    va_list args;
    Stream_82F6CE40 *locked;

    {
        int ok = stream != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    {
        int ok = format != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    __va_start(&args, format);
    locked = stream;
    _lock_file(stream);
    __try {
        if (!(stream->flags & 0x40)) {
            int fd = fn_82F7C468(stream);

            if (HANDLE_INFO(fd)->textMode != 0 || HANDLE_INFO(fd)->unicode) {
                *_errno() = 22;
                _invalid_parameter_noinfo();
                result = -1;
            }
        }
        if (result == 0) {
            int buffered = fn_82F816D0(stream);

            result = fn_82F709B8(stream, format, 0, args);
            fn_82F817C0(buffered, stream);
        }
    } __finally {
        fn_82F6AD40(locked);
    }
    return result;
}
