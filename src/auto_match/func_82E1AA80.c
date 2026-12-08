extern int fn_82CE5338();
extern int *fn_82CE5410();
typedef struct { int f0; int *f4; int cnt; int pad[2]; } Ent_82E1AA80;

void fn_82E1AA80(int unused, Ent_82E1AA80 *base, int n)
{
  int i, j;
  for (i = 0; i < n; i++) {
    int *a = base[i].f4;
    for (j = 0; j < base[i].cnt; j++) {
      fn_82CE5338(fn_82CE5410()[4], a[1 + 2 * j]);
    }
    fn_82CE5338(fn_82CE5410()[4], (int)a);
    fn_82CE5338(fn_82CE5410()[4], base[i].f0);
  }
  fn_82CE5338(fn_82CE5410()[4], (int)base);
}
