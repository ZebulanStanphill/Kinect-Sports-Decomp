// Runs a formatted-output routine on a stream under the stream lock, with argument checks.

typedef struct Stream_82F836E0 {
    char *ptr;
    int cnt;
    char *base;
    unsigned int flag;
} Stream_82F836E0;

typedef int (*OutputFn_82F836E0)(Stream_82F836E0 *stream, const char *format, void *locale, char *args);

typedef struct IoInfo_82F836E0 {
    char pad[0x28];
    char textmode : 7;
    char unicode : 1;
    char pad2[0x1f];
} IoInfo_82F836E0;

extern "C" {
int *_errno(void);
void _invalid_parameter_noinfo(void);
void _lock_file(Stream_82F836E0 *stream);
unsigned int _fwrite_nolock(const void *buffer, unsigned int size, unsigned int count,
                            Stream_82F836E0 *stream);
int fn_82F7C468(Stream_82F836E0 *stream);
int fn_82F816D0(Stream_82F836E0 *stream);
void fn_82F817C0(int flag, Stream_82F836E0 *stream);
void fn_82F6AD40(Stream_82F836E0 *stream);
extern IoInfo_82F836E0 *lbl_8329F620[];
extern IoInfo_82F836E0 lbl_831BBF60;
}

#define IOINFO(fh) (((fh) != -1 && (fh) != -2) ? &lbl_8329F620[(fh) >> 5][(fh) & 0x1f] : &lbl_831BBF60)

extern "C" int fn_82F836E0(OutputFn_82F836E0 output, Stream_82F836E0 *stream, const char *format,
                           void *locale, char *args)
{
    int buffing;
    int retval = 0;
    Stream_82F836E0 *locked;

    {
        int valid = !!(stream != 0);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }
    {
        int valid = !!(format != 0);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }

    locked = stream;
    _lock_file(locked);
    __try {
        if ((stream->flag & 0x40) == 0) {
            int fh = fn_82F7C468(stream);
            int valid = !!(IOINFO(fh)->textmode == 0 && !IOINFO(fh)->unicode);
            if (!valid) {
                *_errno() = 22;
                _invalid_parameter_noinfo();
                retval = -1;
            }
        }
        if (retval == 0) {
            buffing = fn_82F816D0(stream);
            retval = output(stream, format, locale, args);
            fn_82F817C0(buffing, stream);
        }
    } __finally {
        fn_82F6AD40(locked);
    }

    return retval;
}
