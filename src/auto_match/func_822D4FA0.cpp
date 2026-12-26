#include <stddef.h>
#include <vector>

struct Element_82376640 {
    Element_82376640();
    Element_82376640(const Element_82376640 &other);
    Element_82376640 &operator=(const Element_82376640 &other);
    ~Element_82376640();
    int data;
    void *rc;
};

typedef Element_82376640 T;
template <> void std::vector<T>::push_back(const T &);

struct Obj_822D4FA0 {
    char pad[0x30];
    std::vector<T> v;
};

struct Par_822D4FA0 {
    Obj_822D4FA0 *p;
    void *rc;
};

extern "C" {
void fn_822315A0(void *);
unsigned char fn_8223AAC0(void *);
void fn_8223B688(void *, void *);
void *fn_8265C9E0(unsigned int);
char *fn_822C7578(void *, void *);
void fn_82230218(void *, void *, int, unsigned int);
extern char lbl_821AD588[];
extern char lbl_821ADE58[];
extern char lbl_821AFA08[];
}

struct Node_822D4FA0 {
    void *vt;
    char name[0x1c];
    int f20;
    int f24;
    int f28;
};

struct Block_822D4FA0 {
    void *vt;
    int uses;
    int weaks;
    Node_822D4FA0 obj;
};

struct RawSP_822D4FA0 {
    Node_822D4FA0 *p;
    Block_822D4FA0 *rc;
};

static __forceinline Block_822D4FA0 *init_block(Block_822D4FA0 *o, void *p1, int p3, int p4, int p5)
{
    o->uses = 1;
    o->vt = lbl_821AD588;
    o->weaks = 1;
    Node_822D4FA0 *vb = &o->obj;
    if (vb != 0) {
        vb->vt = lbl_821AFA08;
        fn_8223B688(vb->name, p1);
        vb->f20 = p4;
        vb->f24 = p3;
        vb->f28 = p5;
        vb->vt = lbl_821ADE58;
    }
    return o;
}

static __forceinline RawSP_822D4FA0 make_node(void *p1, int p3, int p4, int p5)
{
    Block_822D4FA0 *mem = (Block_822D4FA0 *)fn_8265C9E0(sizeof(Block_822D4FA0));
    Block_822D4FA0 *o = mem ? init_block(mem, p1, p3, p4, p5) : 0;
    RawSP_822D4FA0 r;
    r.p = (Node_822D4FA0 *)((unsigned int)o + offsetof(Block_822D4FA0, obj));
    r.rc = o;
    return r;
}

extern "C" void fn_822D4FA0(void *p1, Par_822D4FA0 *p2, int p3, int p4, int p5)
{
    RawSP_822D4FA0 sp = make_node(p1, p3, p4, p5);
    {
        void *s = fn_822C7578((char *)p2->p + 0x40, p1);
        fn_82230218(s, p1, 0, (unsigned int)-1);
    }
    {
        RawSP_822D4FA0 e;
        e.p = 0;
        e.rc = 0;
        if (sp.rc != 0 && fn_8223AAC0(sp.rc) != 0) {
            e.rc = sp.rc;
            e.p = sp.p;
        }
        p2->p->v.push_back(*(T *)&e);
        if (e.rc != 0)
            fn_822315A0(e.rc);
    }
    if (sp.rc != 0)
        fn_822315A0(sp.rc);
    if (p2->rc != 0)
        fn_822315A0(p2->rc);
}
