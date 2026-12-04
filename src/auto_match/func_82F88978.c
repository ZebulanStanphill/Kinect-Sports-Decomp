typedef struct Stream_82F88978 {
    char *ptr;
    int cnt;
    char *base;
    unsigned int flag;
    int file;
    int charbuf;
    int bufsiz;
} Stream_82F88978;

typedef struct IoInfo_82F88978 {
    int osfhnd;
    char osfile;
    char pad[0x23];
    char textmode : 7;
    char unicode : 1;
    char pad2[0x1f];
} IoInfo_82F88978;

int fn_82F7C468(Stream_82F88978 *stream);
void fn_82F857F8(Stream_82F88978 *stream);
int fn_82F85978(int *size, char *mbc, unsigned int sizeInBytes, unsigned short ch);
extern IoInfo_82F88978 *lbl_8329F620[];
extern IoInfo_82F88978 lbl_831BBF60;

#define IOINFO(fhexpr)                                                                                       \
    (((fhexpr) != -1 && (fhexpr) != -2) ? &lbl_8329F620[(fhexpr) >> 5][(fhexpr) & 0x1f] : &lbl_831BBF60)

unsigned short fn_82F88978(unsigned short ch, Stream_82F88978 *stream)
{
    if (ch == 0xffff || (!(stream->flag & 0x1) && !((stream->flag & 0x80) && !(stream->flag & 0x2)))) {
        return 0xffff;
    }
    if (stream->base == 0) {
        fn_82F857F8(stream);
    }
    if (!(stream->flag & 0x40)) {
        if (IOINFO(fn_82F7C468(stream))->osfile & 0x80) {
            char mbc[5];
            int size;
            int i;
            if (IOINFO(fn_82F7C468(stream))->textmode != 0) {
                size = 2;
                mbc[0] = ((char *)&ch)[0];
                mbc[1] = ((char *)&ch)[1];
            } else if (fn_82F85978(&size, mbc, 5, ch) != 0) {
                return 0xffff;
            }
            if (stream->ptr < stream->base + size) {
                if (stream->cnt != 0 || size > stream->bufsiz) {
                    return 0xffff;
                }
                stream->ptr = stream->base + size;
            }
            for (i = size - 1; i >= 0; i--) {
                *--stream->ptr = mbc[i];
            }
            stream->cnt += size;
            stream->flag &= ~0x10;
            stream->flag |= 0x1;
            return ch;
        }
    }
    if (stream->ptr < stream->base + 2) {
        if (stream->cnt != 0 || (unsigned int)stream->bufsiz < sizeof(unsigned short)) {
            return 0xffff;
        }
        stream->ptr = stream->base + 2;
    }
    if (stream->flag & 0x40) {
        stream->ptr -= 2;
        if (*(unsigned short *)stream->ptr != ch) {
            stream->ptr += 2;
            return 0xffff;
        }
    } else {
        stream->ptr -= 2;
        *(unsigned short *)stream->ptr = ch;
    }
    stream->cnt += 2;
    stream->flag &= ~0x10;
    stream->flag |= 0x1;
    return ch;
}
