extern int fn_8265C9E0(int);
extern void fn_8287FC28(int, int);
extern int fn_8287FD98(void);
extern unsigned int fn_82880270(void *);
extern void fn_82881D60(int);
extern int **fn_82883118(int *, int *);
extern void *fn_82883310(void *);
extern void fn_82883C18(void *, void *);
extern int fn_82886800(void);
extern void fn_82887EF0(int);
extern void fn_82888170(int, int, int, int);
extern void fn_8289F160(int *, int *, int *);
extern void *fn_828D5330(void *, void *);
extern void *fn_82A1EFC0(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
typedef struct { int a, b, c, d; } Q4_828846A0;
extern int lbl_83212A00[];
extern int lbl_82022FD4[];
extern unsigned int lbl_832129F8;

void fn_828846A0(int *p, int key)
{
    unsigned char created;
    struct { int local; unsigned k; unsigned it; } L;
    int *mem;
    int *o;
    char *obj;
    void *sub;
    void *m2;

    created = 0;
    L.k = key;
    fn_8289F160((int *)&L.it, lbl_83212A00, (int *)&L.k);
    if (L.it == (unsigned)lbl_83212A00[1] || *(unsigned *)(L.it + 0x10) == 0) {
        mem = (int *)fn_8265C9E0(0x14a8);
        if (mem != 0) {
            o = (int *)fn_82883310(mem);
        } else {
            o = 0;
        }
        *o = key;
        L.it = key;
        o[0x2d] = 0;
        o[0x2e] = 0;
        *fn_82883118(lbl_83212A00, (int *)&L.it) = (int *)o;
        created = 1;
    }
    L.it = key;
    obj = (char *)*fn_82883118(lbl_83212A00, (int *)&L.it);
    *(int *)(obj + 0xb4) = fn_82886800();
    *(Q4_828846A0 *)(obj + 0x24) = *(Q4_828846A0 *)(p + 2);
    memcpy(obj + 0x34, p + 6, 0x24);
    *(unsigned __int64 *)(obj + 0x58) = (unsigned __int64)fn_82880270(obj + 0x34);
    fn_82883C18(obj + 0x60, p + 0xf);
    obj[4] = ((unsigned char *)p)[4];
    obj[5] = p[0] == 2;
    obj[6] = p[0] == 1;
    if (p[0] == 1 && (m2 = (void *)fn_8265C9E0(0x1c)) != 0) {
        *(int **)m2 = lbl_82022FD4;
        fn_828D5330((int *)m2 + 1, &L.local);
        sub = m2;
    } else {
        sub = 0;
    }
    *(void **)(obj + 0x20) = sub;
    *(int *)(obj + 0xb0) = 0;
    *(int *)(obj + 8) = -1;
    fn_82881D60(key);
    if (*(unsigned *)(obj + 0xb8) == 0) {
        *(int *)(obj + 0xb8) = fn_8265C9E0(lbl_832129F8);
        fn_82A1EFC0(*(void **)(obj + 0xb8), 0, lbl_832129F8);
    }
    fn_82887EF0(key);
    fn_82888170(key, 2, 0x1f, 1);
    if (created) {
        fn_8287FC28(fn_8287FD98(), key);
    }
}
