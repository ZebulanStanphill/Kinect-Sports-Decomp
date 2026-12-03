struct _iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
};
typedef struct _iobuf FILE;

extern "C" {
int *__cdecl _errno(void);
void __cdecl _invalid_parameter_noinfo(void);
void __cdecl _lock_file(FILE *stream);
int __cdecl _fclose_nolock(FILE *stream);
void fn_82F6AD40(FILE *stream);
}

extern "C" int __cdecl fclose(FILE *stream)
{
    int result = -1;

    {
        int valid = !!(stream != 0);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }

    if (stream->_flag & 0x40) {
        stream->_flag = 0;
    } else {
        _lock_file(stream);
        __try {
            result = _fclose_nolock(stream);
        } __finally {
            fn_82F6AD40(stream);
        }
    }

    return result;
}
