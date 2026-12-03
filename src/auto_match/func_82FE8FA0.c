extern void *_alloca(unsigned int size);
extern unsigned int fn_82F64CE0(const unsigned short *s);
extern unsigned short *fn_82F6F8B8(unsigned short *dst, const unsigned short *src);
extern int fn_82A2A378(unsigned int codePage, unsigned int flags, const unsigned short *src, int srcLen,
                       char *dst, int dstLen, const char *defaultChar, int *usedDefault);
extern unsigned int fn_82FE8948(const unsigned short *name);
extern void fn_82FFA510(void *table, unsigned int id, const char *name);
extern void *lbl_832642F0;

unsigned int fn_82FE8FA0(const unsigned short *path)
{
    unsigned int len = fn_82F64CE0(path);
    unsigned short *base = (unsigned short *)_alloca((len + 1) * sizeof(unsigned short));
    unsigned short *p;
    char *name;
    unsigned int id;

    fn_82F6F8B8(base, path);
    for (p = base; *p != 0; p++) {
        if (*p == '.') {
            *p = 0;
            break;
        }
    }
    id = fn_82FE8948(base);
    name = (char *)_alloca(len + 1);
    fn_82A2A378(0, 0, base, fn_82F64CE0(base) + 1 < len ? fn_82F64CE0(base) + 1 : len, name, len, 0, 0);
    name[len] = 0;
    fn_82FFA510(lbl_832642F0, id, name);
    return id;
}
