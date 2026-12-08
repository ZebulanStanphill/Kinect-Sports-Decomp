typedef struct Val_82742F88 { unsigned char t; char pad[7]; double d; } Val_82742F88;
typedef struct Iface_82742F88 { struct { int p0; int p4; int (*f8)(void *); } *vt; } Iface_82742F88;
typedef struct M_82742F88 { char pad[0x10]; Iface_82742F88 i; } M_82742F88;
typedef struct Ctx_82742F88 { char pad[0x78]; struct { char pad[0x288]; int f288; } *f78; } Ctx_82742F88;
typedef struct Self_82742F88 { int pad0; int f4; unsigned int f8; int pad1[3]; Ctx_82742F88 *f18; int f1c; } Self_82742F88;
typedef struct F5_82742F88 { float a, b, c, d, e; } F5_82742F88;
typedef struct Loc_82742F88 { Val_82742F88 B[3]; Val_82742F88 T3; Val_82742F88 T1; Val_82742F88 T2; Val_82742F88 A[2]; F5_82742F88 f; } Loc_82742F88;

extern unsigned char fn_82695468(Self_82742F88 *, int);
extern void fn_826954C0(Self_82742F88 *, const char *, int, int);
extern Self_82742F88 *fn_826957D0(Self_82742F88 *, int);
extern M_82742F88 *fn_82696958(void *, Ctx_82742F88 *);
extern void fn_82741A50(F5_82742F88 *, unsigned int, Ctx_82742F88 *);
extern void fn_827437A0(void *, void *, void *);
extern unsigned int fn_8267B890(int, int, int);
extern unsigned int fn_82744378(unsigned int, Ctx_82742F88 *);
extern void fn_826A66F8(Val_82742F88 *, Ctx_82742F88 *, Val_82742F88 *);
extern void fn_82695FA0(Val_82742F88 *, Val_82742F88 *);
extern void fn_82696330(Val_82742F88 *);
extern void fn_82697EB8(Val_82742F88 *, Ctx_82742F88 *, Val_82742F88 *);
extern void fn_82743808(unsigned int, void *, Val_82742F88 *);
extern void fn_82696BC8(int, unsigned int);
extern void fn_826824B0(unsigned int);

void fn_82742F88(Self_82742F88 *self)
{
    unsigned int obj;
    Ctx_82742F88 *c0;
    Self_82742F88 *r0;
    unsigned int mem;
    unsigned int base;
    M_82742F88 *m;
    Loc_82742F88 L;
    Val_82742F88 *p;
    int i;
    if (fn_82695468(self, 0xf) == 0) {
        fn_826954C0(self, "Matrix", 0, 0);
        return;
    }
    if (self->f8 != 0) {
        base = self->f8 - 0x10;
    } else {
        base = 0;
    }
    if (base == 0 || self->f1c <= 0) return;
    c0 = self->f18;
    r0 = fn_826957D0(self, 0);
    m = fn_82696958(r0, c0);
    if (m == 0) return;
    if (m->i.vt->f8(&m->i) != 0x10) return;
    fn_82741A50(&L.f, base, self->f18);
    for (i = 0; i < 2; i++) L.A[i].t = 0;
    fn_827437A0(m, (char *)self->f18 + 0x78, L.A);
    mem = fn_8267B890(self->f18->f78->f288, 0x30, 0);
    if (mem != 0) {
        obj = fn_82744378(mem, self->f18);
    } else {
        obj = 0;
    }
    for (i = 1; i < 3; i++) L.B[i].t = 0;
    L.B[0].d = L.f.a; L.B[0].t = 3;
    fn_826A66F8(&L.B[0], self->f18, &L.A[0]);
    L.T1.d = L.f.b; L.T1.t = 3;
    fn_82695FA0(&L.B[1], &L.T1);
    fn_82696330(&L.T1);
    fn_826A66F8(&L.B[1], self->f18, &L.A[1]);
    fn_82697EB8(&L.B[1], self->f18, &L.B[0]);
    L.T2.d = L.f.d; L.T2.t = 3;
    fn_82695FA0(&L.B[0], &L.T2);
    fn_82696330(&L.T2);
    fn_826A66F8(&L.B[0], self->f18, &L.A[0]);
    L.T3.d = L.f.e; L.T3.t = 3;
    fn_82695FA0(&L.B[2], &L.T3);
    fn_82696330(&L.T3);
    fn_826A66F8(&L.B[2], self->f18, &L.A[1]);
    fn_82697EB8(&L.B[2], self->f18, &L.B[0]);
    fn_82743808(obj, (char *)self->f18 + 0x78, &L.B[1]);
    fn_82696BC8(self->f4, obj);
    fn_82696330(&L.B[0]);
    p = L.B + 3;
    i = 1;
    do { p--; fn_82696330(p); } while (--i >= 0);
    if (obj != 0) fn_826824B0(obj);
    p = L.A + 2;
    i = 1;
    do { p--; fn_82696330(p); } while (--i >= 0);
}
