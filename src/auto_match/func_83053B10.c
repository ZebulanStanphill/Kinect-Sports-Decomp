extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned fn_82FA52E8(unsigned);
extern unsigned char fn_83050858(void *, unsigned);
extern void fn_830514A8(void *);
extern void fn_83054338(void *, void *);
extern void fn_83055EC8(void *);

typedef struct Nd_83053B10 {
  int p0, p4;
  unsigned p8;
  struct Nd_83053B10 *pc;
  struct Nd_83053B10 *p10;
  int p14;
  unsigned p18;
} Nd_83053B10;
typedef struct Q_83053B10 {
  char pad[0x10]; int cs[8];
  char pad2[0x78 - 0x30]; Nd_83053B10 *p78;
  char pad3[0x8c - 0x7c]; unsigned p8c;
} Q_83053B10;
struct Ob_83053B10;
typedef struct VT_83053B10 {
  int p[13];
  unsigned char (*f34)(struct Ob_83053B10 *);
} VT_83053B10;
typedef struct Ob_83053B10 {
  VT_83053B10 *vt;
  char pad[0x38 - 4];
  int cs[10];
  Q_83053B10 *q;
  char pad2[0x98 - 0x64];
  unsigned p98;
  char p9c[4];
  Nd_83053B10 *pa0;
  unsigned pa4;
  char pad3[0xb4 - 0xa8];
  int pb4;
  unsigned pb8;
  Nd_83053B10 *pbc;
} Ob_83053B10;

unsigned fn_83053B10(Ob_83053B10 *o)
{
  void *cs = o->cs;
  unsigned r;
  unsigned sz, total;
  Nd_83053B10 *n;
  RtlEnterCriticalSection(cs);
  if (o->pb8 == 0 && o->pa4 == 0) {
    RtlLeaveCriticalSection(cs);
    return 0;
  }
  RtlEnterCriticalSection((char *)o->q + 0x10);
  r = fn_82FA52E8(o->q->p8c);
  if (r == 0) {
    if (o->pb4 != 0) sz = ((Nd_83053B10 *)o->pb4)->p18; else sz = (unsigned)o->pa0->pc;
    total = o->p98;
    for (n = o->pbc; n != 0; n = n->pc) total -= n->p18;
    if (total >= sz && fn_83050858(o, total - sz) == 0) {
      if (o->vt->f34(o) == 0) {
        Nd_83053B10 *a = o->pa0;
        Q_83053B10 *q;
        Nd_83053B10 *old;
        o->p98 = o->p98 - sz;
        r = a->p8;
        fn_83054338(o->p9c, a);
        q = o->q;
        old = q->p78;
        if (old == 0) {
          q->p78 = a;
          a->p10 = old;
          fn_830514A8(o);
        } else {
          a->p10 = old;
          q->p78 = a;
          fn_830514A8(o);
        }
        goto leave;
      }
      r = fn_82FA52E8(o->q->p8c);
      if (r != 0) goto leave;
    }
    fn_83055EC8(o->q);
  }
leave:
  RtlLeaveCriticalSection((char *)o->q + 0x10);
  RtlLeaveCriticalSection(cs);
  return r;
}
