typedef char *va_list;
void __cdecl __va_start(va_list *, ...);

typedef struct Stream_82F6E7A8 {
    char *ptr;
    int count;
    char *base;
    int flags;
    int file;
    int charbuf;
    int bufsiz;
    char *tmpfname;
} Stream_82F6E7A8;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern Stream_82F6E7A8 *__iob_func(void);
extern void fn_82F6ACF0(int index, Stream_82F6E7A8 *stream);
extern void fn_82F6AD80(int index, Stream_82F6E7A8 *stream);
extern int fn_82F816D0(Stream_82F6E7A8 *stream);
extern int fn_82F709B8(Stream_82F6E7A8 *stream, const char *format, void *locale, va_list args);
extern void fn_82F817C0(int buffered, Stream_82F6E7A8 *stream);

int fn_82F6E7A8(const char *format, ...)
{
    va_list args;
    int result;

    {
        int ok = format != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    __va_start(&args, format);
    fn_82F6ACF0(1, &__iob_func()[1]);
    __try {
        int buffered = fn_82F816D0(&__iob_func()[1]);

        result = fn_82F709B8(&__iob_func()[1], format, 0, args);
        fn_82F817C0(buffered, &__iob_func()[1]);
    } __finally {
        fn_82F6AD80(1, &__iob_func()[1]);
    }
    return result;
}
