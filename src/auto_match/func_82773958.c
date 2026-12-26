typedef struct WStr_82773958 {
    unsigned short *data;
    unsigned int len;
    unsigned short *inl;
    unsigned int cap;
} WStr_82773958;

extern unsigned short *fn_8267B890(void *alloc, unsigned int size, int flags);
extern void fn_8267BE38(void *ptr);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *lbl_831E7E64;

unsigned char fn_82773958(WStr_82773958 *str, unsigned int newLen)
{
    unsigned short *buf;

    if (newLen > str->len && newLen >= str->cap) {
        buf = fn_8267B890(lbl_831E7E64, (newLen + 1) * sizeof(*buf), 0);
        if (buf != 0) {
            if (str->data != 0) {
                memcpy(buf, str->data, (str->len + 1) * sizeof(*buf));
            }
            buf[newLen] = 0;
            if (str->data != str->inl && str->data != 0) {
                fn_8267BE38(str->data);
            }
            str->data = buf;
            str->len = newLen;
            return 1;
        } else {
            return 0;
        }
    } else if (str->data != 0) {
        str->data[newLen] = 0;
    }
    str->len = newLen;
    return 1;
}
