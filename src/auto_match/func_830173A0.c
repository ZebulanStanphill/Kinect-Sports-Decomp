typedef struct { int a; int b; } Pair_830173A0;
typedef struct { int a; int b; int c; int pad; int e; } Slot_830173A0;
typedef struct {
  void *vt; int f1; char pad0[0x30c - 8];
  Pair_830173A0 p30c; char pad1[0x618 - 0x314];
  Pair_830173A0 p618; char pad2[0x69c - 0x620];
  int f69c; char pad3[0x6ac - 0x6a0];
  Slot_830173A0 s0; int g0[3]; Slot_830173A0 s1; int g1[3]; Slot_830173A0 s2; int g2[3]; Slot_830173A0 s3;
  char cs[0x1c];
} Obj_830173A0;
extern char lbl_8217D040[];
extern void RtlInitializeCriticalSection(void *cs);

static void Pair_init(Pair_830173A0 *p) { p->a = 0; p->b = -1; }
static void Slot_init(Slot_830173A0 *s) { s->a = 0; s->b = 0; s->c = 0; s->e = -1; }

Obj_830173A0 *fn_830173A0(Obj_830173A0 *p)
{
  p->vt = lbl_8217D040;
  Pair_init(&p->p30c);
  { int *q = &p->f1; *q = -1; }
  Pair_init(&p->p618);
  p->f69c = 0;
  Slot_init(&p->s0);
  Slot_init(&p->s1);
  Slot_init(&p->s2);
  Slot_init(&p->s3);
  RtlInitializeCriticalSection(p->cs);
  return p;
}
