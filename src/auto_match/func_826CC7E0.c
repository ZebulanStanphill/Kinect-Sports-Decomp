typedef struct Rect_826CC7E0 {
    float x0;
    float y0;
    float x1;
    float y1;
} Rect_826CC7E0;

typedef struct Xform_826CC7E0 {
    float a;
    float b;
    float c;
    float d;
    float e;
    float f;
} Xform_826CC7E0;

struct Obj_826CC7E0;

typedef struct Vtbl_826CC7E0 {
    void *slots[11];
    Rect_826CC7E0 *(*GetBounds)(Rect_826CC7E0 *ret, struct Obj_826CC7E0 *self,
                                Xform_826CC7E0 *xf);
} Vtbl_826CC7E0;

typedef struct Obj_826CC7E0 {
    Vtbl_826CC7E0 *vt;
    char pad[0x40];
    Xform_826CC7E0 xf;
} Obj_826CC7E0;

typedef struct Container_826CC7E0 {
    char pad[0xa8];
    Obj_826CC7E0 **items;
    unsigned int count;
} Container_826CC7E0;

extern void fn_8268CC00(Xform_826CC7E0 *xf);
extern void fn_8268CEC0(Xform_826CC7E0 *xf, Xform_826CC7E0 *other);

static __forceinline unsigned char RectEmpty_826CC7E0(const Rect_826CC7E0 *r)
{
    return r->x0 >= r->x1 || r->y0 >= r->y1;
}

Rect_826CC7E0 *fn_826CC7E0(Rect_826CC7E0 *out, Container_826CC7E0 *c,
                           Xform_826CC7E0 *xf)
{
    unsigned int n;
    unsigned int i;
    Xform_826CC7E0 m;
    Rect_826CC7E0 tmp;

    n = c->count;
    out->x0 = 0.0f;
    out->y0 = 0.0f;
    out->x1 = 0.0f;
    out->y1 = 0.0f;
    fn_8268CC00(&m);
    for (i = 0; i < n; i++) {
        Obj_826CC7E0 *o = c->items[i];
        if (o != 0) {
            Rect_826CC7E0 *pr;
            Rect_826CC7E0 r;
            m.a = xf->a;
            m.b = xf->b;
            m.c = xf->c;
            m.d = xf->d;
            m.e = xf->e;
            m.f = xf->f;
            fn_8268CEC0(&m, &o->xf);
            pr = o->vt->GetBounds(&tmp, o, &m);
            r.x0 = pr->x0;
            r.x1 = pr->x1;
            r.y0 = pr->y0;
            r.y1 = pr->y1;
            if (!RectEmpty_826CC7E0(&r)) {
                if (!RectEmpty_826CC7E0(out)) {
                    float x1;
                    float y1;
                    if (out->x0 <= r.x0) {
                        r.x0 = out->x0;
                    }
                    x1 = out->x1;
                    if (x1 <= r.x1) {
                        x1 = r.x1;
                    }
                    if (out->y0 <= r.y0) {
                        r.y0 = out->y0;
                    }
                    y1 = out->y1;
                    if (y1 <= r.y1) {
                        y1 = r.y1;
                    }
                    out->x1 = x1;
                    out->y1 = y1;
                    out->y0 = r.y0;
                    out->x0 = r.x0;
                } else {
                    out->x1 = r.x1;
                    out->y1 = r.y1;
                    out->y0 = r.y0;
                    out->x0 = r.x0;
                }
            }
        }
    }
    return out;
}
