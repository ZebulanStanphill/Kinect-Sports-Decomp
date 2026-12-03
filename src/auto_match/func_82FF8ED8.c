typedef struct Stream_82FF8ED8 {
    unsigned int f0;
    unsigned int pos;   /* 0x04 */
    unsigned int avail; /* 0x08 */
    unsigned int fC;
    unsigned int f10;
    unsigned int buf;  /* 0x14 */
    unsigned int pos2; /* 0x18 */
    unsigned int mode; /* 0x1c */
} Stream_82FF8ED8;

extern unsigned int fn_82FA5060(unsigned int heap, unsigned int size);
extern void fn_82FA5190(unsigned int heap, unsigned int p);
extern int fn_82FF86F0(Stream_82FF8ED8 *s, unsigned int buf, unsigned int n, unsigned int *out);
extern unsigned int lbl_831BC768;

unsigned int fn_82FF8ED8(Stream_82FF8ED8 *s, unsigned int n)
{
    unsigned int r;
    unsigned int buf;
    unsigned int out;

    if (s->mode != 0) {
        if (n <= s->avail) {
            r = s->pos;
            s->avail -= n;
            s->pos += n;
            return r;
        }
        buf = fn_82FA5060(lbl_831BC768, n);
        s->buf = buf;
        if (buf != 0) {
            if (fn_82FF86F0(s, buf, n, &out) != 1 || out != n) {
                fn_82FA5190(lbl_831BC768, s->buf);
                s->buf = 0;
            }
        }
        return s->buf;
    }
    if (n >= s->avail) {
        n = s->avail;
    }
    r = s->pos2;
    s->avail -= n;
    s->pos2 += n;
    return r;
}
