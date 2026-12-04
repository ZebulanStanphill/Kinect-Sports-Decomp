typedef struct Stream_82F677B8 Stream_82F677B8;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void *memset(void *dst, int value, unsigned int size);
extern void _lock_file(Stream_82F677B8 *stream);
extern void fn_82F6AD40(Stream_82F677B8 *stream);
extern unsigned int _fread_nolock_s(void *buffer, unsigned int bufferSize, unsigned int elementSize,
                                    unsigned int count, Stream_82F677B8 *stream);

unsigned int fread_s(void *buffer, unsigned int bufferSize, unsigned int elementSize, unsigned int count,
                     Stream_82F677B8 *stream)
{
    unsigned int result = 0;

    if (elementSize == 0 || count == 0) {
        return 0;
    }
    if (stream == 0) {
        if (bufferSize != (unsigned int)-1) {
            memset(buffer, 0, bufferSize);
        }
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return 0;
    }
    _lock_file(stream);
    __try {
        result = _fread_nolock_s(buffer, bufferSize, elementSize, count, stream);
    } __finally {
        fn_82F6AD40(stream);
    }
    return result;
}
