typedef struct File_82F68370 {
    char *cursor; /* 0x00 */
    int count;    /* 0x04 */
    char *base;   /* 0x08 */
    int flags;    /* 0x0c */
    int handle;   /* 0x10 */
} File_82F68370;

typedef struct HandleInfo_82F68370 {
    char pad[0x28];
    char textMode : 7; /* 0x28 */
    char unicode : 1;
    char pad29[0x1f];
} HandleInfo_82F68370;

extern HandleInfo_82F68370 *lbl_8329F620[];
extern HandleInfo_82F68370 lbl_831BBF60;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void _lock_file(File_82F68370 *stream);
extern void fn_82F6AD40(File_82F68370 *stream);
extern int fn_82F7C468(File_82F68370 *stream);
extern int fn_82F7BAF0(File_82F68370 *stream);

#define REQUIRE(cond)                                                                                        \
    {                                                                                                        \
        int ok_ = !!(cond);                                                                                  \
        if (!ok_) {                                                                                          \
            *_errno() = 22;                                                                                  \
            _invalid_parameter_noinfo();                                                                     \
            return 0;                                                                                        \
        }                                                                                                    \
    }

#define HANDLE_INFO(fd) ((fd) == -1 || (fd) == -2 ? &lbl_831BBF60 : &lbl_8329F620[(fd) >> 5][(fd) & 31])

char *fgets(char *string, int count, File_82F68370 *file)
{
    char *pointer = string;
    char *result = string;
    File_82F68370 *stream;
    int ch;

    REQUIRE(string != 0 || count == 0);
    REQUIRE(count >= 0);
    REQUIRE(file != 0);
    if (count == 0) {
        return 0;
    }
    stream = file;
    _lock_file(stream);
    __try {
        if ((stream->flags & 0x40) == 0) {
            int fd = fn_82F7C468(stream);
            if (HANDLE_INFO(fd)->textMode != 0 || HANDLE_INFO(fd)->unicode != 0) {
                *_errno() = 22;
                _invalid_parameter_noinfo();
                result = 0;
            }
        }
        if (result != 0) {
            while (--count != 0) {
                if (--stream->count >= 0) {
                    ch = (unsigned char)*stream->cursor++;
                } else {
                    ch = fn_82F7BAF0(stream);
                }
                if (ch == -1) {
                    if (pointer == string) {
                        result = 0;
                        goto done;
                    }
                    break;
                }
                if ((*pointer++ = (char)ch) == '\n') {
                    break;
                }
            }
            *pointer = 0;
        }
    done:;
    } __finally {
        fn_82F6AD40(stream);
    }
    return result;
}
