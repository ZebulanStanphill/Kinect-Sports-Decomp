struct _iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
    char *_tmpfname;
};
typedef struct _iobuf FILE;

extern "C" {
FILE *__cdecl __iob_func(void);
void __cdecl _lock_file(FILE *stream);
int fn_82F6BCB0(int mode);
int fn_82F6BC30(FILE *stream);
void fn_82F6AD40(FILE *stream);
}

extern "C" int fn_82F6BE90(FILE *stream)
{
    int rc;

    if (stream == &__iob_func()[1] || stream == &__iob_func()[2])
        return 0;

    if (stream == 0)
        return fn_82F6BCB0(0);

    _lock_file(stream);
    __try {
        rc = fn_82F6BC30(stream);
    } __finally {
        fn_82F6AD40(stream);
    }

    return rc;
}
