typedef struct Tmp_82382090 { int w[4]; int f10; } Tmp_82382090;
typedef struct Obj_82382090 Obj_82382090;
typedef struct Vt_82382090 { void *s[19]; char *(*get)(Obj_82382090 *self); } Vt_82382090;
struct Obj_82382090 { Vt_82382090 *vt; int pad[33]; void *p88; };

extern void fn_82329730(void *a, Tmp_82382090 *t);
extern void fn_82383300(void *a, Tmp_82382090 *t);
extern void fn_82359C18(Tmp_82382090 *t);
extern void fn_8238EBF8(void *p);

void fn_82382090(Obj_82382090 *o)
{
    Tmp_82382090 t;
    t.f10 = 0;
    fn_82329730(o->vt->get(o) + 0x348, &t);
    fn_82359C18(&t);
    t.f10 = 0;
    fn_82329730(o->vt->get(o) + 0x3c0, &t);
    fn_82359C18(&t);
    t.f10 = 0;
    fn_82383300(o->vt->get(o) + 0x430, &t);
    fn_82359C18(&t);
    fn_8238EBF8(o->p88);
}
