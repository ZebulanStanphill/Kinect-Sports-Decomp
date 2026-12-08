typedef struct Stream_82F6B6B8 Stream_82F6B6B8;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern Stream_82F6B6B8 *fn_82F7B940(void);
extern Stream_82F6B6B8 *fn_82F82998(const unsigned short *filename, const unsigned short *mode, int share,
                                    Stream_82F6B6B8 *stream);
extern void fn_82F6AD40(Stream_82F6B6B8 *stream);

Stream_82F6B6B8 *fn_82F6B6B8(const unsigned short *filename, const unsigned short *mode, int share)
{
    Stream_82F6B6B8 *result = 0;
    Stream_82F6B6B8 *stream;

    {
        int ok = filename != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 0;
        }
    }
    {
        int ok = mode != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 0;
        }
    }
    {
        int ok = *mode != 0;

        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 0;
        }
    }
    stream = fn_82F7B940();
    if (stream == 0) {
        *_errno() = 24;
        return 0;
    }
    __try {
        if (*filename == 0) {
            *_errno() = 22;
            return 0;
        }
        result = fn_82F82998(filename, mode, share, stream);
    } __finally {
        fn_82F6AD40(stream);
    }
    return result;
}
