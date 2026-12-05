extern unsigned int strlen(const char *s);
extern void *_alloca(unsigned int size);
extern int fn_82F664B0(char *dst, unsigned int dstSize, const char *src);
extern char *fn_82FE6540(char *s);
extern unsigned int fn_82FE88A0(const char *s);

/* Hashes a lower-cased copy of name; fn_82FE6540 lower-cases in place and returns its argument. */
unsigned int fn_82FE89F8(const char *name)
{
    unsigned int size;
    char *buf;

    if (name == 0) {
        return 0;
    }
    size = strlen(name) + 1;
    buf = (char *)_alloca(size);
    fn_82F664B0(buf, size, name);
    return fn_82FE88A0(fn_82FE6540(buf));
}
