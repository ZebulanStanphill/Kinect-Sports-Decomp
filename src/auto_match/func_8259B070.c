typedef struct {
  unsigned first;
  unsigned second;
} Pair_8259B070;
typedef struct {
  int pad[1];
  unsigned a;
  unsigned b;
  char pad2[0x88];
  int f94;
} Src_8259B070;
extern int fn_822315A0(unsigned);
extern int fn_82517978(Pair_8259B070 *, unsigned, unsigned, int);
extern void *fn_8265C9E0(int);
extern int fn_827DE858(void *, Pair_8259B070 *, unsigned);
extern int lbl_821CA75C;
unsigned *fn_8259B070(Src_8259B070 *src, unsigned param_2) {
  unsigned *o;
  Pair_8259B070 p1, p2;
  unsigned s2;
  unsigned flag;
  o = (unsigned *)fn_8265C9E0(0x44);
  if (o != 0) {
    p1.first = 0;
    p1.second = 0;
    fn_82517978(&p1, src->a, src->b, 1);
    p2.first = 0;
    p2.second = 0;
    flag = src->f94 == 2;
    s2 = p1.second;
    fn_82517978(&p2, p1.first, s2, 0);
    fn_827DE858(o, &p2, param_2);
    o[0xf] = flag;
    o[5] = 0;
    o[9] = 0;
    o[0] = (unsigned)&lbl_821CA75C;
    o[0xd] = 0;
    o[0x10] = 0;
    if (s2 != 0)
      fn_822315A0(s2);
    return o;
  }
  return 0;
}
