extern void *memcpy(void *, const void *, unsigned int);
typedef struct Pair_828C10D0 { unsigned p0; unsigned p1; } Pair_828C10D0;
typedef struct Tmp_828C10D0 { unsigned a; unsigned b; Pair_828C10D0 c; } Tmp_828C10D0;
typedef struct Cb_828C10D0 { struct CbVt_828C10D0 *vt; } Cb_828C10D0;
typedef struct CbVt_828C10D0 { void *s0, *s4, *s8; void (*sc)(Cb_828C10D0 *, int); } CbVt_828C10D0;
typedef struct Src_828C10D0 { unsigned char b[0x54]; } Src_828C10D0;
typedef struct Arg_828C10D0 { char pad[0x10]; Cb_828C10D0 *f10; } Arg_828C10D0;
typedef struct Obj_828C10D0 { char pad[0x70]; unsigned f70; unsigned f74; unsigned f78; } Obj_828C10D0;
extern void fn_822315A0(unsigned);
extern unsigned fn_828A17A0(void);
extern void fn_828C01A0(void *, Arg_828C10D0 *);
extern Pair_828C10D0 *fn_828D0BE0(Tmp_828C10D0 *, unsigned, int, void *, void *, void *);
extern unsigned lbl_83213FC8;

static __inline unsigned Take_828C10D0(unsigned *p)
{
  unsigned v = *p;
  *p = 0;
  return v;
}

static __inline void Assign_828C10D0(Pair_828C10D0 *p, unsigned a, unsigned b)
{
  unsigned old = p->p1;
  p->p1 = b;
  p->p0 = a;
  if (old != 0)
    fn_822315A0(old);
}

Obj_828C10D0 *fn_828C10D0(Obj_828C10D0 *o, unsigned a2, unsigned char *src, Arg_828C10D0 *arg)
{
  Tmp_828C10D0 tmp;
  Pair_828C10D0 *r;
  Pair_828C10D0 *pr;
  unsigned key, n0, n1;
  Cb_828C10D0 *cb;
  memcpy(o, src, 0x54);
  fn_828C01A0((char *)o + 0x58, arg);
  pr = (Pair_828C10D0 *)&o->f70;
  pr->p0 = 0;
  pr->p1 = 0;
  o->f78 = a2;
  r = fn_828D0BE0(&tmp, lbl_83213FC8 ? lbl_83213FC8 : fn_828A17A0(), 0, src + 0x1c, src + 0x14, src + 0x40);
  n0 = 0;
  n1 = 0;
  if (&tmp.c != r) {
    n1 = Take_828C10D0(&r->p1);
    n0 = Take_828C10D0(&r->p0);
  }
  Assign_828C10D0(pr, n0, n1);
  if (tmp.b != 0)
    fn_822315A0(tmp.b);
  cb = arg->f10;
  if (cb != 0) {
    cb->vt->sc(cb, (Arg_828C10D0 *)cb != arg);
    arg->f10 = 0;
  }
  return o;
}
