extern int fn_82230110();
extern int fn_82230300();
extern int fn_82240378();
extern int fn_82336760();
extern int fn_8235D230();
extern char lbl_821ADAE0[];
extern char lbl_821ADAE8[];

typedef struct { union { char buf[16]; char *ptr; } bx; int size; unsigned res; int pad[2]; } Str_82336260;
typedef struct {
  char pad0[0x68];
  char f68[0x8c];
  char fbc[1];
} Dummy_82336260;
typedef struct {
  char pad[0xa8];
  float fa8;
  char padac[8];
  float fb4;
  char padb8[0xc8 - 0xb8];
  float fc8;
  char padcc[0x134 - 0xcc];
  char name[0x40];
  float f174;
  char pad178[0x184 - 0x178];
  int f184;
  char pad188[0x220 - 0x188];
  int f220;
} Obj_82336260;

void fn_82336260(Obj_82336260 *o, unsigned *p2)
{
  struct { Str_82336260 c; Str_82336260 b; Str_82336260 a; } l;
  char *dst;
  char *src;
  int diff;
  char ch;
  const char *lit;
  int ra, rb, rr;
  fn_8235D230(*p2, (char *)o + 0x68, (char *)o + 0xf4);
  if (o->f220 != 0) {
    lit = lbl_821ADAE0;
  } else {
    lit = lbl_821ADAE8;
  }
  dst = o->name;
  ra = fn_82230110(&l.a, dst);
  rb = fn_82230110(&l.b, lit);
  rr = fn_82336760(rb, ra);
  fn_82240378(&l.c, rr);
  fn_82230300(&l.b, 1, 0);
  fn_82230300(&l.a, 1, 0);
  src = l.c.bx.ptr;
  if (l.c.res < 0x10) {
    src = (char *)&l.c;
  }
  diff = (int)src - (int)dst;
  do {
    if (o->name + 0x40 <= dst) break;
    ch = dst[diff];
    *dst = ch;
    dst++;
  } while (ch != '\0');
  if (dst == o->name + 0x40) {
    dst[-1] = '\0';
  }
  o->f184 = o->f220;
  if (o->f220 != 0) {
    o->fb4 = -o->fb4;
    o->fa8 = -o->fa8;
    o->fc8 = -o->fc8;
    o->f174 = -o->f174;
  }
  fn_82230300(&l.c, 1, 0);
}
