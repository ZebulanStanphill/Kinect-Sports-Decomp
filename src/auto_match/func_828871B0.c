typedef struct Obj_828871B0 {
    int pad0[2];
    __int64 f8;
    int f10;
    int pad14;
    __int64 f18;
} Obj_828871B0;

typedef struct Self_828871B0 Self_828871B0;

typedef struct Vt_828871B0 {
    void *slots[14];
    int (*get)(Self_828871B0 *self);
} Vt_828871B0;

struct Self_828871B0 {
    Vt_828871B0 *vt;
    int pad4[5];
    unsigned int f18;
    int pad1c[7];
    Obj_828871B0 *obj;
};

extern unsigned char fn_828821A0(unsigned int id);
extern unsigned char fn_82882218(unsigned int id);
extern void *fn_8287FD98(void);
extern float fn_8287D518(void *mgr, unsigned int id);

extern float lbl_82022FD8;
extern const unsigned int lbl_82022FDC;
extern const unsigned int lbl_82022FE0;
extern int lbl_82022F88;

static __forceinline const unsigned int *clamp_min_828871B0(const unsigned int *v)
{
    return (*v < 250) ? &lbl_82022FDC : v;
}

static __forceinline const unsigned int *clamp_max_828871B0(const unsigned int *v)
{
    return (3000 < *v) ? &lbl_82022FE0 : v;
}

void fn_828871B0(Self_828871B0 *self, __int64 base)
{
    int r;
    unsigned int h;
    unsigned char a;
    unsigned char b;

    r = self->vt->get(self);
    h = self->f18;
    a = fn_828821A0(h);
    b = fn_82882218(h);
    if (a == 0 && b == 0) {
        unsigned int v = (unsigned int)(fn_8287D518(fn_8287FD98(), h) * lbl_82022FD8);
        int clamped = (int)*clamp_max_828871B0(clamp_min_828871B0(&v));
        if (r < clamped) {
            r = clamped;
        }
        if (r < 0) {
            r = lbl_82022F88;
        }
    }
    self->obj->f8 = r + base;
    if (self->obj->f10 >= 0 && self->obj->f18 < 0) {
        self->obj->f18 = self->obj->f10 + base;
    }
}
