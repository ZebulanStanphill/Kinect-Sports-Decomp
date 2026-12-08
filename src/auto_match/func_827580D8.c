typedef struct { float x, y, z, w; } Vec_827580D8;
typedef struct { int f4; int f8; int fc; } Hdr_827580D8;
typedef struct {
  void *vt;
  Hdr_827580D8 h;
  Vec_827580D8 v;
  char sub[0x18];
  int f38;
  int f3c;
  int f40;
  unsigned char f44;
} Obj_827580D8;

extern char lbl_82014530[];
extern void fn_8268CC00(void *p);

static __forceinline void Hdr_Init(Hdr_827580D8 *h) { h->f4 = 1; h->f8 = 0; h->fc = 0x40000; }
static __forceinline void VecZero(Vec_827580D8 *v) { v->x = 0.0f; v->y = 0.0f; v->z = 0.0f; v->w = 0.0f; }

Obj_827580D8 *fn_827580D8(Obj_827580D8 *o)
{
  Hdr_Init(&o->h);
  o->vt = lbl_82014530;
  VecZero(&o->v);
  fn_8268CC00(o->sub);
  o->f38 = 0;
  o->f3c = 0;
  o->f40 = 0;
  o->f44 = 0;
  return o;
}
