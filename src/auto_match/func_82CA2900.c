typedef struct Desc_82CA2900 {
  int pad0;
  unsigned int w;
  int h;
  unsigned short pad_c;
  unsigned short fmt;
  unsigned int type;
} Desc_82CA2900;
typedef struct Res_82CA2900 {
  char pad[0x38f8];
  int f38f8;
  char pad2[0x390c - 0x38fc];
  int f390c; int f3910; int f3914; int f3918; int pad_391c; int f3920; int f3924; int f3928;
} Res_82CA2900;

extern Desc_82CA2900 *fn_82C53960(int, int);
extern void fn_82C53970(void *);
extern Res_82CA2900 *fn_82CA2878(int *, Desc_82CA2900 *, Desc_82CA2900 *, int);
extern void fn_82CD31A8(Res_82CA2900 *, int, int, int, int);
extern void *memcpy(void *, const void *, unsigned int);

Res_82CA2900 *fn_82CA2900(int *param_1, Desc_82CA2900 *param_2, Desc_82CA2900 *param_3, int param_4, int param_5,
                          int param_6, int param_7, int param_8, int s54, int s5c, int s64, int s6c, int s74)
{
  int sz1, sz2;
  Desc_82CA2900 *d1;
  Desc_82CA2900 *d2;
  Res_82CA2900 *r;
  int hv;
  int h1;
  int h2;

  sz1 = 0;
  if (param_4 < 0 || param_5 < 0 || param_8 < 0 || s54 < 0 || param_6 < 0 || param_7 < 0 ||
      (unsigned int)(param_4 + param_8) > param_2->w ||
      (unsigned int)(param_5 + s54) > (unsigned int)((param_2->h ^ (param_2->h >> 31)) - (param_2->h >> 31)) ||
      (unsigned int)(param_6 + param_8) > param_3->w ||
      (unsigned int)(param_7 + s54) > (unsigned int)((param_3->h ^ (param_3->h >> 31)) - (param_3->h >> 31))) {
    *param_1 = 1;
    return 0;
  }
  if (param_2->type == 0 && param_2->fmt == 8) {
    sz1 = 0x400;
  } else if (param_2->type == 3) {
    sz1 = 0xc;
  }
  d1 = fn_82C53960(sz1 + 0x28, 0);
  if (d1 == 0) {
    *param_1 = 2;
    return 0;
  }
  memcpy(d1, param_2, sz1 + 0x28);
  if (param_3->type == 0 && param_3->fmt == 8) {
    sz2 = 0x400;
  } else {
    sz2 = param_3->type == 3 ? 0xc : 0;
  }
  d2 = fn_82C53960(sz2 + 0x28, 0);
  if (d2 == 0) {
    *param_1 = 2;
    fn_82C53970(d1);
    return 0;
  }
  memcpy(d2, param_3, sz2 + 0x28);
  d1->w = param_8;
  d2->w = param_8;
  d1->h = param_2->h > 0 ? s54 : -s54;
  d2->h = param_3->h > 0 ? s54 : -s54;
  r = fn_82CA2878(param_1, d1, d2, s5c);
  fn_82C53970(d1);
  fn_82C53970(d2);
  if (*param_1 == 0) {
    r->f390c = param_4;
    r->f38f8 = 1;
    r->f3910 = param_5;
    r->f3914 = param_6;
    r->f3918 = param_7;
    r->f3920 = s64;
    r->f3924 = s6c;
    r->f3928 = s74;
    if (s64 == 0 || s6c == 0 || s74 == 0) {
      s64 = param_2->w;
    }
    fn_82CD31A8(r, s64, param_2->h, param_3->w, param_3->h);
    return r;
  }
  if (r != 0) {
    fn_82C53970(r);
  }
  return 0;
}
