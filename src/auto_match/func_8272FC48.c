typedef int (*VFn)();

typedef struct Bits_8272FC48 {
  unsigned short b15 : 1;
  unsigned short b14 : 1;
  unsigned short b13 : 1;
  unsigned short b12 : 1;
  unsigned short rest : 12;
} Bits_8272FC48;

typedef union Flags_8272FC48 {
  unsigned short w;
  Bits_8272FC48 b;
} Flags_8272FC48;

typedef struct ThirdBits_8272FC48 {
  unsigned short hi : 10;
  unsigned short b5 : 1;
  unsigned short mid : 4;
  unsigned short b0 : 1;
} ThirdBits_8272FC48;

typedef struct Third_8272FC48 {
  char pad0[0x68];
  ThirdBits_8272FC48 f68;
} Third_8272FC48;

typedef struct Sub_8272FC48 {
  char pad0[0x114];
  int f114;
  char pad118[0x27];
  unsigned char f13f;
} Sub_8272FC48;

typedef struct Owner_8272FC48 {
  char pad0[0x130];
  unsigned __int64 f130;
  char pad138[0x9c8];
  unsigned int fb00;
} Owner_8272FC48;

typedef struct Node_8272FC48 {
  char pad0[8];
  char f8[8];
} Node_8272FC48;

typedef struct Obj_8272FC48 {
  char *vt;
  char pad4[0x88];
  unsigned int f8c;
  char pad90[0x10];
  int fa0;
  char pada4[0x24];
  Flags_8272FC48 fc8;
  char padca[2];
  unsigned int fcc;
  char padd0[8];
  char fd8[8];
} Obj_8272FC48;

extern unsigned char fn_8269D300(Owner_8272FC48 *o, Obj_8272FC48 *p);
extern void fn_8272C1E0(Obj_8272FC48 *p);
extern void fn_8272C480(void *p);
extern void fn_8272F9D8(Obj_8272FC48 *p, Owner_8272FC48 *o);
extern void fn_827A4360(Third_8272FC48 *t, double v);
extern double lbl_82011630;

void fn_8272FC48(Obj_8272FC48 *p, unsigned char param_2)
{
  int s;
  Owner_8272FC48 *o;
  Third_8272FC48 *t;

  if (((*(VFn *)(p->vt + 0xa8))(p) & 3) != 0) {
    s = p->fa0;
    if (s != 0) {
      ((Sub_8272FC48 *)s)->f13f = ((Sub_8272FC48 *)s)->f13f | 2;
      fn_8272C480(p->fd8);
      (*(VFn *)(p->vt + 0x1ac))(p, ((Node_8272FC48 *)(p->fcc & ~3u))->f8,
                                p->fc8.b.b12, 1);
    }
  }
  p->f8c = p->f8c & 0xfffcffff;
  if ((unsigned char)p->fc8.b.b14) {
    p->fc8.w = p->fc8.w & 0xbfff;
    fn_8272F9D8(p, (Owner_8272FC48 *)(*(VFn *)(p->vt + 0x40))(p));
  }
  if (param_2) {
    fn_8272C1E0(p);
    p->fc8.w = p->fc8.w | 0x40;
  } else {
    p->fc8.w = p->fc8.w & 0xffbf;
  }
  if (((Sub_8272FC48 *)p->fa0)->f114 != 0) {
    o = (Owner_8272FC48 *)(*(VFn *)(p->vt + 0x40))(p);
    t = (Third_8272FC48 *)((Sub_8272FC48 *)p->fa0)->f114;
    if (fn_8269D300(o, p) || (unsigned char)t->f68.b5) {
      fn_827A4360(t, (double)o->f130 * lbl_82011630);
      if (!t->f68.b0) {
        o->fb00 = o->fb00 | 0x400;
      }
    }
  }
}
