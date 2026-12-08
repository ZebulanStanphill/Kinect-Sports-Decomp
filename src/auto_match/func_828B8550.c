typedef struct SP_828B8550 {
    void *p;
    void *c;
} SP_828B8550;

typedef struct Elem_828B8550 {
    void *p0;
    void *c0;
    void *p1;
    void *c1;
} Elem_828B8550;

typedef struct Vec_828B8550 {
    Elem_828B8550 *begin;
    Elem_828B8550 *end;
} Vec_828B8550;

struct Obj_828B8550;

typedef struct VT_828B8550 {
    void *f0;
    int (*get)(struct Obj_828B8550 *self);
} VT_828B8550;

typedef struct Obj_828B8550 {
    VT_828B8550 *vt;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
} Obj_828B8550;

typedef struct Locals_828B8550 {
    SP_828B8550 t60;
    SP_828B8550 t68;
    SP_828B8550 obj;
    SP_828B8550 found;
} Locals_828B8550;

extern void fn_822315A0(void *c);
extern unsigned char fn_8223AAC0(void *c);
extern void fn_825170B8(void *dst, Vec_828B8550 *src);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_828B6D00(SP_828B8550 *out, Obj_828B8550 *self);
extern void fn_828B80C8(int *dst, SP_828B8550 *src);
extern void fn_828B8F98(void *p, int a, int b, int c, int d, int v, int e);
extern void *fn_828B9D90(void *mem, int f14, int a, int b, int c, int d, int v, int e, int f1c);
extern void fn_828B9FC0(void *o, SP_828B8550 *a, SP_828B8550 *b);
extern void fn_828BA038(void *o, SP_828B8550 *a, SP_828B8550 *b);
extern void fn_828BAB20(SP_828B8550 *out, void *p);

void fn_828B8550(Obj_828B8550 *self, int a, int b, int c, int d, int e,
                 Vec_828B8550 *v1, Vec_828B8550 *v2)
{
    Locals_828B8550 l;
    char *p;
    void *mem;
    void *r;
    void *o;
    Elem_828B8550 *it;
    void *cc;
    void *pp;

    fn_828B6D00(&l.found, self);
    p = (char *)l.found.p;
    if (p == 0) {
        mem = fn_8265C9E0(0xd0);
        if (mem != 0) {
            int f14 = self->f14;
            r = fn_828B9D90(mem, f14, a, b, c, d, self->vt->get(self), e, self->f1c);
        } else {
            r = 0;
        }
        fn_828BAB20(&l.obj, r);
        it = v1->begin;
        o = l.obj.p;
        while (it != v1->end) {
            cc = it->c1;
            pp = it->p1;
            l.t60.p = 0;
            l.t60.c = 0;
            if (cc != 0 && fn_8223AAC0(cc)) {
                if (l.t60.c != 0) {
                    fn_822315A0(l.t60.c);
                }
                l.t60.c = cc;
                l.t60.p = pp;
            }
            cc = it->c0;
            pp = it->p0;
            l.t68.p = 0;
            l.t68.c = 0;
            if (cc != 0 && fn_8223AAC0(cc)) {
                if (l.t68.c != 0) {
                    fn_822315A0(l.t68.c);
                }
                l.t68.c = cc;
                l.t68.p = pp;
            }
            fn_828B9FC0(o, &l.t68, &l.t60);
            it++;
        }
        it = v2->begin;
        while (it != v2->end) {
            cc = it->c1;
            pp = it->p1;
            l.t68.p = 0;
            l.t68.c = 0;
            if (cc != 0 && fn_8223AAC0(cc)) {
                if (l.t68.c != 0) {
                    fn_822315A0(l.t68.c);
                }
                l.t68.c = cc;
                l.t68.p = pp;
            }
            cc = it->c0;
            pp = it->p0;
            l.t60.p = 0;
            l.t60.c = 0;
            if (cc != 0 && fn_8223AAC0(cc)) {
                if (l.t60.c != 0) {
                    fn_822315A0(l.t60.c);
                }
                l.t60.c = cc;
                l.t60.p = pp;
            }
            fn_828BA038(o, &l.t60, &l.t68);
            it++;
        }
        fn_828B80C8(&self->f4, &l.obj);
        if (l.obj.c != 0) {
            fn_822315A0(l.obj.c);
        }
    } else {
        fn_828B8F98(p, a, b, c, d, self->vt->get(self), e);
        fn_825170B8(p + 8, v1);
        fn_825170B8(p + 0x18, v2);
    }
    if (l.found.c != 0) {
        fn_822315A0(l.found.c);
    }
}
