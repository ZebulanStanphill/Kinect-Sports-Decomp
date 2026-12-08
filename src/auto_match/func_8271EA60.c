struct Ent_8271EA60;
typedef struct {
  int pad[39];
  int (*f9c)(struct Ent_8271EA60 *);
  int pad2[46];
  int (*get)(struct Ent_8271EA60 *);
} VT_8271EA60;
typedef struct Ent_8271EA60 {
  VT_8271EA60 *vt;
  int refs;
} Ent_8271EA60;

typedef struct {
  int pad0;
  void *q;
  int pad1[4];
  unsigned f18;
} Obj_8271EA60;

extern void fn_82681898(void *p, double d);
extern void fn_8267C498(void *);
extern unsigned fn_826A7398(unsigned);
extern Ent_8271EA60 **fn_82711FA8(Ent_8271EA60 **, unsigned);
extern double lbl_8200E890;

void fn_8271EA60(Obj_8271EA60 *o)
{
  Ent_8271EA60 *e;
  Ent_8271EA60 *slot;

  fn_82681898(o->q, lbl_8200E890);
  if (o->f18 == 0)
    return;
  e = *fn_82711FA8(&slot, fn_826A7398(o->f18));
  if (e == 0)
    return;
  if (e->vt->f9c(e) == 4)
    fn_82681898(o->q, (int)e->vt->get(e));
  fn_8267C498(e);
}
