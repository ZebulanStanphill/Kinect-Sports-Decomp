typedef struct VT_822C8920 { void *s0; void *s1; void (*f8)(void *); } VT_822C8920;
typedef struct VT2_822C8920 { void *s0; void (*f4)(void *); } VT2_822C8920;
typedef struct Iface_822C8920 { VT_822C8920 *vt; } Iface_822C8920;
typedef struct Ref_822C8920 { void *p; void *rep; } Ref_822C8920;
typedef struct Obj_822C8920 {
  char pad[0x20];
  Iface_822C8920 *f20;
  void *f24;
  Ref_822C8920 f28;
} Obj_822C8920;
extern void *fn_822C8A18(Ref_822C8920 *, Obj_822C8920 *, const char *);
extern void fn_823F2E20(void *, void *);
extern void fn_822315A0(void *);

static void reset_(Ref_822C8920 *r)
{
  void *rep = r->rep;
  r->rep = 0;
  r->p = 0;
  if (rep != 0) fn_822315A0(rep);
}

void fn_822C8920(Obj_822C8920 *o)
{
  Ref_822C8920 tmp;
  o->f20->vt->f8(o->f20);
  fn_823F2E20(&o->f20, fn_822C8A18(&tmp, o, "idle"));
  if (tmp.rep != 0) fn_822315A0(tmp.rep);
  reset_(&o->f28);
  ((VT2_822C8920 *)o->f20->vt)->f4(o->f20);
}
