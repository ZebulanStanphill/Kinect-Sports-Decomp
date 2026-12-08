extern void fn_82CBA370(int, int, int, int *, int *);
extern void fn_82CBA280(int, int, int, int *, int *);
extern void fn_82CBA440(int, int, int, int, int, int, int, int);

void fn_82C93DE0(int param_1, int param_2, unsigned param_3, int param_4, int param_5, int param_6)
{
  int idx;
  int a;
  int y;
  int i;
  int j;
  unsigned char *p;
  int pair0;
  int pair1;

  idx = (*(int *)(param_1 + 0x88) * param_5 + param_4) * 2;
  a = (short)*(unsigned short *)(*(int *)(param_1 + 0x6f8) + idx);
  if (a == 0x4000) {
    i = 0;
    do {
      p = (unsigned char *)(*(int *)(param_1 + 0xd0) * i + param_2);
      for (j = 0; j < 8; j++) {
        p[j] = 0x80;
      }
      i = i + 1;
    } while (i < 8);
  } else {
    pair0 = a;
    pair1 = (short)*(unsigned short *)(*(int *)(param_1 + 0x6fc) + idx);
    if (*(int *)(param_1 + 0x3cb0) == 7) {
      if (*(int *)(param_1 + 0x56a8) != 0) {
        fn_82CBA280(param_1, param_4, param_5, &pair0, &pair1);
      } else {
        fn_82CBA370(param_1, param_4, param_5, &pair0, &pair1);
      }
    }
    fn_82CBA440(param_1, param_6, *(int *)(param_1 + 0xd0), param_2, *(int *)(param_1 + 0xd0), pair0, pair1, 0);
  }
  if (param_3 != 0) {
    (*(void (**)(int, int, unsigned, int, int))(param_1 + 0xc70))(param_2, param_2, param_3, *(int *)(param_1 + 0xd0), *(int *)(param_1 + 0x108));
  }
}
