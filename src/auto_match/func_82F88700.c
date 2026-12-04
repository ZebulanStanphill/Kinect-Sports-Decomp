typedef struct Stream_82F88700 {
    char *ptr;
    int cnt;
    char *base;
    unsigned int flag;
} Stream_82F88700;

typedef struct IoInfo_82F88700 {
    int osfhnd;
    char osfile;
    char pad[0x23];
    char textmode : 7;
    char unicode : 1;
    char pad2[0x1f];
} IoInfo_82F88700;

int fn_82F7C468(Stream_82F88700 *stream);
int fn_82F7BAF0(Stream_82F88700 *stream);
int fn_82F89AF0(Stream_82F88700 *stream);
int fn_82F66FA8(int c);
int fn_82F86428(int c, Stream_82F88700 *stream);
int fn_82F85C08(unsigned short *wch, const char *mbc, unsigned int size);
int *_errno(void);
extern IoInfo_82F88700 *lbl_8329F620[];
extern IoInfo_82F88700 lbl_831BBF60;

#define IOINFO(fhexpr)                                                                                       \
    (((fhexpr) != -1 && (fhexpr) != -2) ? &lbl_8329F620[(fhexpr) >> 5][(fhexpr) & 0x1f] : &lbl_831BBF60)

#define GETC(s) (--(s)->cnt >= 0 ? 0xff & *(s)->ptr++ : fn_82F7BAF0(s))

unsigned short fn_82F88700(Stream_82F88700 *stream)
{
    int ch;
    unsigned short wch;
    char mbc[4];
    int size;

    if (!(stream->flag & 0x40) && IOINFO(fn_82F7C468(stream))->textmode != 0) {
        ch = GETC(stream);
        if (ch == -1) {
            return 0xffff;
        }
        ((char *)&wch)[0] = (char)ch;
        ch = GETC(stream);
        if (ch == -1) {
            return 0xffff;
        }
        ((char *)&wch)[1] = (char)ch;
        return wch;
    }
    if (!(stream->flag & 0x40) && (IOINFO(fn_82F7C468(stream))->osfile & 0x80)) {
        size = 1;
        ch = GETC(stream);
        if (ch == -1) {
            return 0xffff;
        }
        mbc[0] = (char)ch;
        if (fn_82F66FA8((unsigned char)ch)) {
            ch = GETC(stream);
            if (ch == -1) {
                fn_82F86428(mbc[0], stream);
                return 0xffff;
            }
            mbc[1] = (char)ch;
            size = 2;
        }
        if (fn_82F85C08(&wch, mbc, size) == -1) {
            *_errno() = 42;
            return 0xffff;
        }
        return wch;
    }
    if ((stream->cnt -= 2) >= 0) {
        unsigned short result = *(unsigned short *)stream->ptr;
        stream->ptr += 2;
        return result;
    }
    return (unsigned short)fn_82F89AF0(stream);
}
