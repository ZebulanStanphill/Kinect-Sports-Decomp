typedef struct Impl_82256AD0 Impl_82256AD0;

typedef struct {
    Impl_82256AD0 *(*copy)(Impl_82256AD0 *self, void *where);
} ImplVt_82256AD0;

struct Impl_82256AD0 {
    ImplVt_82256AD0 *vt;
};

typedef struct {
    int space[4];
    Impl_82256AD0 *impl;
    int pad;
} Func_82256AD0;

typedef struct {
    void *vt;
    int base[13];
    Func_82256AD0 f1;
    Func_82256AD0 f2;
    int a[2];
} Sub_82256AD0;

typedef struct {
    void *vt;
    int body[39];
} Part1_82256AD0;

typedef struct {
    void *vt;
    int body[41];
} Part2_82256AD0;

typedef struct {
    void *vt;
    int pad04[9];
    void *vt28;
    int pad2c;
    Part1_82256AD0 part1;
    Part2_82256AD0 part2;
    Sub_82256AD0 sub;
} Obj_82256AD0;

extern "C" void fn_82239CB0(void *dst, void *src);
extern "C" void fn_82256C80(void *dst, void *src);
extern "C" void fn_82256ED0(void *dst, void *src);
extern "C" void fn_8223A4D8(void *dst, void *src);
extern "C" void fn_82365BD8(void *dst, void *src);
extern "C" char lbl_82198190[];
extern "C" char lbl_821968A4[];
extern "C" char lbl_82198198[];
extern "C" char lbl_821981A8[];
extern "C" char lbl_82196C58[];

namespace v1
{
extern "C" char lbl_82197F44[];
}

namespace v2
{
extern "C" char lbl_82197F44[];
}

static __forceinline void Func_copy_82256AD0(Func_82256AD0 *d, Func_82256AD0 *s)
{
    if (s->impl == 0) {
        d->impl = 0;
    } else if (s->impl == (Impl_82256AD0 *)s->space) {
        d->impl = s->impl->vt->copy(s->impl, d);
    } else {
        d->impl = s->impl->vt->copy(s->impl, 0);
    }
}

static __forceinline void Sub_copy_82256AD0(Sub_82256AD0 *d, Sub_82256AD0 *s)
{
    fn_8223A4D8(d, s);
    d->vt = lbl_82196C58;
    Func_copy_82256AD0(&d->f1, &s->f1);
    Func_copy_82256AD0(&d->f2, &s->f2);
    d->vt = v1::lbl_82197F44;
    fn_82365BD8(d->a, s->a);
}

extern "C" Obj_82256AD0 *fn_82256AD0(Obj_82256AD0 *self, Obj_82256AD0 *other)
{
    fn_82239CB0(self, other);
    self->vt = lbl_82198190;
    self->vt28 = lbl_821968A4;
    fn_82256C80(&self->part1, &other->part1);
    self->part1.vt = lbl_82198198;
    fn_82256ED0(&self->part2, &other->part2);
    self->part2.vt = lbl_821981A8;
    Sub_copy_82256AD0(&self->sub, &other->sub);
    self->sub.vt = v2::lbl_82197F44;
    return self;
}
