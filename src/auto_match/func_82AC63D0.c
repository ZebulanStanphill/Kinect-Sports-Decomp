typedef struct Obj_82AC63D0 {
  char pad0[0x30];
  unsigned int f30;
  char pad34[0x14];
  unsigned int *f48;
  unsigned int f4c;
  char pad50[0x1c];
  unsigned int f6c;
} Obj_82AC63D0;
unsigned int fn_82AC63D0(Obj_82AC63D0 *a, Obj_82AC63D0 *b)
{
  unsigned int fa, fb, bit;
  if (((a->f30 ^ b->f30) & 0x800000) == 0) {
    fb = b->f4c;
    fa = a->f4c;
    bit = (fa >> 24) & 1;
    if (bit != ((fb >> 24) & 1)) {
      return 0;
    }
    if (bit != 0) {
      if (((fa ^ fb) & 0x2000000) != 0) {
        return 0;
      }
      if (a->f6c != b->f6c) {
        return 0;
      }
      if (((*a->f48 ^ *b->f48) & 0x1ffe000) != 0) {
        return 0;
      }
      return 1;
    }
    if ((fa & 0x400000) == 0 || ((fa ^ fb) & 0x800000) == 0) {
      return 1;
    }
  }
  return 0;
}
