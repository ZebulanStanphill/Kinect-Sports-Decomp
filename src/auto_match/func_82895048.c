typedef struct Sub_82895048 {
  void *vt;
  char pad[8 - 4];
  char f8[0x10 - 8];
  int f10;
} Sub_82895048;
typedef struct Obj_82895048 {
  void *vt;
  int pad;
  int f8; int fc; int f10;
  char f14[0x20 - 0x14];
  Sub_82895048 s20;
  char pad3[0x4c - 0x34];
  int f4c;
} Obj_82895048;
typedef struct Rec_82895048 { char pad[0x8c]; int f8c; } Rec_82895048;
extern void fn_828B5608(void *);
extern void fn_8288E380(void *, int, int *, int *);
extern Rec_82895048 *fn_828A12E8(void *);
extern void *fn_8289D8D0(int);
extern void fn_828939C0(Obj_82895048 *, void *, int, void *);
extern char lbl_82023898[];
extern char lbl_82023C3C[];

static __inline void Sub_ctor(Sub_82895048 *s)
{
  s->vt = lbl_82023C3C;
  fn_828B5608(s->f8);
}

Obj_82895048 *fn_82895048(Obj_82895048 *o, void *p, void *q)
{
  int b, a;
  o->f8 = 0;
  o->fc = 0;
  o->f10 = (int)p;
  o->vt = lbl_82023898;
  fn_828B5608(o->f14);
  Sub_ctor(&o->s20);
  a = 0;
  o->s20.f10 = 2;
  o->s20.vt = lbl_82023C3C;
  fn_8288E380((char *)o + 0x3c, 0, &a, &b);
  o->f4c = 0;
  { Rec_82895048 *r = fn_828A12E8(p); r->f8c = r->f8c + 1; }
  fn_828939C0(o, q, 0, fn_8289D8D0(o->f10));
  return o;
}
