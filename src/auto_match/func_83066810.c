extern unsigned _CountLeadingZeros(unsigned);
extern int fn_8305D680(int);
extern void fn_8305D688(int, int, char *);
extern int fn_83066788(int, char *, float);
extern int fn_8305D618(int);
extern float fn_82810280(int, int);

char fn_83066810(int param_1, int param_2, float param_3, unsigned char *param_4)
{
  char buf[0x10];
  int cnt = 0;
  int i;
  int r;
  char c;
  if (param_4 != 0) {
    *param_4 = 0;
  }
  i = 0;
  if (fn_8305D680(param_2) > 0) {
    do {
      fn_8305D688(param_2, i, buf);
      r = fn_83066788(param_1, buf, param_3);
      if (r == 1) {
        if (cnt > 0) return 3;
        cnt--;
      } else if (r == 0) {
        if (cnt < 0) return 3;
        cnt++;
      }
      i++;
    } while (i < fn_8305D680(param_2));
  }
  if (param_4 != 0) {
    *param_4 = cnt == 0;
  }
  if (cnt == 0) {
    float d = fn_82810280(param_1, fn_8305D618(param_2));
    c = 1;
    if (d <= 0.0f) {
      c = 2;
    }
  } else {
    c = (_CountLeadingZeros(cnt) == 0) + 1;
  }
  return c;
}
