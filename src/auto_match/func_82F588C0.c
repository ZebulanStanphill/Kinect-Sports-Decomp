extern void fn_82F56D40(int *, int, unsigned int *);
extern int fn_82F58670(int, unsigned int *);
extern void fn_82F56DC0(unsigned int *, int, int **);
extern void fn_82F573F8(void *, int, unsigned int);
extern void fn_82F58028(void *, int, int);
typedef struct Loc_82F588C0 { unsigned int a; int b; char buf[8]; int *pp; } Loc_82F588C0;

void fn_82F588C0(int param_1, int *param_2)
{
  int iVar1;
  Loc_82F588C0 l;

  l.a = *param_2;
  l.pp = param_2;
  if (l.a != 0) {
    fn_82F56D40(&l.b, param_1, &l.a);
    iVar1 = fn_82F58670(param_1, &l.a);
    fn_82F56DC0(&l.a, iVar1, &l.pp);
    fn_82F573F8(l.buf, iVar1, l.a);
    if (*(unsigned int *)(iVar1 + 8) == 0) {
      fn_82F58028(l.buf, param_1, l.b);
    }
  }
}
