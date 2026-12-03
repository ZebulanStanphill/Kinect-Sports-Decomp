extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F7AC58();
extern int fn_82F66B00(int (*)(), unsigned short *, unsigned, const unsigned short *, void *, void *);

int fn_82F66C70(unsigned short *buffer, unsigned int capacity, const unsigned short *format, void *locale,
                void *args)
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
    result = fn_82F66B00(fn_82F7AC58, buffer, capacity, format, locale, args);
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
