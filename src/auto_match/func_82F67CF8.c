typedef struct Stream_82F67CF8 Stream_82F67CF8;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void _lock_file(Stream_82F67CF8 *stream);
extern void fn_82F6AD40(Stream_82F67CF8 *stream);
extern unsigned int _fwrite_nolock(const void *buffer, unsigned int size, unsigned int count,
                                   Stream_82F67CF8 *stream);

unsigned int fwrite(const void *buffer, unsigned int size, unsigned int count, Stream_82F67CF8 *stream)
{
    unsigned int result;

    if (size == 0 || count == 0) {
        return 0;
    }
    {
        int ok = stream != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 0;
        }
    }
    _lock_file(stream);
    __try {
        result = _fwrite_nolock(buffer, size, count, stream);
    } __finally {
        fn_82F6AD40(stream);
    }
    return result;
}
