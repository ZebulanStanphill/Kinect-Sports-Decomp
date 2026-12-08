extern void fn_82635D20(void *, unsigned, unsigned, unsigned);
extern void fn_82635DB8(void *, int, int, int);
extern void fn_82A29A38(void);
extern void fn_82A9FA90(int, int, unsigned, unsigned, unsigned *, unsigned *);
extern void fn_82AB72A0(void *, unsigned, void *);

typedef struct {
  unsigned type;
  int pad4[4];
  int a[4];
  int b[4];
  unsigned c[4];
  unsigned d[4];
  unsigned e[4];
  int padc4[8];
  unsigned f;
} Info_82AA10A0;

void fn_82AA10A0(void *param_1, void *param_2, int param_3)
{
  Info_82AA10A0 info;
  unsigned o1, o2;
  unsigned cnt, i, j;
  unsigned mask, packed;
  unsigned pc, pd;
  unsigned c, d;
  unsigned char flag;

  if (param_3 == 0) {
    fn_82635DB8(param_2, 0, 1, 0x90);
  }
  cnt = 0;
  i = 0;
  do {
    fn_82AB72A0(param_1, i, &info);
    if (info.type == 1) {
      if (cnt != i) {
        fn_82A29A38();
      }
      cnt = cnt + 1;
      pc = -1;
      pd = -1;
      packed = 0;
      mask = 0;
      if (param_3 == 0 || info.f != 1) {
        flag = 0;
      } else {
        flag = 1;
      }
      j = 0;
      do {
        c = info.c[j];
        d = info.d[j];
        if (info.e[j] != 0) {
          if (c != pc || d != pd) {
            if (mask != 0) {
              fn_82635D20(param_2, i, mask, packed);
              mask = 0;
            }
            fn_82A9FA90(info.b[j], info.a[j], c, d, &o1, &o2);
            packed = (((unsigned)(flag != 0) << 4 | (o1 & 0xf)) << 4) | (o2 & 0xf);
            pc = c;
            pd = d;
          }
          mask = (1 << j) | mask;
        }
        j++;
      } while (j < 4);
      if (mask != 0) {
        fn_82635D20(param_2, i, mask, packed);
      }
    }
    i++;
  } while (i < 0x10);
}
