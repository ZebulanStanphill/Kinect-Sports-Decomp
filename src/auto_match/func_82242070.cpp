// Copy constructor: base copy, then the member sub-object copied part by part; the two parts
// that end in a vtable store are inlined derived copy constructors.
struct Part1_82242070 {
    void *vt;
    char pad[0x88 - 4];
};

struct Part2_82242070 {
    char data[0x68];
};

struct Part3_82242070 {
    void *vt;
    char pad[0x80 - 4];
};

struct Sub_82242070 {
    void *vt;
    char pad4[0x24];
    char m28[0x70];
    char m98[0x70];
    Part1_82242070 m108;
    Part2_82242070 m190;
    Part3_82242070 m1f8;
    Part2_82242070 m278;
};

struct Obj_82242070 {
    void *vt;
    char pad4[0x24];
    void *vt28;
    char pad2c[4];
    Sub_82242070 sub;
};

extern "C" {
void fn_82239CB0(void *, const void *);
void fn_8223A060(void *, const void *);
void fn_8223A0D0(void *, const void *);
void fn_82242198(void *, const void *);
void fn_822422B0(void *, const void *);
void fn_822423C8(void *, const void *);
void fn_822424F8(void *, const void *);
extern char lbl_821968A4[];
extern char lbl_82197334[];
extern char lbl_8219735C[];
extern char lbl_8219736C[];
extern char lbl_82197408[];
extern char lbl_82197410[];
}

namespace v2
{
extern "C" char lbl_82197408[];
}

static __forceinline void CopyPart1(Part1_82242070 *d, const Part1_82242070 *s)
{
    fn_822423C8(d, s);
    d->vt = lbl_8219735C;
}

static __forceinline void CopyPart3(Part3_82242070 *d, const Part3_82242070 *s)
{
    fn_822424F8(d, s);
    d->vt = lbl_8219736C;
}

static __forceinline void CopySub(Sub_82242070 *d, const Sub_82242070 *s)
{
    fn_8223A0D0(d, s);
    d->vt = lbl_82197334;
    fn_82242198(d->m28, s->m28);
    fn_822422B0(d->m98, s->m98);
    CopyPart1(&d->m108, &s->m108);
    fn_8223A060(&d->m190, &s->m190);
    CopyPart3(&d->m1f8, &s->m1f8);
    fn_8223A060(&d->m278, &s->m278);
}

extern "C" Obj_82242070 *fn_82242070(Obj_82242070 *self, const Obj_82242070 *src)
{
    fn_82239CB0(self, src);
    self->vt = lbl_82197408;
    self->vt28 = lbl_821968A4;
    CopySub(&self->sub, &src->sub);
    self->vt = v2::lbl_82197408;
    self->vt28 = lbl_82197410;
    return self;
}
