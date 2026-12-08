typedef struct Obj_82EDD388 {
  char pad0[0x38]; unsigned f38; unsigned f3c; char pad1[0x68]; int fa8; char pad2[0x80]; int f12c; char pad3[0x28];
  int f158; char pad4[4]; unsigned f160; unsigned f164;
} Obj_82EDD388;
extern int fn_82EDB498(Obj_82EDD388 *, unsigned, unsigned, int *, unsigned, unsigned, int *);
extern int fn_82EDC690(void);
extern int fn_82EDC950(Obj_82EDD388 *, unsigned, int, unsigned);
extern int fn_82EDCD00(Obj_82EDD388 *, unsigned, int, unsigned);

int fn_82EDD388(Obj_82EDD388 *o, unsigned a, unsigned b, int *out1, unsigned c, unsigned d, int *out2)
{
  int r;
  int l50, l54, l58, l5c;
  unsigned hb, hd;
  if (out1 == 0 || out2 == 0 || o == 0 || a == 0 || c == 0)
    return 1;
  if (o->f158 == 0) {
    r = fn_82EDC690();
    return r;
  }
  o->fa8 = 0;
  o->f12c = 0;
  l50 = 0;
  l54 = 0;
  l58 = 0;
  l5c = 0;
  if (fn_82EDC950(o, a, 0, o->f38) == 0)
    return 1;
  hd = d >> 1;
  hb = b >> 1;
  r = fn_82EDB498(o, o->f160, hb, &l50, o->f164, hd, &l58);
  if (r != 0)
    return r;
  if (fn_82EDCD00(o, c, 0, o->f3c) == 0)
    return 1;
  o->fa8 = 1;
  o->f12c = 1;
  if (fn_82EDC950(o, a, 1, o->f38) == 0)
    return 1;
  r = fn_82EDB498(o, o->f160, hb, &l54, o->f164, hd, &l5c);
  if (r != 0)
    return r;
  if (fn_82EDCD00(o, c, 1, o->f3c) == 0)
    return 1;
  *out1 = l54 + l50;
  *out2 = l5c + l58;
  return r;
}
