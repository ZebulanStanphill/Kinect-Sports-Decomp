typedef struct { char pad[0x3a0]; unsigned char w[3][256]; } Ctx_827B5790;
void fn_827B5790(Ctx_827B5790 *c, unsigned char *src, unsigned char *dst, unsigned int n)
{
    unsigned char *p;
    unsigned char *s;
    unsigned char *w;
    if (n > 4) {
        w = c->w[0];
        p = dst + 2;
        s = src + 1;
        do {
            unsigned char *t = w + *++s;
            p[-2] += t[0x200];
            p[-1] += t[0x100];
            p[0] += t[0];
            p[1] += t[0x100];
            p[2] += t[0x200];
            p++;
        } while ((unsigned int)(p - dst) + 2 < n);
    }
}
