#include <string.h>

typedef struct TextBuf_82E21200 {
    unsigned char wide;
    unsigned int len;
    unsigned int cap;
    int xc;
    void *data;
} TextBuf_82E21200;

extern unsigned short *fn_82E21160(TextBuf_82E21200 *b, int n);
extern char *fn_82E211B0(TextBuf_82E21200 *b, int n);
extern int fn_82F66368(char *dst, unsigned int dstSize, const char *src, unsigned int count);
extern int fn_82A2A288(unsigned int codePage, unsigned int flags, const char *src, int srcLen,
                       unsigned short *dst, int dstLen);

int fn_82E21200(TextBuf_82E21200 *self, const char *text)
{
    unsigned int len = strlen(text);
    if (len == 0) {
        return 0;
    }
    if (self->wide != 0) {
        unsigned short *dst = fn_82E21160(self, len);
        fn_82A2A288(0, 0, text, len, dst, len);
    } else {
        char *dst = fn_82E211B0(self, len);
        unsigned int room;
        room = self->cap - self->len;
        fn_82F66368(dst, room, text, len);
    }
    self->len += len;
    return 1;
}
