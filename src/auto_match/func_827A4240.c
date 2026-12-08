struct Iface_827A4240;
typedef struct { char pad[0x20]; void (*f20)(struct Iface_827A4240 *, void *); } IfVt_827A4240;
typedef struct Iface_827A4240 { IfVt_827A4240 *vt; } Iface_827A4240;
typedef struct {
  char pad[0x10];
  Iface_827A4240 *f10;
  char pad14[8];
  unsigned fc;
  unsigned f20_;
} Sub_827A4240;
typedef struct {
  char pad0[8];
  Sub_827A4240 *sub;
  char pad0c[0xc];
  unsigned f18;
  char pad1c[0x68 - 0x1c];
  struct {
    unsigned short pad8 : 8;
    unsigned short f7 : 1;
    unsigned short p6 : 1;
    unsigned short f5 : 1;
    unsigned short pad4 : 4;
    unsigned short f0 : 1;
  } flags;
} Obj_827A4240;
typedef struct { unsigned a; unsigned short len; } S1_827A4240;
typedef struct { unsigned a; unsigned b; unsigned short len; } S2_827A4240;

extern int fn_8279C910(Sub_827A4240 *, int, void *);
extern int fn_827A3A50(Obj_827A4240 *, unsigned, int);

int fn_827A4240(Obj_827A4240 *o, unsigned len)
{
  Sub_827A4240 *sub;
  unsigned f, a, b, c, m, r;
  int ret;
  S1_827A4240 s1;
  S2_827A4240 s2;
  Iface_827A4240 *itf;

  if (len == 0 || o->flags.f5 != 0)
    return 0;
  sub = o->sub;
  c = o->f18;
  ret = 0;
  a = sub->fc;
  b = sub->f20_;
  if (o->flags.f0 != 0)
    return 0;
  if ((unsigned short)len < 0x20)
    return 0;
  if (a == b) {
    if (o->flags.f7 != 0)
      b = b + 1;
    if (a == b) {
      s1.a = c;
      s1.len = len;
      r = fn_8279C910(o->sub, 0, &s1) + c;
      goto L;
    }
  }
  s2.a = a;
  s2.b = b;
  s2.len = len;
  r = fn_8279C910(o->sub, 5, &s2);
  m = a;
  if (a >= b)
    m = b;
  r = m + r;
L:
  if (o->f18 != r || a != r || b != r) {
    fn_827A3A50(o, r, 0);
    ret = 1;
  }
  itf = sub->f10;
  if (itf != 0)
    itf->vt->f20(itf, o);
  return ret;
}
