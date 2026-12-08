typedef struct { int (**vt)(void *, int); } Obj_8254A010;
typedef struct { int h0; int h4; int pad8; int hc; } Rec_8254A010;
extern void fn_825B1180(int);
extern unsigned fn_82850870(int);
extern void fn_82850988(int, unsigned, int *);
extern void fn_82850780(int, int, int, int);

void fn_8254A010(int param_1, Obj_8254A010 *param_2)
{
  Rec_8254A010 *rec;
  int tmp;
  int a;
  int b;
  unsigned n;
  unsigned i;

  rec = *(Rec_8254A010 **)(param_1 + 0x1c4);
  *(int *)(param_1 + 0x1d4) = 0;
  if (rec != 0) {
    fn_825B1180(rec->hc);
    tmp = 0;
    a = rec->h0;
    b = rec->h4;
    n = fn_82850870(a);
    i = 0;
    if (n != 0) {
      do {
        fn_82850988(a, i, &tmp);
        fn_82850780(a, b, tmp, 0);
        i = i + 1;
      } while (i < n);
    }
  }
  if (param_2 != 0) {
    (*(int (**)(Obj_8254A010 *, int))*(int **)param_2)(param_2, 1);
  }
}
