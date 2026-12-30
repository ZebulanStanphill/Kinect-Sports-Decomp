#define AT(p, off, T) (*(T *)((char *)(p) + (off)))

typedef struct {
    char buf[16];
    unsigned size;
    unsigned res;
    char pad[4];
} Str_8223F810;

typedef struct {
    unsigned __int64 d;
} It_8223F810;

extern void fn_82230300(void *, int, int);
extern void fn_8223F508(void *);
extern void *fn_8223F5A0(void *);
extern void *fn_8223F468(void *);
extern void fn_82F640F0(void *, unsigned, const void *, unsigned);
extern It_8223F810 *fn_8223F670(void *, void *, unsigned __int64, char *, unsigned);
extern It_8223F810 *fn_8223F7A8(void *, void *, unsigned __int64, int, unsigned);
extern It_8223F810 *fn_8223F6E0(void *, void *, unsigned __int64, char *, unsigned, int);

static __forceinline char *str_ptr(Str_8223F810 *s)
{
    return s->res >= 0x10 ? *(char **)s->buf : s->buf;
}

void *fn_8223F810(void *ret, void *self, unsigned __int64 it, char *ios, int fill, char *buf, unsigned count)
{
    void *loc, *loc0;
    void *fac;
    void *del;
    Str_8223F810 gr;
    It_8223F810 tmp;
    unsigned prefix;
    __int64 width;
    unsigned pad;
    int adj;

    loc0 = *AT(ios, 0x30, void **);
    loc = loc0;
    fn_8223F508(loc0);
    fac = fn_8223F468(&loc);
    if (loc0 != 0) {
        del = fn_8223F5A0(loc0);
        if (del != 0)
            (*(void (*)(void *, int))AT(AT(del, 0, char *), 0, void *))(del, 1);
    }
    (*(void (*)(void *, void *))AT(AT(fac, 0, char *), 0xc, void *))(&gr, fac);
    if (buf[0] == '+' || buf[0] == '-')
        prefix = 1;
    else if (buf[0] == '0' && (buf[1] == 'x' || buf[1] == 'X'))
        prefix = 2;
    else
        prefix = 0;

    if (*str_ptr(&gr) != 0x7f && *str_ptr(&gr) > 0) {
        char *gp = str_ptr(&gr);
        unsigned pos = count;
        while (*gp != 0x7f && *gp > 0 && (unsigned)*gp < pos - prefix) {
            pos -= (unsigned)*gp;
            fn_82F640F0(buf + pos + 1, count + 1 - pos, buf + pos, count + 1 - pos);
            buf[pos] = '\0';
            count++;
            if (gp[1] > 0)
                gp++;
        }
    }

    width = AT(ios, 0x20, __int64);
    if (width > 0 && (unsigned)width > count)
        pad = (unsigned)width - count;
    else
        pad = 0;

    adj = AT(ios, 0x14, int) & 0x1c0;
    if (adj != 0x40 && adj != 0x100) {
        it = fn_8223F7A8(&loc, self, it, fill, pad)->d;
        pad = 0;
    } else if (adj == 0x100) {
        it = fn_8223F670(&loc, self, it, buf, prefix)->d;
        buf += prefix;
        count -= prefix;
        it = fn_8223F7A8(&tmp, self, it, fill, pad)->d;
        pad = 0;
    }

    it = fn_8223F6E0(&tmp, self, it, buf, count, (*(int (*)(void *))AT(AT(fac, 0, char *), 8, void *))(fac))
             ->d;
    AT(ios, 0x20, __int64) = 0;
    fn_8223F7A8(ret, self, it, fill, pad);
    fn_82230300(&gr, 1, 0);
    return ret;
}
