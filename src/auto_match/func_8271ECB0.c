struct Ent_8271ECB0;
typedef struct {
  int pad[39];
  int (*f9c)(struct Ent_8271ECB0 *);
  int pad2[48];
  unsigned (*get)(struct Ent_8271ECB0 *);
} VT_8271ECB0;
typedef struct Ent_8271ECB0 {
  VT_8271ECB0 *vt;
  int refs;
} Ent_8271ECB0;

typedef struct {
  int pad0;
  void *q;
  int pad1[4];
  unsigned f18;
} Obj_8271ECB0;

extern void fn_82681898(void *p, double d);
extern void fn_8267C498(void *);
extern unsigned fn_826A7398(unsigned);
extern Ent_8271ECB0 **fn_82711FA8(Ent_8271ECB0 **, unsigned);
extern double lbl_8200E890;

void fn_8271ECB0(Obj_8271ECB0 *o)
{
  Ent_8271ECB0 *e;
  Ent_8271ECB0 *slot;

  fn_82681898(o->q, lbl_8200E890);
  if (o->f18 == 0)
    return;
  e = *fn_82711FA8(&slot, fn_826A7398(o->f18));
  if (e == 0)
    return;
  if (e->vt->f9c(e) == 4)
    fn_82681898(o->q, (unsigned)e->vt->get(e));
  fn_8267C498(e);
}
