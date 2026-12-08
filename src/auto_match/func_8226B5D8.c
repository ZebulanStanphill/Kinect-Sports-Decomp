extern void fn_8265CA20(void *);
extern void fn_8265CAA0(void *);
extern char lbl_821A7E94[], lbl_821A7E9C[];
typedef struct Item_8226B5D8 { struct { void *(*dtor)(struct Item_8226B5D8 *, int); } *vt; } Item_8226B5D8;
typedef struct { Item_8226B5D8 **first; Item_8226B5D8 **last; Item_8226B5D8 **end; } Vec_8226B5D8;
typedef struct {
  char *vt; char pad0[8];
  Vec_8226B5D8 v;
  char pad1[0x40 - 0x18];
  void *m40; char pad2[0x54 - 0x44]; void *m54; void *m58;
} Obj_8226B5D8;
void fn_8226B5D8(Obj_8226B5D8 *o)
{
  Vec_8226B5D8 *v;
  unsigned i;
  o->vt = lbl_821A7E9C;
  v = &o->v;
  for (i = 0; i < (unsigned)(v->last - v->first); i++) {
    Item_8226B5D8 *it = v->first[i];
    if (it != 0) it->vt->dtor(it, 1);
  }
  fn_8265CAA0(o->m40);
  fn_8265CAA0(o->m58);
  fn_8265CAA0(o->m54);
  if (v->first != 0) fn_8265CA20(v->first);
  v->first = 0;
  v->last = 0;
  v->end = 0;
  o->vt = lbl_821A7E94;
}