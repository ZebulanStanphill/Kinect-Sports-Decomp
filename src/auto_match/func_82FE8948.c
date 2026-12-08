extern void *_alloca(unsigned int size);
extern unsigned int fn_82F64CE0(const unsigned short *s);
extern int fn_82A2A378(unsigned int codePage, unsigned int flags, const unsigned short *src, int srcLen,
                       char *dst, int dstLen, const char *defaultChar, int *usedDefault);
extern char *fn_82FE6540(char *s);
extern unsigned int fn_82FE88A0(const char *s);

unsigned int fn_82FE8948(const unsigned short *name)
{
    unsigned int len;
    char *buf;

    if (name == 0) {
        return 0;
    }
    len = fn_82F64CE0(name);
    buf = (char *)_alloca(len + 1);
    fn_82A2A378(0, 0, name, fn_82F64CE0(name) + 1 < len ? fn_82F64CE0(name) + 1 : len, buf, len, 0, 0);
    buf[len] = 0;
    return fn_82FE88A0(fn_82FE6540(buf));
}
