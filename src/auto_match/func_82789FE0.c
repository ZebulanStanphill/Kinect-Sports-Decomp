extern int fn_827891F0(int *);
extern int fn_82789D68(int *, int *);
extern int lbl_820155B0[];

#define AT(P, X) (*(int *)((((X) >> 2 & 0xff) * 0xf + ((X) & 3) + 7) * 4 + *(int *)(((unsigned)((X) >> 2) >> 6 & 0x3fffffc) + *(int *)((P) + 0x2c))))
#define LIM(P, N) (*(int *)(*(int *)((((unsigned)(N) >> 4) & 0xffffffc) + *(int *)((P) + 0x48)) + ((N) & 0x3f) * 4))
int fn_82789FE0(int param_1, int param_2)
{
  int *set = (int *)(param_1 + 0x3c);
  int lim = 0x7fffffff, cnt = 0, a, prev, t;
  unsigned char found = 0;
  *set = 0;
  t = param_2; fn_82789D68(set, &t);
  a = lbl_820155B0[2 + (param_2 & 3)] | (param_2 & ~3);
  t = a; fn_82789D68(set, &t);
  if (param_2 != lim) {
    do {
      if (a == lim) break;
      a = AT(param_1, a);
      if (a == param_2) { found = 1; goto done; }
      if (a < 0) goto done;
      t = a;
      lim = LIM(param_1, cnt);
      prev = a;
      cnt++;
      fn_82789D68(set, &t);
      a = lbl_820155B0[2 + (a & 3)] | (a & ~3);
      t = a; fn_82789D68(set, &t);
    } while (prev != lim);
  }
  *set = 0; return 1;
done:
  fn_827891F0(set);
  if (found) return 1;
  param_2 = AT(param_1, param_2);
  for (;;) {
    if (param_2 < 0) return 0;
    t = param_2; fn_82789D68(set, &t);
    a = param_2;
    param_2 = lbl_820155B0[1 + (param_2 & 3)] | (param_2 & ~3);
    t = param_2; fn_82789D68(set, &t);
    if (a == lim || param_2 == lim) break;
    lim = LIM(param_1, cnt);
    cnt++;
    param_2 = AT(param_1, param_2);
  }
  *set = 0; return 1;
}
