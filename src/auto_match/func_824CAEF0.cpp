#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) { return p; }

extern "C" {
struct String;
String *fn_8223B688(String *self, const String *src);
}

struct String {
    int pad[7];
};

struct MapNode {
    MapNode *left;
    MapNode *parent;
    MapNode *right;
    int value[17];
    char color;
    char isnil;
};

struct Map {
    int comp;
    MapNode *head;
    unsigned int size;
};

struct V4 { float x, y, z, w; }; struct Elem { String s; float a; V4 b; };
static inline Elem *Ucopy(Elem *src, Elem *srcEnd, Elem *dst)
{
    for (; src != srcEnd; ++dst, ++src) { if (dst != 0) { const float *q = &src->b.x;
fn_8223B688(&dst->s, (const String *)(q - 8));
dst->a = q[-1]; dst->b.x = q[0]; dst->b.y = q[1]; dst->b.z = q[2]; dst->b.w = q[3]; } }
    return dst;
}
struct Vec {
    Elem *first;
    Elem *last;
    Elem *end;
    int al;
};

class FuncImpl {
public:
    virtual FuncImpl *_Copy(void *where) = 0;
};

struct Func {
    int space[4];
    FuncImpl *impl;
};

struct Other {
    int pad[2];
};

struct Obj {
    String s0;
    String s1;
    Map map;
    int pad44;
    Vec vec;
    Func fn;
    int pad6c;
    Other o;
};

extern "C" {
void fn_824CACF8(Map *self, const Map *src);
bool fn_824CABA8(Vec *self, unsigned int n);
void fn_82F565A0(Other *self, const Other *src);
}

extern "C" Obj *fn_824CAEF0(Obj *self, const Obj *other)
{
    fn_8223B688(&self->s0, &other->s0);
    fn_8223B688(&self->s1, &other->s1);
    {
        Map *m = &self->map;
        m->size = 0;
        m->head = std::_Allocate(1, (MapNode *)0);
        m->head->left = m->head;
        m->head->parent = m->head;
        m->head->right = m->head;
        m->head->color = 1;
        m->head->isnil = 1;
        fn_824CACF8(m, &other->map);
    }
    {
        Vec *v = &self->vec;
        const Vec *ov = &other->vec;
        v->first = 0;
        v->end = 0;
        v->last = 0;
        if (fn_824CABA8(v, ov->last - ov->first)) {
            v->last = Ucopy(ov->first, ov->last, v->first);
        }
    }
    {
        Func *f = &self->fn;
        const Func *of = &other->fn;
        if (of->impl == 0)
            f->impl = 0;
        else if (of->impl == (FuncImpl *)of)
            f->impl = of->impl->_Copy(f);
        else
            f->impl = of->impl->_Copy(0);
    }
    fn_82F565A0(&self->o, &other->o);
    return self;
}
