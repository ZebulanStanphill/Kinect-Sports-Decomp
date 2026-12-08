typedef struct { int a; int b; int c; } Elem_82FAAD70;
typedef struct { Elem_82FAAD70 *begin; Elem_82FAAD70 *end; Elem_82FAAD70 *cap; } Vec_82FAAD70;
typedef struct {
  char pad0[0xc];
  unsigned f0c;
  char pad10[0x20 - 0x10];
  unsigned f20;
  char pad24[0x34 - 0x24];
  unsigned f34;
  char pad38[0x40 - 0x38];
  void *f40;
  char pad44[0x4c - 0x44];
  unsigned char f4c;
} Obj_82FAAD70;

extern void fn_82FA5190(void *, void *);
extern void fn_82FA7A48(void *, int);
extern void fn_82FA9208(void *);
extern void fn_82FA9DC8(void *, int);
extern void fn_82FAA820(void *, Vec_82FAAD70 *, int);
extern void fn_82FAC5F0(void *);
extern void *lbl_831BC768;
extern void *lbl_83264230;

void fn_82FAAD70(Obj_82FAAD70 *o, int n)
{
  Vec_82FAAD70 v;
  Elem_82FAAD70 *e;
  Elem_82FAAD70 *b;
  Elem_82FAAD70 *en;
  void *old;
  unsigned base;
  int cnt;
  unsigned *pc = &o->f0c;
  void **pv = &o->f40;

  base = o->f0c;
  v.begin = 0;
  v.end = 0;
  v.cap = 0;
  cnt = 0x400 - base;
  o->f20 = base - 1;
  pc[10] = base - 1;
  if (n != -1)
    cnt = n - base;
  fn_82FAA820(o, &v, cnt);
  b = v.begin;
  en = v.end;
  for (e = b; e != en; e++) {
    if (e->b == 1)
      fn_82FA7A48(lbl_83264230, e->c);
  }
  if (b != 0)
    fn_82FA5190(lbl_831BC768, b);
  fn_82FA9DC8(o, -o->f0c);
  fn_82FAC5F0(o->f40);
  old = o->f40;
  o->f40 = 0;
  if (old != 0)
    fn_82FA9208(old);
  o->f4c = 1;
}
