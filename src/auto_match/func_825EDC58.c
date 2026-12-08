int fn_825EDC58(int param_1,int *param_2)
{
  unsigned int *e;
  unsigned int v;
  if (param_2[*(int *)(param_1 + 0x30) + 2] == 0)
    return 0;
  e = (unsigned int *)((*(int *)(param_1 + 0x10) + 0x1e) * 4 + *param_2);
  if (*e & 0x800)
    return 0;
  v = *e;
  return 1;
}
