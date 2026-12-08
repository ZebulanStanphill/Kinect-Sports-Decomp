#include <set>

struct Element_828CA670 {
    int v;
};

extern "C" void fn_8265CA20(void *p);
extern "C" void fn_828B22F0(void *p);
extern "C" char lbl_82026438[];

struct FnImpl_828CAA28;

struct FnImplVt_828CAA28 {
    void *slot0;
    void *slot4;
    void *slot8;
    void (*deleteThis)(FnImpl_828CAA28 *self, int notLocal);
};

struct FnImpl_828CAA28 {
    FnImplVt_828CAA28 *vt;
};

struct Fn_828CAA28 {
    int space[4];
    FnImpl_828CAA28 *impl;
};

struct Obj_828CAA28 {
    void *vt;
    int f4;
    int setmem[4];
    void *buf18;
    int f1c;
    int f20;
    int f24;
    Fn_828CAA28 fn;
};

typedef std::set<Element_828CA670> Set_828CAA28;

extern "C" void fn_828CAA28(Obj_828CAA28 *p)
{
    Fn_828CAA28 *f;
    Set_828CAA28 *s;

    p->vt = lbl_82026438;
    f = &p->fn;
    if (f->impl != 0) {
        f->impl->vt->deleteThis(f->impl, (void *)f != (void *)f->impl);
        f->impl = 0;
    }
    fn_828B22F0(&p->buf18);
    fn_8265CA20(p->buf18);
    s = (Set_828CAA28 *)&p->setmem;
    s->erase(s->begin(), s->end());
    fn_8265CA20(*(void **)&p->setmem[1]);
}
