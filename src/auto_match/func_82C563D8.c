typedef struct Obj_82C563D8 {
    void *cs;
    unsigned int a[3];
    unsigned int b[3];
    unsigned int c[3];
    unsigned int d[3];
    unsigned int e[1];
} Obj_82C563D8;

extern void *memset(void *dst, int val, unsigned int n);
extern void RtlInitializeCriticalSection(void *cs);
extern int fn_82C44D10(void *dst, void *a, void *b, Obj_82C563D8 *o);
extern unsigned char *fn_82C53960(unsigned int size, unsigned int flags);
extern void fn_82C56178(Obj_82C563D8 *o);
extern unsigned int fn_82CBBD68(void *p, unsigned int n);

int fn_82C563D8(Obj_82C563D8 *o, void *a, void *b)
{
    unsigned char *mem;

    if (o == 0) {
        return (int)0x80000001;
    }
    if ((a != 0 && b == 0) || (a == 0 && b != 0)) {
        goto fail;
    }
    mem = fn_82C53960(0x1c, 0);
    if (mem != 0) {
        memset(mem, 0, 0x1c);
    }
    o->cs = mem;
    if (mem == 0) {
        goto fail;
    }
    RtlInitializeCriticalSection(mem);
    if (o->cs == 0) {
        goto fail;
    }
    if (fn_82CBBD68(o->a, 0x80) == 0) {
        goto fail;
    }
    if (fn_82CBBD68(o->b, 0x80) == 0) {
        goto fail;
    }
    if (fn_82CBBD68(o->c, 0x80) == 0) {
        goto fail;
    }
    if (fn_82CBBD68(o->d, 0x80) == 0) {
        goto fail;
    }
    if (fn_82C44D10(o->e, a, b, o) != 0) {
        goto fail;
    }
    return 0;

fail:
    fn_82C56178(o);
    return (int)0x80000001;
}
