struct Obj_func_82D5D898;
typedef struct {
  int pad[4];
  unsigned (*f10)(struct Obj_func_82D5D898 *);
} VT_func_82D5D898;
typedef struct Obj_func_82D5D898 {
  VT_func_82D5D898 *vt;
} Obj_func_82D5D898;

typedef struct {
  Obj_func_82D5D898 **a;
  Obj_func_82D5D898 **b;
  unsigned r0, r1;
  unsigned p5, p6, p7;
} Args_func_82D5D898;

extern void fn_82D71488(void *, Args_func_82D5D898 *);

void fn_82D5D898(int unused, void *p2, Obj_func_82D5D898 **a, Obj_func_82D5D898 **b, unsigned p5, unsigned p6, unsigned p7)
{
  Args_func_82D5D898 s;
  Obj_func_82D5D898 *oa, *ob;
  s.a = a; s.b = b; s.p5 = p5; s.p6 = p6; s.p7 = p7;
  oa = *a; ob = *b; s.r0 = oa->vt->f10(oa); s.r1 = ob->vt->f10(ob);
  fn_82D71488(p2, &s);
}
