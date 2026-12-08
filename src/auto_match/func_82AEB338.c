typedef struct Obj_82AEB338 { int pad[2]; unsigned int bits; } Obj_82AEB338;
extern unsigned char fn_82ACAFD8(Obj_82AEB338 *);

unsigned char fn_82AEB338(Obj_82AEB338 *param_1)
{
  unsigned char bVar1;
  unsigned int t;
  if (fn_82ACAFD8(param_1) == 0) {
    t = (param_1->bits >> 7) & 0x7f;
    if (t < 0x53 || 0x5f < t) {
      bVar1 = 0;
    } else {
      bVar1 = 1;
    }
    if (!bVar1 && t != 0x75) {
      return 0;
    }
  }
  return 1;
}
