extern int fn_824CCFC8(unsigned);
extern int fn_824CD030(unsigned);
extern int fn_824A7310(unsigned);
int fn_8234A270(int param_1)
{
  unsigned q, e, m;
  unsigned char r;
  if (*(unsigned char *)(*(int *)(param_1 + 0x10) + 0x10) != 0) return 1;
  q = *(unsigned *)(**(int **)(param_1 + 0xc) + 0x24);
  if (q == 0 || fn_824CCFC8(q) == 0) return 0;
  r = fn_824CD030(q) != 0 && (e = *(unsigned *)(*(int *)(q + 0xfc) + 0x20), fn_824A7310(e) != 0) && (m = *(unsigned *)(e + 0x3c), *(float *)(m + 0x24) > *(float *)(m + 0x20));
  return r;
}
