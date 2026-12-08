extern int fn_8251F720(void *, int);
extern int fn_8251FBA8();
extern int fn_8265CA60();
extern int XMemCpy();
unsigned int *fn_82461E68(unsigned int *param_1, void *param_2)
{
  unsigned long long p;
  *param_1 = 0;
  p = fn_8251F720(param_2, 0);
  param_1[1] = (unsigned)p;
  if ((unsigned)p) {
    unsigned int n = fn_8251FBA8();
    unsigned int m = fn_8265CA60();
    *param_1 = m;
    XMemCpy(m, param_1[1], n);
  }
  return param_1;
}
