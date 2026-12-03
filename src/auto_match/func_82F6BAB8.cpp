struct _iobuf;
typedef struct _iobuf FILE;

extern "C" {
int *__cdecl _errno(void);
void __cdecl _invalid_parameter_noinfo(void);
void __cdecl _lock_file(FILE *stream);
int fn_82F6B890(FILE *stream);
void fn_82F6AD40(FILE *stream);
}

extern "C" int fn_82F6BAB8(FILE *stream)
{
    int retval;

    {
        int valid = !!(stream != 0);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }

    _lock_file(stream);
    __try {
        retval = fn_82F6B890(stream);
    } __finally {
        fn_82F6AD40(stream);
    }

    return retval;
}
