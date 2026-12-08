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
    int f18;
    int pad1c[7];
    Obj_828871B0 *obj;
};

extern unsigned char fn_828821A0(int p);
extern unsigned char fn_82882218(int p);
extern int fn_8287FD98(void);
extern float fn_8287D518(int a, int b);

extern float lbl_82022FD8;
extern const unsigned int lbl_82022FDC;
extern const unsigned int lbl_82022FE0;
extern int lbl_82022F88;

void fn_828871B0(Self_828871B0 *self, __int64 base)
{
    int r;
    int h;
    unsigned char a;
    unsigned char b;
    unsigned int v;
    const unsigned int *p;

    r = self->vt->get(self);
    h = self->f18;
    a = fn_828821A0(h);
    b = fn_82882218(h);
    if (a == 0 && b == 0) {
        v = (unsigned int)(fn_8287D518(fn_8287FD98(), h) * lbl_82022FD8);
        if (v < 250) {
            p = &lbl_82022FDC;
        } else {
            p = &v;
        }
        if (*p > 3000) {
            p = &lbl_82022FE0;
        }
        if (r < (int)*p) {
            r = *p;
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
