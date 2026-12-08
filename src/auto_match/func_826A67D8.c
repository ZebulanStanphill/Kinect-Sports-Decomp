typedef unsigned int uint;

extern uint fn_82697610();
extern int fn_8269A1F0();

void fn_826A67D8(int param_1, int param_2, int param_3)
{
  uint a;

  a = fn_82697610(param_3);
  fn_8269A1F0(param_1, fn_82697610(param_1, param_2) ^ a);
}
