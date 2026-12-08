extern void fn_82F44E60();
extern unsigned int fn_8265C940();
extern void fn_8265C990();

typedef struct Obj_82F151B8 {
  unsigned int count;
  char pad0[0x24 - 4];
  unsigned int f24;
  unsigned int f28;
  unsigned int f2c;
  unsigned int f30;
  unsigned int f34;
  unsigned int f38;
  unsigned int f3c;
  unsigned int f40;
  unsigned int f44;
  unsigned int f48;
} Obj_82F151B8;

static __forceinline unsigned int bytes(unsigned int n)
{
  if (n > 0x3fffffff) return 0xffffffff;
  return n * 4;
}
Obj_82F151B8 *fn_82F151B8(Obj_82F151B8 *o, void *p2, unsigned int p3, unsigned int *err)
{
  unsigned int n;
  unsigned int size;
  unsigned int a;
  unsigned int b;
  fn_82F44E60(o, p2, err);
  n = o->count;
  o->f48 = p3;
  o->f28 = 0;
  o->f30 = 0;
  o->f38 = 0;
  o->f44 = 0xffffffff;
  size = bytes(n);
  a = fn_8265C940(size, 0x248c8000);
  o->f38 = a;
  n = o->count * 2;
  size = bytes(n);
  b = fn_8265C940(size, 0x248c8000);
  a = o->f38;
  o->f30 = b;
  if (a != 0 && b != 0) {
    o->f24 = 0;
    o->f40 = 0;
    o->f34 = 0;
    o->f3c = o->count * 4 + b;
    return o;
  }
  if (a != 0) {
    fn_8265C990(a, 0x248c8000);
    o->f38 = 0;
  }
  if (o->f30 != 0) {
    fn_8265C990(o->f30, 0x248c8000);
    o->f30 = 0;
  }
  *err = 1;
  return o;
}
