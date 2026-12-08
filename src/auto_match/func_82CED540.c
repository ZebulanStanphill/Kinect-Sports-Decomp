extern int fn_82CE5338();
extern int fn_82CE5410();
extern int fn_82CED330();
extern unsigned int lbl_8323B430;


unsigned int *fn_82CED540(unsigned int *param_1,unsigned int *param_2)
{
  unsigned int v;
  unsigned int a;
  unsigned int b;
  unsigned int s;
  unsigned int t;
  int r;

  v = lbl_8323B430;
  a = v & 0xfffffffe;
  *param_1 = v;
  s = *param_2;
  b = s & 0xfffffffe;
  if (a != b) {
    if ((v & 1) == 1) {
      t = v - 1;
      r = fn_82CE5410();
      fn_82CE5338(*(int *)(r + 0x10),t);
      v = lbl_8323B430;
    }
    if (b != 0) {
      r = fn_82CED330(b);
      v = r + 1;
    }
    *param_1 = v;
  }
  return param_1;
}
