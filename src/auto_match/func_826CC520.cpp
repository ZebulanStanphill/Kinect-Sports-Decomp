struct RawRect_826CC520 {
    float x0;
    float y0;
    float x1;
    float y1;
};

struct Rect_826CC520 {
    float x0;
    float y0;
    float x1;
    float y1;

    __forceinline Rect_826CC520() : x0(0.0f), y0(0.0f), x1(0.0f), y1(0.0f)
    {
    }

    __forceinline bool IsEmpty() const
    {
        return x0 >= x1 || y0 >= y1;
    }
};

struct Xform_826CC520 {
    float a, b, c, d, e, f;
};

struct Obj_826CC520;

struct Vtbl_826CC520 {
    void *slots[10];
    Rect_826CC520 *(*GetBounds)(RawRect_826CC520 *ret, Obj_826CC520 *self, Xform_826CC520 *xf);
};

struct Obj_826CC520 {
    Vtbl_826CC520 *vt;
    char pad[0x40];
    Xform_826CC520 xf;
};

extern "C" {
void fn_8268CC00(Xform_826CC520 *xf);
void fn_8268CEC0(Xform_826CC520 *xf, Xform_826CC520 *other);
void fn_82758DE8(int drawing, Rect_826CC520 *out);
void fn_8268D280(const Xform_826CC520 *xf, Rect_826CC520 *out, Rect_826CC520 *in);
}

struct Container_826CC520 {
    char pad[0xa8];
    Obj_826CC520 **items;
    unsigned int count;
    char pad2[0x108];
    int drawing;

    Rect_826CC520 GetBounds(const Xform_826CC520 &xf);
};

Rect_826CC520 Container_826CC520::GetBounds(const Xform_826CC520 &xf)
{
    Rect_826CC520 out;
    Rect_826CC520 r;
    Xform_826CC520 m;
    unsigned int n = count;
    unsigned int i;

    fn_8268CC00(&m);
    for (i = 0; i < n; i++) {
        Obj_826CC520 *o = items[i];
        if (o != 0) {
            RawRect_826CC520 tmp;
            Rect_826CC520 *pr;
            float rx0, ry0, rx1, ry1;
            m.a = xf.a;
            m.b = xf.b;
            m.c = xf.c;
            m.d = xf.d;
            m.e = xf.e;
            m.f = xf.f;
            fn_8268CEC0(&m, &o->xf);
            pr = o->vt->GetBounds(&tmp, o, &m);
            rx1 = pr->x1;
            rx0 = pr->x0;
            ry1 = pr->y1;
            ry0 = pr->y0;
            r.x0 = rx0;
            r.y0 = ry0;
            r.x1 = rx1;
            r.y1 = ry1;
            if (!r.IsEmpty()) {
                if (!out.IsEmpty()) {
                    float nx0 = out.x0 <= rx0 ? out.x0 : rx0;
                    float nx1 = out.x1 > rx1 ? out.x1 : rx1;
                    float ny0 = out.y0 <= ry0 ? out.y0 : ry0;
                    float ny1 = out.y1 > ry1 ? out.y1 : ry1;
                    out.x0 = nx0;
                    out.y0 = ny0;
                    out.x1 = nx1;
                    out.y1 = ny1;
                } else {
                    out.x0 = rx0;
                    out.y0 = ry0;
                    out.x1 = rx1;
                    out.y1 = ry1;
                }
            }
        }
    }
    if (drawing != 0) {
        fn_82758DE8(drawing, &r);
        if (!r.IsEmpty()) {
            Rect_826CC520 b;
            fn_8268D280(&xf, &b, &r);
            if (!out.IsEmpty()) {
                float x0 = out.x0 <= b.x0 ? out.x0 : b.x0;
                float x1 = out.x1 > b.x1 ? out.x1 : b.x1;
                float y0 = out.y0 > b.y0 ? b.y0 : out.y0;
                float y1 = out.y1 > b.y1 ? out.y1 : b.y1;
                out.x0 = x0;
                out.y0 = y0;
                out.x1 = x1;
                out.y1 = y1;
            } else {
                out.x0 = b.x0;
                out.y0 = b.y0;
                out.x1 = b.x1;
                out.y1 = b.y1;
            }
        }
    }
    return out;
}
