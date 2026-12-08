typedef struct Obj_828C6B68 {
    char pad0[0x18];
    int f18;
    char pad1c[0x6c - 0x1c];
    int f6c;
    char pad70[0x80 - 0x70];
    char f80[8];
    char f88[0x10];
    char f98;
    char pad99[7];
    char fa0;
} Obj_828C6B68;

typedef struct Buf_828C6B68 {
    int v[2];
} Buf_828C6B68;

extern int fn_8288F730(int a, int b, int c, void *r, void *d);
extern int fn_828B5580(Buf_828C6B68 *out, void *src);
extern int fn_828B57E8(void *dst, int a, void *r);
extern int fn_828E9D90(void *r);
extern int fn_828E9DA8(void *r);
extern int fn_828E9FF8(void *r, int n);

static __forceinline int ReadBits_828C6B68(void *r, int n)
{
    if (fn_828E9DA8(r) - fn_828E9D90(r) >= n) {
        return fn_828E9FF8(r, n);
    }
    return 0;
}

void fn_828C6B68(Obj_828C6B68 *p, void *r)
{
    int c;
    int a;
    int b;
    Buf_828C6B68 buf;

    p->f98 = ReadBits_828C6B68(r, 1) != 0;
    fn_828B57E8(p->f80, p->f6c, r);
    if (p->f98 != 0) {
        p->fa0 = (char)ReadBits_828C6B68(r, 8);
        c = p->f18;
        a = p->f6c;
        b = fn_828B5580(&buf, p->f80);
        fn_8288F730(a, b, c, r, p->f88);
    }
}
