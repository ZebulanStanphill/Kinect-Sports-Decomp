typedef struct Stream_82F6C060 Stream_82F6C060;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void _lock_file(Stream_82F6C060 *stream);
extern void fn_82F6AD40(Stream_82F6C060 *stream);
extern int _fseek_nolock(Stream_82F6C060 *stream, long offset, int origin);

int fseek(Stream_82F6C060 *stream, long offset, int origin)
{
    int result;

    {
        int ok = stream != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    {
        int ok = origin == 0 || origin == 1 || origin == 2;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    _lock_file(stream);
    __try {
        result = _fseek_nolock(stream, offset, origin);
    } __finally {
        fn_82F6AD40(stream);
    }
    return result;
}
