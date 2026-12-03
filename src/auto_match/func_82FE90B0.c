extern void *_alloca(unsigned int size);
extern unsigned int strlen(const char *s);
extern char *strcpy(char *dst, const char *src);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);
extern int fn_82FE89F8(const char *name);
extern void fn_82FFA510(void *table, int id, const char *name);
extern void *lbl_832642F0;

int fn_82FE90B0(const char *path)
{
    unsigned int size = strlen(path) + 1;
    char *base = (char *)_alloca(size);
    char *p;
    char *name;
    int id;

    strcpy(base, path);
    for (p = base; *p != 0; p++) {
        if (*p == '.') {
            *p = 0;
            break;
        }
    }
    id = fn_82FE89F8(base);
    name = (char *)_alloca(size);
    fn_82F664B0(name, size, base);
    fn_82FFA510(lbl_832642F0, id, name);
    return id;
}
