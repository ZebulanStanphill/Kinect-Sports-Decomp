extern int fn_82EFF450(void *, unsigned);
extern float lbl_82006848;
extern double lbl_820116D8;

typedef struct P_82F000C0 { char pad[4]; unsigned p4; char pad2[8]; unsigned p10; } P_82F000C0;
typedef struct S_82F000C0 {
  char pad0[0x890];
  int p890;
  char pad1[0xaf0 - 0x894];
  int mode;
  char pad2[0xb08 - 0xaf4];
  int pb08;
  char pad3[0x1dac - 0xb0c];
  int p1dac;
  char pad4[0x1ebc - 0x1db0];
  P_82F000C0 *p1ebc;
} S_82F000C0;

void fn_82F000C0(char *s)
{
  int mode = *(int *)(s + 0xaf0);
  P_82F000C0 *pp = *(P_82F000C0 **)(s + 0x1ebc);
  unsigned v;
  int a;
  int limit;
  unsigned base;
  unsigned tot;
  int rem;
  unsigned n, x, m, cap;
  int t;
  v = ((0x27 - pp->p10) >> 3);
  v = (v + pp->p4) << 3;
  *(unsigned *)(s + 0x1f08) = v;
  if (mode == 1 || *(__int64 *)(s + 0x2e0) == 1) {
    *(unsigned *)(s + 0x1f0c) = v;
  }
  a = *(int *)(s + 0x1f08);
  if (a == 0) {
    *(int *)(s + 0x1f58) = 0;
    return;
  }
  limit = *(int *)(s + 0x1f44);
  if (*(int *)(s + 0xb08) == 0) {
    n = *(unsigned *)(s + 0x76c0);
    if (n != 0) {
      cap = *(unsigned *)(s + 0x1f00);
      x = 1000;
      m = 1;
      do {
        n--;
        if (cap < x) goto usecap;
        m = m * 2;
        x = (m + 10) * 100;
      } while (n != 0);
      if (cap < x) {
usecap:
        x = cap;
      }
      limit = (int)((double)((float)x * lbl_82006848) * *(double *)(s + 0x1ed0) * lbl_820116D8);
    }
  } else {
    limit = *(int *)(s + 0x1ec8) + a;
  }
  base = *(unsigned *)(s + 0x1ec8);
  tot = *(unsigned *)(s + 0x1f10);
  rem = (tot - base) - a;
  if (rem < 0 || ((mode != 1 && mode != 2) && (int)(base + a) > limit) || fn_82EFF450(s, base + a) == 0) {
    if (*(unsigned *)(s + 0x1f38) == 0 || (*(int *)(s + 0x1dac) != 1 && *(int *)(s + 0x1dac) != 0)) {
      if ((mode == 0 || mode == 4) && rem >= 0 && (int)(base + a) > limit) {
        *(int *)(s + 0x76c0) = *(int *)(s + 0x76c0) + 1;
        *(int *)(s + 0x1f58) = 1;
        return;
      }
      *(int *)(s + 0x76c0) = 0;
      *(int *)(s + 0x1f58) = 1;
      return;
    }
    t = base + *(int *)(s + 0x1f08);
    *(int *)(s + 0x1f58) = 0;
    *(int *)(s + 0x1f08) = t;
    *(int *)(s + 0x1f10) = *(int *)(s + 0x1f10) - t;
    if (*(int *)(s + 0x1f10) < 0) {
      *(int *)(s + 0x1f10) = 0;
    }
    if (*(int *)(s + 0x1f10) < *(int *)(s + 0x1f14)) {
      *(int *)(s + 0x1f14) = *(int *)(s + 0x1f10);
    }
  } else {
    t = base + *(int *)(s + 0x1f08);
    *(int *)(s + 0x1f58) = 0;
    *(int *)(s + 0x1f08) = t;
    *(int *)(s + 0x1f10) = tot - t;
    if ((int)(tot - t) < *(int *)(s + 0x1f14)) {
      *(int *)(s + 0x1f14) = tot - t;
      *(int *)(s + 0x76c0) = 0;
      *(int *)(s + 0x890) = (t >> 3) + *(int *)(s + 0x890);
      return;
    }
  }
  *(int *)(s + 0x76c0) = 0;
  *(int *)(s + 0x890) = (*(int *)(s + 0x1f08) >> 3) + *(int *)(s + 0x890);
}
