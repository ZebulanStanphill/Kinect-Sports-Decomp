extern void fn_82827FB0(int, unsigned *);
extern int fn_8282D0E0(int, int, int *);
extern void fn_828308B8(int, unsigned);
extern void fn_8282FE08(int, unsigned);
extern unsigned char fn_82827770(int);
extern void fn_8282D640(unsigned, unsigned, void (*)(void), int);
extern void fn_8282B828(void);
extern void fn_8282AE70(unsigned, unsigned char);
extern void fn_8282BDD0(int);

int fn_8282D230(int param_1, unsigned *param_2)
{
  unsigned a;
  int obj;
  int o;
  int r;
  fn_82827FB0(param_1, &a);
  obj = 0;
  r = fn_8282D0E0(param_1, 4, &obj);
  if (r == 0) {
    o = obj;
    fn_828308B8(o, a);
    fn_8282FE08(o, a);
    if (fn_82827770(o) != 0)
      fn_8282D640(a, a + 0x318, fn_8282B828, 0);
    fn_8282AE70(a, fn_82827770(o));
    fn_8282BDD0(o);
    *param_2 = a;
  } else {
    *param_2 = 0;
  }
  return r;
}
