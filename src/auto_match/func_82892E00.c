typedef struct { int a; int b; } Handle_82892E00;
typedef struct Obj_82892E00 Obj_82892E00;
typedef struct { Handle_82892E00 h; Obj_82892E00 *p; } Pair_82892E00;
typedef struct { char pad[0xc]; Pair_82892E00 pr; } Node_82892E00;
typedef struct { char pad[0x26]; unsigned char f26; } Sub38_82892E00;
typedef struct { char pad[0x38]; Sub38_82892E00 *f38; } Sub34_82892E00;
struct Obj_82892E00 {
  char pad[0x14];
  Handle_82892E00 key;
  char pad1c[0x18];
  Sub34_82892E00 *f34;
};
typedef struct { char pad[4]; char tree[0x10]; char map[0x30]; char list[8]; } Mgr_82892E00;
typedef struct { unsigned int a; unsigned int b; } It_82892E00;

extern Node_82892E00 *fn_8224EFC8(void *);
extern void fn_828B5580(void *, void *);
extern void fn_828B55B0(void *);
extern unsigned int fn_828B55F8(void *);
extern void fn_828901B8(void *, void *, Node_82892E00 *, int);
extern int *fn_8288DFB8(void *, void *, unsigned int *);
extern void fn_828920B0(void *, Obj_82892E00 *);
extern void fn_82890F00(void *, Obj_82892E00 *);
extern void fn_828B27A8(void *, void *, Obj_82892E00 **);

void fn_82892E00(Mgr_82892E00 *m, Obj_82892E00 *o_in)
{
  Obj_82892E00 *o = o_in;
  Handle_82892E00 *src = &o->key;
  struct { It_82892E00 it2; It_82892E00 it1; Handle_82892E00 t1; Handle_82892E00 t3; Handle_82892E00 t2; Pair_82892E00 v1; int pad; Pair_82892E00 v2; } L;
  Node_82892E00 *n;
  void *tree;
  void *tree2;
  unsigned char cVar;
  Pair_82892E00 *pp;

  fn_828B5580(&L.t1, src);
  fn_828B5580(&L.v1.h, &L.t1);
  L.v1.p = o;
  tree = (char *)m + 4;
  n = fn_8224EFC8(tree);
  pp = &n->pr;
  if (pp != 0) {
    fn_828B5580(&pp->h, &L.v1.h);
    pp->p = L.v1.p;
  }
  fn_828901B8(&L.it1, tree, n, 0);
  fn_828B55B0(&L.v1.h);
  fn_828B55B0(&L.t1);
  fn_828B5580(&L.t2, src);
  fn_828B5580(&L.v2.h, &L.t2);
  L.v2.p = o;
  fn_828B5580(&L.t3, src);
  L.it2.a = fn_828B55F8(&L.t3);
  if (L.it2.a != 0x8000) {
    int *r = fn_8288DFB8(&L.it1, (char *)m + 0x14, &L.it2.a);
    tree2 = (char *)*r + 0x10;
  } else tree2 = tree;
  n = fn_8224EFC8(tree2);
  pp = &n->pr;
  if (pp != 0) {
    fn_828B5580(&pp->h, &L.v2.h);
    pp->p = L.v2.p;
  }
  fn_828901B8(&L.it2, tree2, n, 0);
  fn_828B55B0(&L.t3);
  fn_828B55B0(&L.v2.h);
  fn_828B55B0(&L.t2);
  if (o->f34 == 0 || o->f34->f38 == 0) cVar = 0;
  else cVar = o->f34->f38->f26;
  if (cVar != 0) {
    fn_828920B0(m, o);
    fn_82890F00(m, o);
  }
  fn_828B27A8((char *)m + 0x44, *(void **)((char *)m + 0x44), &o_in);
}
