extern void fn_82A8FE60(int, unsigned *, int, unsigned, unsigned);
void fn_82A90A38(int param_1, unsigned *param_2, int param_3, unsigned param_4, unsigned param_5)
{
  unsigned n = *(unsigned *)(param_1 + 0xc);
  if (n >= *param_2) n = *param_2;
  if (n != 0) { unsigned *q = param_2; unsigned o = param_5; int cnt = n; do { unsigned t, u; fn_82A8FE60(param_1, q + 2, param_3, param_4, o); o += 0x20; u = q[0x1a]; t = q[0xc] + q[0xd] + q[0xe] + q[0x19] + q[0x1b]; q += 0x1a; param_4 = t + param_4 + u; cnt--; } while (cnt != 0); }
}
