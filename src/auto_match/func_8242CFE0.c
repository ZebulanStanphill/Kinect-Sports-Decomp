typedef struct { int *begin; int *end; } Vec_8242CFE0;
typedef struct { void *obj; int pad; } Ent_8242CFE0;
typedef struct { Vec_8242CFE0 **begin; Vec_8242CFE0 **end; } VecA_8242CFE0;
typedef struct { Ent_8242CFE0 *begin; Ent_8242CFE0 *end; } VecB_8242CFE0;
typedef struct { char pad0[0x20]; VecA_8242CFE0 a; int pad1[2]; VecB_8242CFE0 b; } Self_8242CFE0;
extern void fn_82366AE8(void *, unsigned char);
extern int fn_824CD030(int);
extern void fn_825604A0(void *);
typedef struct { char pad[0x20]; char sub[0x20c]; int flag; } Obj_8242CFE0;
static unsigned SzA(VecA_8242CFE0 *a) { return a->end - a->begin; }
static Vec_8242CFE0 *AtA(VecA_8242CFE0 *a, unsigned i) { return a->begin[i]; }
static unsigned SzV(Vec_8242CFE0 *v) { return v->end - v->begin; }
static int Fr(Vec_8242CFE0 *v) { return v->begin[0]; }
static unsigned SzB(VecB_8242CFE0 *b) { return b->end - b->begin; }
static void *AtB(VecB_8242CFE0 *b, unsigned i) { return b->begin[i].obj; }
void fn_8242CFE0(Self_8242CFE0 *self, unsigned int idx, int p3, unsigned char p4)
{
  unsigned int n = SzB(&self->b);
  if (idx < n && n > 1 && SzA(&self->a) > 1) {
    Vec_8242CFE0 **pv = self->a.begin + idx;
    if (SzV(*pv) > 0) {
      if (p4 == 0 || fn_824CD030(Fr(*pv)) != 0) {
        fn_82366AE8(AtB(&self->b, idx), p3);
      } else {
        Obj_8242CFE0 *o = (Obj_8242CFE0 *)AtB(&self->b, idx);
        if (o->flag != 0) {
          fn_825604A0(o->sub);
          o->flag = 0;
        }
      }
    }
  }
}



