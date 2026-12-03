typedef struct Stream_82F86278 {
    char *ptr;
    int cnt;
    char *base;
    unsigned int flag;
} Stream_82F86278;

typedef struct IoInfo_82F86278 {
    char pad[0x28];
    char textmode : 7;
    char unicode : 1;
    char pad2[0x1f];
} IoInfo_82F86278;

extern "C" {
int fn_82F7C468(Stream_82F86278 *stream);
void fn_82F857F8(Stream_82F86278 *stream);
int *_errno(void);
void _invalid_parameter_noinfo(void);
extern IoInfo_82F86278 *lbl_8329F620[];
extern IoInfo_82F86278 lbl_831BBF60;
}

#define IOINFO(fh) (((fh) != -1 && (fh) != -2) ? &lbl_8329F620[(fh) >> 5][(fh) & 0x1f] : &lbl_831BBF60)

extern "C" int fn_82F86278(int c, Stream_82F86278 *stream)
{
    if ((stream->flag & 0x40) == 0) {
        int fh = fn_82F7C468(stream);
        int valid = !!(IOINFO(fh)->textmode == 0 && !IOINFO(fh)->unicode);
        if (!valid) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return -1;
        }
    }

    if (c != -1 && ((stream->flag & 0x1) || ((stream->flag & 0x80) && !(stream->flag & 0x2)))) {
        if (stream->base == 0)
            fn_82F857F8(stream);
        if (stream->ptr == stream->base) {
            if (stream->cnt)
                return -1;
            stream->ptr++;
        }
        if (stream->flag & 0x40) {
            if (*--stream->ptr != (char)c) {
                ++stream->ptr;
                return -1;
            }
        } else {
            *--stream->ptr = (char)c;
        }
        stream->cnt++;
        stream->flag &= ~0x10;
        stream->flag |= 0x1;
        return c & 0xff;
    }
    return -1;
}
