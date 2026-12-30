typedef struct File_82F6D120 {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
    char *_tmpfname;
} File_82F6D120;

extern char lbl_832633C8[20];
extern int lbl_832636E4;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F71B90(int locknum);
extern void _lock(int locknum);
extern void _unlock(int locknum);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);
__declspec(noreturn) void fn_82F63C78(const unsigned short *expr, const unsigned short *func,
                                      const unsigned short *file, unsigned int line, unsigned int reserved);
extern unsigned long fn_82A1BB18(void);
extern int fn_82F686F8(unsigned long val, char *buf, unsigned int size, int radix);
extern int fn_82F69A80(char *dst, unsigned int size, const char *src);
extern int fn_82F6D050(char *name, unsigned int size, int max);
extern File_82F6D120 *fn_82F7B940(void);
extern int fn_82F84100(int *pfh, const char *filename, int oflag, int shflag, int pmode);
extern char *fn_82F6E2F0(const char *s);
extern int fn_82F7C590(int fh);
extern void fn_82F6AD40(File_82F6D120 *stream);

int _tmpfile_helper(File_82F6D120 **pFile, int shflag)
{
    File_82F6D120 *stream;
    int fh;
    int retval = 0;
    int stream_lock = 0;

    {
        int _Expr_val = !!(pFile != 0);
        if (!_Expr_val) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 22;
        }
    }
    *pFile = 0;

    if (!fn_82F71B90(2)) {
        return *_errno();
    }

    _lock(2);
    __try {
        if (lbl_832633C8[0] == '\0') {
            char *p;
            if (fn_82F664B0(lbl_832633C8, sizeof(lbl_832633C8), "D:\\") != 0) {
                fn_82F63C78(0, 0, 0, 0, 0);
            }
            p = &lbl_832633C8[3];
            if (lbl_832633C8[2] != '\\' && lbl_832633C8[2] != '/') {
                lbl_832633C8[3] = '\\';
                p = &lbl_832633C8[4];
            }
            *p++ = 't';
            if (fn_82F686F8(fn_82A1BB18(), p, (unsigned int)(lbl_832633C8 + sizeof(lbl_832633C8) - p), 32) !=
                0) {
                fn_82F63C78(0, 0, 0, 0, 0);
            }
            if (fn_82F69A80(lbl_832633C8, sizeof(lbl_832633C8), ".") != 0) {
                fn_82F63C78(0, 0, 0, 0, 0);
            }
        } else if (fn_82F6D050(lbl_832633C8, sizeof(lbl_832633C8), 0x7fffffff) != 0) {
            __leave;
        }

        if ((stream = fn_82F7B940()) == 0) {
            retval = 24;
            __leave;
        }
        stream_lock = 1;
        {
            int save_errno = *_errno();
            *_errno() = 0;
            while (fn_82F84100(&fh, lbl_832633C8, 0x8542, shflag, 0x180) == 17 &&
                   fn_82F6D050(lbl_832633C8, sizeof(lbl_832633C8), 0x7fffffff) == 0) {
            }
            if (*_errno() == 0) {
                *_errno() = save_errno;
            }
        }

        if (fh != -1) {
            if ((stream->_tmpfname = fn_82F6E2F0(lbl_832633C8)) == 0) {
                fn_82F7C590(fh);
            } else {
                stream->_cnt = 0;
                stream->_ptr = 0;
                stream->_base = 0;
                stream->_flag = lbl_832636E4 | 0x80;
                stream->_file = fh;
                *pFile = stream;
            }
        }
    } __finally {
        if (stream_lock) {
            fn_82F6AD40(stream);
        }
        _unlock(2);
    }

    if (retval != 0) {
        *_errno() = retval;
    }
    return retval;
}
