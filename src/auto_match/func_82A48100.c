typedef struct Src_82A48100 {
  int pad0;
  unsigned int f4;
  unsigned int f8;
  unsigned int fc;
  unsigned int f10;
} Src_82A48100;

typedef struct Obj_82A48100 {
  char pad[0x1c0];
  unsigned int n;
  char pad1c4[4];
  unsigned int f1c8;
  unsigned int f1cc;
  char f1d0;
  char f1d1;
  char f1d2;
  char pad1d3[5];
  unsigned int f1d8;
  char pad1dc[0x30];
  Src_82A48100 **f20c;
} Obj_82A48100;

extern unsigned int fn_82A474B0(unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int fn_82A47590(unsigned int, unsigned int, unsigned int);
extern void fn_82A45808(unsigned int, unsigned int, unsigned int *);

void fn_82A48100(Obj_82A48100 *param_1)
{
  Src_82A48100 *src;
  unsigned int a;
  unsigned int b;
  unsigned int base;
  unsigned int i;
  unsigned int t;
  unsigned char s;

  if (param_1->f20c != 0) {
    src = *param_1->f20c;
  } else {
    src = 0;
  }
  b = src->f10;
  a = src->fc;
  i = 0;
  base = a + b - 0x80;
  param_1->f1d2 = 1;
  if (param_1->n > 0) {
    s = t;
    do {
      a = fn_82A474B0(src->f8, src->f4, i, base >> 9);
      if (a != 0) {
        t = a;
        s = base >> 7 & 3;
      }
      param_1->f1cc = t;
      param_1->f1d0 = (char)s;
      param_1->f1c8 = fn_82A47590(src->f8, src->f4, i);
      param_1->f1d1 = 3;
      fn_82A45808(param_1->f1d8, i, &param_1->f1c8);
      i = i + 1;
    } while (i < param_1->n);
  }
}
