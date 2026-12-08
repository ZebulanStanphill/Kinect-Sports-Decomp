extern void fn_8267C4F0(void *p);
extern void *lbl_82005BA8;
extern char lbl_82005B84[];

typedef struct Src_82688058 Src_82688058;
typedef struct {
  int pad[4];
  void (*get)(Src_82688058 *self, void **out, void *desc, int count);
} SrcVt_82688058;
struct Src_82688058 {
  SrcVt_82688058 *vt;
};

typedef struct Obj_82688058 {
  void *vt;
  int ref;
  void *p[9];
} Obj_82688058;

static __forceinline void Set(void **dst, void *v) { if (*dst != 0) fn_8267C4F0(*dst); *dst = v; }
#define ASSIGN(i) Set(&o->p[i], tmp[i]);

Obj_82688058 *fn_82688058(Obj_82688058 *o, Src_82688058 *s)
{
  void *tmp[9];
  o->ref = 1;
  o->vt = &lbl_82005BA8;
  { void **q = o->p; q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0; q[8] = 0; }
  tmp[0] = 0; tmp[1] = 0; tmp[2] = 0; tmp[3] = 0; tmp[4] = 0;
  tmp[5] = 0; tmp[6] = 0; tmp[7] = 0; tmp[8] = 0;
  s->vt->get(s, tmp, lbl_82005B84, 9);
  ASSIGN(0) ASSIGN(1) ASSIGN(2) ASSIGN(3) ASSIGN(4) ASSIGN(5) ASSIGN(6) ASSIGN(7) ASSIGN(8)
  return o;
}
