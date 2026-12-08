extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void fn_82A32330(char *dst, const char *src, unsigned int n);
extern void fn_82A32654(char *dst, const char *src, unsigned int n);

void *fn_82A1DBD8(void *dst, const void *src, unsigned int n)
{
    unsigned int head = (0 - (unsigned int)dst) & 0x7f;
    char *d = (char *)dst;
    const char *s = (const char *)src;
    unsigned int body;
    unsigned int tail;

    if (n < 0x100) {
        return memcpy(dst, src, n);
    }
    if (head != 0) {
        memcpy(d, s, head);
        d += head;
        s += head;
        n -= head;
    }
    body = n & ~0x7f;
    n &= 0x7f;
    if (((unsigned int)s & 0xf) != 0) {
        fn_82A32654(d, s, body);
        s += body;
        d += body;
    } else {
        fn_82A32330(d, s, body);
        s += body;
        d += body;
    }
    if (n != 0) {
        memcpy(d, s, n);
    }
    return dst;
}
