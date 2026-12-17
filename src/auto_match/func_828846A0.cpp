struct Alloc_828846A0 {
    Alloc_828846A0()
    {
    }
};

typedef struct {
    int a, b, c, d;
} Q4_828846A0;

extern "C" {
int fn_8265C9E0(int);
void fn_8287FC28(int, int);
int fn_8287FD98(void);
unsigned int fn_82880270(void *);
void fn_82881D60(int);
int **fn_82883118(int *, const unsigned int &);
void *fn_82883310(void *);
void fn_82883C18(void *, void *);
int fn_82886800(void);
void fn_82887EF0(int);
void fn_82888170(int, int, int, int);
void fn_8289F160(unsigned int *, int *, const unsigned int &);
void *fn_828D5330(void *, const Alloc_828846A0 &);
void *XMemSet(void *, int, unsigned int);
void *memcpy(void *, const void *, unsigned int);
extern int lbl_83212A00[];
extern int lbl_82022FD4[];
extern unsigned int lbl_832129F8;
}

static __forceinline int *Lookup_828846A0(int key)
{
    unsigned int it;

    fn_8289F160(&it, lbl_83212A00, key);
    if (it == (unsigned)lbl_83212A00[1]) {
        return 0;
    }
    return *(int **)(it + 0x10);
}

extern "C" void fn_828846A0(int *p, int key)
{
    unsigned char created;
    int *mem;
    int *o;
    char *obj;
    void *sub;
    void *m2;

    created = 0;
    if (Lookup_828846A0(key) == 0) {
        mem = (int *)fn_8265C9E0(0x14a8);
        if (mem != 0) {
            o = (int *)fn_82883310(mem);
        } else {
            o = 0;
        }
        *o = key;
        o[0x2d] = 0;
        o[0x2e] = 0;
        *fn_82883118(lbl_83212A00, key) = o;
        created = 1;
    }
    obj = (char *)*fn_82883118(lbl_83212A00, key);
    *(int *)(obj + 0xb4) = fn_82886800();
    *(Q4_828846A0 *)(obj + 0x24) = *(Q4_828846A0 *)(p + 2);
    {
        char *info = obj + 0x34;

        memcpy(info, p + 6, 0x24);
        *(unsigned __int64 *)(obj + 0x58) = (unsigned __int64)fn_82880270(info);
    }
    fn_82883C18(obj + 0x60, p + 0xf);
    obj[4] = ((unsigned char *)p)[4];
    obj[5] = p[0] == 2;
    obj[6] = p[0] == 1;
    if (p[0] == 1 && (m2 = (void *)fn_8265C9E0(0x1c)) != 0) {
        *(int **)m2 = lbl_82022FD4;
        fn_828D5330((int *)m2 + 1, Alloc_828846A0());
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
        XMemSet(*(void **)(obj + 0xb8), 0, lbl_832129F8);
    }
    fn_82887EF0(key);
    fn_82888170(key, 2, 0x1f, 1);
    if (created) {
        fn_8287FC28(fn_8287FD98(), key);
    }
}
