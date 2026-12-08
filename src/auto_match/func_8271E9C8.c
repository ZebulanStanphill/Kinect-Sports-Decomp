typedef struct Inner_8271E9C8 {
  char pad[0x80];
  int f80;
} Inner_8271E9C8;

typedef struct Obj_8271E9C8 {
  int pad0;
  char *f4;
  char pad8[0x10];
  unsigned int f18;
} Obj_8271E9C8;

extern void fn_8267C498(Inner_8271E9C8 *);
extern void fn_82681838(char *, int);
extern void fn_826959C8(char *);
extern int fn_8269F500(Inner_8271E9C8 *);
extern int fn_826A7398(unsigned int);
extern void fn_82711FA8(Inner_8271E9C8 **, int);

void fn_8271E9C8(Obj_8271E9C8 *param_1) {
  union {
    char *c;
    Inner_8271E9C8 *i;
  } p;
  int v;
  Inner_8271E9C8 *r;

  p.c = param_1->f4;
  fn_826959C8(p.c);
  *p.c = 1;
  if (param_1->f18 != 0) {
    fn_82711FA8(&r, fn_826A7398(param_1->f18));
    p.i = r;
    if (p.i != 0) {
      v = p.i->f80;
      if (v == 0) {
        v = fn_8269F500(p.i);
      }
      fn_82681838(param_1->f4, v + 0xc);
      fn_8267C498(p.i);
    }
  }
}
