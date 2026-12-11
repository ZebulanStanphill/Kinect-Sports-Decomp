extern int fn_82F674A8(void **out, const char *name, const char *mode);
extern int fn_82F6D000(void *f, const char *fmt, ...);
extern int fclose(void *f);
extern void fn_82831618(void *sect, void *out);

typedef struct {
    int a[4];
} Sect_8282D318;

typedef struct {
    int f0;
    int f4;
    unsigned int count;
    Sect_8282D318 *sects;
} Doc_8282D318;

int fn_8282D318(Doc_8282D318 *p, const char *name)
{
    const char *mode = "wt";
    const char *format = "Num sections: %d\n";
    void *f;
    unsigned int i;

    if (fn_82F674A8(&f, name, mode) != 0)
        return 0;
    fn_82F6D000(f, format, p->count);
    for (i = 0; i < p->count; i++) {
        fn_82831618(&p->sects[i], f);
    }
    fclose(f);
    return 1;
}
