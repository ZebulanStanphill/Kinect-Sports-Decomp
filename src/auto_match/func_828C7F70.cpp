extern "C" char lbl_82023A4C[];
extern "C" char lbl_82197140[];
struct Sub_828C7F70;
class Listener_828C7F70 {
public:
    virtual void v0();
    virtual void v1();
    virtual void Register(int id, void *a, Sub_828C7F70 *s);
};
struct Inner_828C7F70 { int a; int b; };
struct Sub_828C7F70 { void *vt; int kind; Inner_828C7F70 in; };
struct Obj_828C7F70 {
    void *vt;
    int id;
    int f8;
    Sub_828C7F70 sub;
    Listener_828C7F70 *listener;
    int f20;
};
static __forceinline void InitInner(Inner_828C7F70 *in) { in->a = 0; in->b = 0; }
static __forceinline void InitSub(Sub_828C7F70 *s) { s->vt = lbl_82197140; s->kind = 9; InitInner(&s->in); }
extern "C" Obj_828C7F70 *fn_828C7F70(Obj_828C7F70 *o, int id, int p3, void *p4, Listener_828C7F70 *l)
{
    o->id = id;
    o->f8 = 0;
    o->vt = lbl_82023A4C;
    InitSub(&o->sub);
    o->listener = l;
    o->f20 = p3;
    l->Register(o->id, p4, &o->sub);
    return o;
}
