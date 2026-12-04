extern void *_alloca(unsigned int size);
extern unsigned int strlen(const char *s);
extern int fn_82F66368(char *dst, unsigned int dstSize, const char *src, unsigned int count);
extern unsigned int fn_82FE89F8(const char *name);

typedef struct Bank_82876968 {
    char pad[0xc];
    void *loaded; /* 0xc */
} Bank_82876968;

unsigned int fn_82876968(Bank_82876968 *self, const char *fileName)
{
    unsigned int size;
    char *name;
    char *p;

    if (self->loaded != 0) {
        size = strlen(fileName) + 1;
        name = (char *)_alloca(size);
        fn_82F66368(name, size, fileName, size - 1);
        for (p = name; *p != 0; p++) {
            if (*p == '.') {
                *p = 0;
                break;
            }
        }
        return fn_82FE89F8(name);
    }
    return 0xFFFFFFFF;
}
