typedef int (*Fn_82CB0760)(double *, unsigned int, int);

struct Obj_82CB0760 {
  char pad0[0x778];
  short *a;
  short *b;
  char pad1[0xbac - 0x780];
  Fn_82CB0760 fn;
};

short *fn_82CB0760(struct Obj_82CB0760 *o, double *p2, short **p3, int p4,
                   int p5, int p6, int p7, int p8, int p9, int *p10,
                   unsigned int p11, int p12) {
  if (*p10 == 0) {
    if (p7 != 0) {
      short *d = p3[1];
      short v = (short)o->fn(p2 - 1, p11, p12);
      *d = v;
      *o->a = v;
      return o->a;
    }
    return p3[p4];
  }
  if (p8 != 0) {
    short *d = p3[3];
    short v = (short)o->fn(p2 - p11, p11, p12);
    *d = v;
    *o->b = v;
    return o->b;
  }
  return p3[p5 + 2];
}
