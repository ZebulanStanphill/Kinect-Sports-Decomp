typedef unsigned char bool;

typedef struct Iface_828940C0 Iface_828940C0;
typedef struct IfaceVt_828940C0 {
    void *pad0[3];
    int (*f0c)(Iface_828940C0 *self);
} IfaceVt_828940C0;
struct Iface_828940C0 {
    IfaceVt_828940C0 *vt;
};

typedef struct Inner_828940C0 {
    char pad0[0x26];
    unsigned char b26;
} Inner_828940C0;

typedef struct Owner_828940C0 {
    char pad0[0x38];
    Inner_828940C0 *f38;
} Owner_828940C0;

typedef struct BitRef_828940C0 {
    unsigned int *word;
    int bit;
} BitRef_828940C0;

typedef struct Result_828940C0 {
    unsigned char ok;
    int status;
} Result_828940C0;

typedef struct Self_828940C0 Self_828940C0;
typedef struct SelfVt_828940C0 {
    void *pad0[8];
    void (*f20)(Result_828940C0 *out, Self_828940C0 *self);
} SelfVt_828940C0;
struct Self_828940C0 {
    SelfVt_828940C0 *vt;
    int pad04[3];
    int f10;
    int pad14[8];
    Owner_828940C0 *f34;
    int pad38;
    char f3c[0x20];
    unsigned char b5c;
};

extern int fn_8240D928(Iface_828940C0 *p);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82886518(void *obj, int a, int b);
extern BitRef_828940C0 *fn_8288DF40(BitRef_828940C0 *out, void *set, int key);
extern void fn_82893F40(Self_828940C0 *self, int r, int z);
extern int fn_82897BD0(Iface_828940C0 *p);
extern Iface_828940C0 *fn_8289F2E0(int h);
extern void fn_828BE158(int h, void *obj, int v, int z);
extern void *fn_828CBDC8(void *mem, Self_828940C0 *self, int a, int b, int status);

static __forceinline bool isNewer_828940C0(unsigned char a, unsigned char b)
{
    unsigned int d = a - b;
    bool nz;
    if (d >= 0x100)
        d += 0x100;
    nz = d != 0;
    return nz && d < 0x80;
}

void fn_828940C0(Self_828940C0 *self, int unused, unsigned char seq)
{
    Iface_828940C0 *p;
    Owner_828940C0 *q;
    int r;
    int status;
    unsigned char c;
    bool ok;
    void *obj;

    p = fn_8289F2E0(self->f10);
    r = p->vt->f0c(p);
    q = self->f34;
    if (q->f38 == (Inner_828940C0 *)p) {
        if (!isNewer_828940C0(seq, self->b5c))
            return;
    }
    status = 0;
    if (q != 0 && q->f38 != 0)
        c = q->f38->b26;
    else
        c = 0;
    ok = c != 0;
    if (ok) {
        BitRef_828940C0 tmp;
        BitRef_828940C0 *ref = fn_8288DF40(&tmp, self->f3c, fn_8240D928(p));
        ok = ((1 << ref->bit) & *ref->word) != 0;
        if (ok) {
            Result_828940C0 res;
            self->vt->f20(&res, self);
            ok = res.ok != 0;
            if (!ok)
                status = res.status;
        } else {
            status = 4;
        }
    } else {
        status = 3;
    }
    if (ok) {
        fn_82893F40(self, r, 0);
        return;
    }
    obj = fn_8265C9E0(0xa8);
    if (obj != 0)
        obj = fn_828CBDC8(obj, self, 0, 0, status);
    else
        obj = 0;
    fn_82886518(obj, -1, -1);
    fn_828BE158(self->f10, obj, fn_82897BD0(p), 0);
}
