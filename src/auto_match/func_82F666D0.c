typedef struct Stream_82F665B0 Stream_82F665B0;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F79578(Stream_82F665B0 *stream, const char *format, void *locale, void *args);
extern int fn_82F665B0(int (*output)(Stream_82F665B0 *, const char *, void *, void *), char *buffer,
                       unsigned int capacity, const char *format, void *locale, void *args);

int fn_82F666D0(char *buffer, unsigned int capacity, const char *format, void *locale, void *args)
{
    int result;
    int *error;
    int code;

    if (format == 0) {
        error = _errno();
        code = 22;
        goto failure;
    }
    if (buffer == 0) {
        error = _errno();
        code = 22;
        goto failure;
    }
    if (capacity == 0) {
        error = _errno();
        code = 22;
        goto failure;
    }
    result = fn_82F665B0(fn_82F79578, buffer, capacity, format, locale, args);
    if (result < 0) {
        buffer[0] = 0;
    }
    if (result != -2) {
        return result;
    }
    error = _errno();
    code = 34;
failure:
    *error = code;
    _invalid_parameter_noinfo();
    return -1;
}
