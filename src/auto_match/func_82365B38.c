extern void *fn_8265C9E0();
extern char lbl_821AD588[];
extern char lbl_821C09E4[];
extern float lbl_821CC160;

typedef struct Obj_82365B38 { void *vt; int a; float b; float c; float d; } Obj_82365B38;
typedef struct Rep_82365B38 { void *vt; int uses; int weak; Obj_82365B38 obj; } Rep_82365B38;
typedef struct Ptr_82365B38 { Obj_82365B38 *p; Rep_82365B38 *r; } Ptr_82365B38;

Ptr_82365B38 *fn_82365B38(Ptr_82365B38 *out, int *a, float *c, float *d)
{
  Rep_82365B38 *r = (Rep_82365B38 *)fn_8265C9E0(0x20);
  if (r != 0) {
    Obj_82365B38 *o;
    int va;
    float vc;
    float vd;
    r->uses = 1;
    r->vt = lbl_821AD588;
    r->weak = 1;
    o = &r->obj;
    if (o != 0) {
      va = *a;
      vd = *d;
      vc = *c;
      o->c = vc;
      o->d = vd;
      vc = lbl_821CC160;
      o->a = va;
      o->b = vc;
      o->vt = lbl_821C09E4;
    }
  } else {
    r = 0;
  }
  out->r = r;
  out->p = &r->obj;
  return out;
}
