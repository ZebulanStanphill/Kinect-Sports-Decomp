typedef struct Node_82489FB0 {
  int f0, f4;
  void *f8;
  int fc;
  void *f10;
  int f14;
} Node_82489FB0;
typedef struct P_82489FB0 {
  Node_82489FB0 **begin;
  Node_82489FB0 **end;
  int pad[3];
  int f14, f18;
} P_82489FB0;
typedef struct Obj_82489FB0 {
  int pad[3];
  int v;
  P_82489FB0 *p;
} Obj_82489FB0;
extern int fn_82489AA0(Node_82489FB0 *, int);
extern int fn_82A1DAA8(void *, int, void *);

int fn_82489FB0(Obj_82489FB0 *o, int arg)
{
  P_82489FB0 *p = o->p;
  int v = o->v;
  int x;
  unsigned i;
  Node_82489FB0 **b;
  int n;
  x = p->f14;
  if (x >= v) x = v;
  p->f14 = x;
  x = p->f18;
  if (x < v) x = v;
  p->f18 = x;
  i = 0;
  if ((p->end - p->begin) != 0) {
    do {
      int t = p->begin[i]->f4;
      if (t == 0 || t == 3) {
        Node_82489FB0 *m = p->begin[i];
        fn_82A1DAA8(m->f8, arg, m->f10);
        m->f14 = v;
        fn_82489AA0(m, 1);
        return 1;
      }
      i++;
    } while (i < (unsigned)(p->end - p->begin));
  }
  return 0;
}
