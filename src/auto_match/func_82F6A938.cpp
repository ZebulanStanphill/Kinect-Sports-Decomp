// Writes a NUL-terminated string to a stream under the stream lock; 0 on success, -1 on a
// short write or an invalid argument.

#include <string.h>

typedef struct Stream_82F6A938 {
    char *ptr;
    int cnt;
    char *base;
    unsigned int flag;
} Stream_82F6A938;

typedef struct IoInfo_82F6A938 {
    char pad[0x28];
    char textmode : 7;
    char unicode : 1;
    char pad2[0x1f];
} IoInfo_82F6A938;

extern "C" {
int *_errno(void);
void _invalid_parameter_noinfo(void);
void _lock_file(Stream_82F6A938 *stream);
unsigned int _fwrite_nolock(const void *buffer, unsigned int size, unsigned int count,
                            Stream_82F6A938 *stream);
int fn_82F7C468(Stream_82F6A938 *stream);
int fn_82F816D0(Stream_82F6A938 *stream);
void fn_82F817C0(int flag, Stream_82F6A938 *stream);
void fn_82F6AD40(Stream_82F6A938 *stream);
extern IoInfo_82F6A938 *lbl_8329F620[];
extern IoInfo_82F6A938 lbl_831BBF60;
}

#define IOINFO(fh) (((fh) != -1 && (fh) != -2) ? &lbl_8329F620[(fh) >> 5][(fh) & 0x1f] : &lbl_831BBF60)

extern "C" int fn_82F6A938(const char *string, Stream_82F6A938 *stream)
{
    int buffing;
    unsigned int length;
    unsigned int written;

    {
        int valid = !!(string != 0);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    {
        int valid = !!(stream != 0);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    if ((stream->flag & 0x40) == 0) {
        int fh = fn_82F7C468(stream);
        int valid = !!(IOINFO(fh)->textmode == 0 && !IOINFO(fh)->unicode);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }

    length = strlen(string);
    _lock_file(stream);
    __try {
        buffing = fn_82F816D0(stream);
        written = _fwrite_nolock(string, 1, length, stream);
        fn_82F817C0(buffing, stream);
    } __finally {
        fn_82F6AD40(stream);
    }

    return written == length ? 0 : -1;
}
