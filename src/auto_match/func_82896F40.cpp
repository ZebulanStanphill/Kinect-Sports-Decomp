namespace std {
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}
#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct Element_822AC640 {
    int data[2];
};

typedef std::set<Element_822AC640> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

struct Str_82896F40 {
    union { char buf[16]; char *ptr; } bx;
    unsigned int size;
    unsigned int cap;
};
struct Info_82896F40 {
    Str_82896F40 name;
    char pad[0x30 - 0x18];
    void *px;
    void *rep;
};
struct Value_82896F40 {
    unsigned short key;
    Info_82896F40 info;
};
struct MapVal_82896F40 {
    unsigned int key;
    Info_82896F40 info;
};
struct MapNode_82896F40 {
    MapNode_82896F40 *left, *parent, *right;
    MapVal_82896F40 val;
};
struct SetVal_82896F40 {
    unsigned int key;
    int value;
};
struct SetNode_82896F40 {
    SetNode_82896F40 *left, *parent, *right;
    SetVal_82896F40 val;
};
struct Src_82896F40 {
    char pad[0x1c];
    unsigned short key;
};
struct Self_82896F40 {
    char pad0[0x14];
    char s14[0x20];
    char s34[0x60];
    char map94[0x2c];
    Tree setc0;
    char pad1[0xd4 - 0xc0 - sizeof(Tree)];
    void *d4;
};
struct Pairib_82896F40 { void *it; bool ok; };

extern "C" {
int fn_828C88C0(void *, unsigned short);
Value_82896F40 *fn_828923A8(Value_82896F40 *, unsigned short *, Src_82896F40 *);
MapNode_82896F40 *fn_8288C020(void *);
void fn_82890120(Info_82896F40 *, Info_82896F40 *);
void fn_82894D38(Pairib_82896F40 *, void *, MapNode_82896F40 *, bool);
void fn_822315A0(void *);
void fn_8265CA20(void *);
SetNode_82896F40 *fn_83062700(void *);
void fn_82896E20(void *, unsigned int *);
}

extern "C" void fn_82896F40(Self_82896F40 *self, Src_82896F40 *src)
{
    int v;
    Value_82896F40 tmp;
    v = fn_828C88C0(self->d4, src->key);
    {
        Value_82896F40 *r;
        MapNode_82896F40 *n;
        MapVal_82896F40 *pv;
        {
            unsigned short k;
            k = src->key;
            r = fn_828923A8(&tmp, &k, src);
        }
        n = fn_8288C020(self->map94);
        pv = &n->val;
        if (pv != 0) {
            pv->key = r->key;
            fn_82890120(&pv->info, &r->info);
        }
        {
            Pairib_82896F40 res;
            fn_82894D38(&res, self->map94, n, false);
        }
        if (tmp.info.rep != 0) fn_822315A0(tmp.info.rep);
        if (tmp.info.name.cap >= 0x10) fn_8265CA20(tmp.info.name.bx.ptr);
        tmp.info.name.size = 0;
        tmp.info.name.cap = 0xf;
        tmp.info.name.bx.buf[0] = 0;
    }
    {
        unsigned short k;
        SetNode_82896F40 *sn;
        SetVal_82896F40 *sv;
        k = src->key;
        sn = fn_83062700(&self->setc0);
        sv = &sn->val;
        if (sv != 0) {
            sv->key = k;
            sv->value = v;
        }
        self->setc0._Linsert((Node *)sn, false);
    }
    {
        unsigned int key;
        key = src->key;
        fn_82896E20(self->s14, &key);
        key = src->key;
        fn_82896E20(self->s34, &key);
    }
}
