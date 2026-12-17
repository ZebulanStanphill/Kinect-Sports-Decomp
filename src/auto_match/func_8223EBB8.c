#define AT(p, off, T) (*(T *)((char *)(p) + (off)))

typedef struct {
    char buf[16];
    unsigned size;
    unsigned res;
} Str_8223EBB8;

typedef struct {
    char b[0x20];
} Tmp_8223EBB8;

typedef struct {
    unsigned __int64 d;
} It_8223EBB8;

extern void fn_82230300(void *, int, int);
extern void *fn_8223F468(void *);
extern void fn_8223F508(void *);
extern void *fn_8223F5A0(void *);
extern It_8223EBB8 *fn_8223F670(void *, void *, unsigned __int64, void *, unsigned);
extern It_8223EBB8 *fn_8223F7A8(void *, void *, unsigned __int64, void *, unsigned);
extern void fn_822402F8(void *, void *);

void *fn_8223EBB8(void *ret, char *dst, unsigned __int64 it, char *ios, void *p7, int p8)
{
    void *loc, *loc0;
    void *fac;
    void *del;
    Str_8223EBB8 s;
    Tmp_8223EBB8 t0, t1;
    __int64 width;
    unsigned pad;
    if ((AT(ios, 0x14, unsigned) & 0x4000) == 0) {
        (*(void (*)(void *, char *, unsigned __int64, char *, void *, unsigned char))AT(
            AT(dst, 0, char *), 0x1c, void *))(ret, dst, it, ios, p7, (unsigned char)p8);
        return ret;
    } else {
        loc0 = *AT(ios, 0x30, void **);
        loc = loc0;
        fn_8223F508(loc0);
        fac = fn_8223F468(&loc);
        if (loc0 != 0) {
            del = fn_8223F5A0(loc0);
            if (del != 0)
                (*(void (*)(void *, int))AT(AT(del, 0, char *), 0, void *))(del, 1);
        }
        fn_82230300(&s, 0, 0);
        if ((unsigned char)p8 != 0) {
            (*(void (*)(void *, void *))AT(AT(fac, 0, char *), 0x14, void *))(&t1, fac);
            fn_822402F8(&s, &t1);
            fn_82230300(&t1, 1, 0);
        } else {
            (*(void (*)(void *, void *))AT(AT(fac, 0, char *), 0x10, void *))(&t0, fac);
            fn_822402F8(&s, &t0);
            fn_82230300(&t0, 1, 0);
        }
        width = AT(ios, 0x20, __int64);
        if (width > 0 && (unsigned)width > s.size)
            pad = (unsigned)width - s.size;
        else
            pad = 0;
        if ((AT(ios, 0x14, int) & 0x1c0) != 0x40) {
            it = fn_8223F7A8(&loc, dst, it, p7, pad)->d;
            pad = 0;
        }
        {
            char *sp = *(char **)s.buf;
            if (s.res < 0x10)
                sp = s.buf;
            it = fn_8223F670(&loc, dst, it, sp, s.size)->d;
        }
        AT(ios, 0x20, __int64) = 0;
        fn_8223F7A8(ret, dst, it, p7, pad);
        fn_82230300(&s, 1, 0);
        return ret;
    }
}
