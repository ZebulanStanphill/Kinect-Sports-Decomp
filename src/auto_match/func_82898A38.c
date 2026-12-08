extern void fn_82897BF0(void *);
extern unsigned __int64 fn_82897BB0(void *);
extern unsigned __int64 fn_82897BD0(unsigned __int64);
extern unsigned __int64 fn_82897B18(unsigned __int64);
typedef struct Slots_82898A38 { int pad[3]; int v[4]; } Slots_82898A38;
typedef struct Comp_82898A38 { struct { void *f0; Slots_82898A38 *(*get)(void *); } *vt; } Comp_82898A38;
typedef struct Ent_82898A38 { char pad[0x20]; Comp_82898A38 *comp; } Ent_82898A38;
extern Ent_82898A38 *fn_82897620(void *, unsigned __int64);
typedef struct Obj_82898A38 { char pad[0x18]; void *set; void *map; } Obj_82898A38;

void fn_82898A38(Obj_82898A38 *self, int idx)
{
  void *set = self->set;
  unsigned __int64 it;
  fn_82897BF0(set);
  for (it = fn_82897BB0(set); (unsigned int)it != 0; it = fn_82897BD0(it)) {
    Ent_82898A38 *e = fn_82897620(self->map, fn_82897B18(it));
    Comp_82898A38 *c = e->comp;
    Slots_82898A38 *o;
    if (idx == -1) {
      if (c != 0) o = c->vt->get(c); else o = 0;
      o->v[0] = 3; o->v[1] = 3; o->v[2] = 3; o->v[3] = 3;
    } else {
      if (c != 0) o = e->comp->vt->get(e->comp); else o = 0;
      o->v[idx] = 3;
    }
  }
}
