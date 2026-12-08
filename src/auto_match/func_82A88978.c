extern void fn_82A884C0(int, int, int, int, int);
extern void fn_82A87148(int, unsigned, unsigned, char *);
void fn_82A88978(int param_1, int param_2, int param_3, unsigned param_4, char *param_5)
{
  unsigned b = *(unsigned *)(param_2 + 0x34);
  unsigned a = *(unsigned *)(param_2 + 0x30) + *(unsigned *)(param_2 + 0x2c) + *(unsigned *)(param_2 + 0x28);
  unsigned c = *(unsigned *)(param_2 + 0x40);
  unsigned d = *(unsigned *)(param_2 + 0x4c);
  unsigned e = *(unsigned *)(param_2 + 0x58);
  char *q; unsigned t;
  fn_82A884C0(param_1, param_2, param_3, param_4, (int)param_5);
  q = param_5 + 0x24;
  t = d + c + b + a + e + param_4 + 0x40;
  fn_82A87148(param_3, t, 0x10, q);
  fn_82A87148(param_3, t + 0x10, 0x10, q + 2);
}
