extern unsigned int fn_82697610();
extern int fn_8269A1F0();

void fn_826A6758(int param_1, int param_2, int param_3)
{
  unsigned int mask;

  mask = fn_82697610(param_3);
  fn_8269A1F0(param_1, mask & fn_82697610(param_1, param_2));
}
