typedef struct Surf_82578430 {
    char pad0[0x20];
    unsigned int f20;
    char pad1[0xc];
    unsigned int f30;
} Surf_82578430;

typedef struct In_82578430 {
    char pad[0x14];
    void *f14;
} In_82578430;

typedef struct Obj_82578430 {
    char pad0[0x78];
    In_82578430 *in;
    char pad1[0x28];
    int width;
    int height;
    int ready;
    unsigned char *pixels;
} Obj_82578430;

extern int fn_8284C850(void *a);
extern int fn_8284C858(void *a);
extern void fn_82837D98(void *a, int b, Surf_82578430 **p);
extern unsigned char *fn_8265CA60(unsigned int n);
extern void fn_8263BDD8(Surf_82578430 *s, int a, int b, int c, void **out, int *o1, int *o2, int *o3);
extern unsigned char fn_825480E0(void *s, int w, int x, int y);
extern void fn_8262FBD8(Surf_82578430 *s, unsigned int a, unsigned int b);

static __forceinline Surf_82578430 *GetSurface(void *a)
{
    Surf_82578430 *sf;
    fn_82837D98(a, 0, &sf);
    return sf;
}

void fn_82578430(Obj_82578430 *p)
{
    int w, h;
    void *bits;
    int a, b, c;
    int y, x;
    Surf_82578430 *sf;
    In_82578430 *in;

    in = p->in;
    w = fn_8284C850(in->f14);
    h = fn_8284C858(p->in->f14);
    sf = GetSurface(p->in->f14);
    p->width = w;
    p->height = h;
    p->ready = 1;
    p->pixels = fn_8265CA60(h * w);
    fn_8263BDD8(sf, 0, 0, 0x10, &bits, &c, &b, &a);
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            p->pixels[y * w + x] = fn_825480E0(bits, w, x, y);
        }
    }
    fn_8262FBD8(sf, sf->f20 & 0xfffff000, sf->f30 & 0xfffff000);
}
