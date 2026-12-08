typedef struct { int pad0[9]; int kind; } Elem_82FE09B8;
typedef struct {
  char pad0[0xcc];
  unsigned char count;
  char pad1[0xd8 - 0xcd];
  Elem_82FE09B8 *elems;
  char pad2[0x150 - 0xdc];
  float f150;
  float f154;
  char pad3[0x170 - 0x158];
  unsigned char flag;
} Obj_82FE09B8;
typedef struct { int a; int b; } Arg_82FE09B8;

extern void fn_82FE57F8(float, float, Arg_82FE09B8 *, int, int, int, int);
extern void fn_82FE3FB8(Elem_82FE09B8 *, int, int);

void fn_82FE09B8(Obj_82FE09B8 *p, Arg_82FE09B8 *q, int a, int b, int c)
{
  fn_82FE57F8(p->f150, p->f154, q, b, c, a, q->b);
  if (p->flag != 0 && p->count != 0) {
    unsigned char i = 0;
    do {
      Elem_82FE09B8 *e = &p->elems[i];
      if (e->kind == 3) {
        fn_82FE3FB8(e, a, b);
      }
      i++;
    } while (i < p->count);
  }
}
