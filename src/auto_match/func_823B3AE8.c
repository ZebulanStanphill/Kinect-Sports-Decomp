extern void *fn_8265C9E0(int);
extern char lbl_821B5A7C[];
extern char lbl_821B5A8C[];

typedef struct { int a, b, c; } Obj_823B3AE8;
typedef struct { void *vt; int uses; int weak; Obj_823B3AE8 obj; } Rep_823B3AE8;
typedef struct { Obj_823B3AE8 *p0; Rep_823B3AE8 *r0; Obj_823B3AE8 *p1; Rep_823B3AE8 *r1; } Pair_823B3AE8;

static __forceinline Rep_823B3AE8 *Make(void *vt)
{
  void *mem = fn_8265C9E0(0x1c);
  Rep_823B3AE8 *r;
  if (mem != 0) {
    Obj_823B3AE8 *o;
    r = (Rep_823B3AE8 *)mem;
    r->uses = 1;
    r->weak = 1;
    r->vt = vt;
    o = &r->obj;
    if (o != 0) {
      o->a = 0;
      o->b = 0;
      o->c = 0;
    }
  } else {
    r = 0;
  }
  return r;
}

Pair_823B3AE8 *fn_823B3AE8(Pair_823B3AE8 *self)
{
  Rep_823B3AE8 *r;
  r = Make(lbl_821B5A7C);
  self->r0 = r;
  self->p0 = &r->obj;
  r = Make(lbl_821B5A8C);
  self->r1 = r;
  self->p1 = &r->obj;
  return self;
}
