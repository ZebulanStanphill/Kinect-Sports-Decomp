extern void fn_82681728(void *, int, const char *);
extern void fn_826944C8(void *);
extern unsigned char fn_82695608(void *, void *);
extern void fn_82696330(void *);
extern void fn_826CD508(int, int);
extern void fn_826CD488(int, void *);
extern void fn_8267C498(void *);

static __forceinline void AddRef_826CF648(int *rc)
{
    (*rc)++;
}

struct O_826CF648;

typedef struct VT_826CF648 {
    int p0, p4;
    unsigned char (*f8)(struct O_826CF648 *);
    int pad[(0xb4 - 0xc) / 4];
    unsigned char (*fb4)(struct O_826CF648 *);
    int pb8;
    unsigned char (*fbc)(struct O_826CF648 *);
    int pc0;
    void (*fc4)(struct O_826CF648 *, int, char *, unsigned char, char *);
} VT_826CF648;

typedef struct O_826CF648 {
    VT_826CF648 *vt;
    int rc;
    char pad[0x66 - 8];
    unsigned char f66;
    char pad2[0x90 - 0x67];
    short p90;
} O_826CF648;
struct Itf_826CF648;

typedef struct ItfVT_826CF648 {
    int p[0x2c / 4];
    unsigned char (*f2c)(void *, void *, void *, void *);
} ItfVT_826CF648;

typedef struct Itf_826CF648 {
    ItfVT_826CF648 *vt;
} Itf_826CF648;

typedef struct Rc_826CF648 {
    int p0, p4;
    int count;
} Rc_826CF648;

void fn_826CF648(char *self, int a, char *b, unsigned char c, char *d)
{
    unsigned n = *(unsigned *)(self + 0xac);
    O_826CF648 *o;
    char flag;
    Rc_826CF648 *rc, *r;
    unsigned char ok, ok2;
    unsigned char buf[16];
    if (n != 0) {
        if (*(unsigned char *)(self + 0x1ce) == 0 && *d == 0) {
            Itf_826CF648 *p = *(Itf_826CF648 **)(self + 0x6c);
            if (p != 0) {
                buf[0] = 0;
                fn_82681728(&rc, *(int *)(self + 0x148) + 0x254, "tabChildren");
                ok = ((Itf_826CF648 *)((char *)p + 0x10))->vt->f2c((char *)p + 0x10, self + 0x148, &rc, buf);
                r = rc;
                if (--r->count == 0)
                    fn_826944C8(r);
                if (ok != 0) {
                    if (buf[0] == 0 || buf[0] == 10)
                        ok2 = 1;
                    else
                        ok2 = 0;
                    if (ok2 == 0) {
                        *d = (fn_82695608(buf, self + 0xd0) == 0) + 1;
                    }
                }
                fn_82696330(buf);
            }
        }
        if (*(unsigned char *)(self + 0x1ce) != 2 && *d != 2) {
            unsigned u;
            for (u = 0; u < n; u++) {
                o = *(O_826CF648 **)(*(int *)(self + 0xa8) + u * 4);
                if (o != 0 && (o->f66 & 0x80) != 0) {
                    if (o->vt->f8(o) != 0) {
                        O_826CF648 *arr[2];
                        AddRef_826CF648(&o->rc);
                        arr[0] = o;
                        if (o->p90 > 0 && *b == 0) {
                            fn_826CD508(a, 0);
                            *b = 1;
                        }
                        if (o->vt->fb4(o) != 0 || (c != 0 && o->vt->fbc(o) != 0)) {
                            if (*b == 0 || o->p90 > 0)
                                fn_826CD488(a, arr);
                        }
                        flag = *d;
                        o->vt->fc4(o, a, b, c, &flag);
                        fn_8267C498(o);
                    }
                }
            }
        }
    }
}
