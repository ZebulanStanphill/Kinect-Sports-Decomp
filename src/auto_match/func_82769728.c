typedef unsigned char U8; typedef unsigned short U16; typedef unsigned int U32;
#define CONCAT11(h,l) ((U16)((((U8)(h)) << 8) | ((U8)(l))))
#define CONCAT21(h,l) ((U32)((((U16)(h)) << 8) | ((U8)(l))))
#define CONCAT31(h,l) ((U32)((((U32)(h)) << 8) | ((U8)(l))))
typedef struct { void **src; int pad; short x0, y0, x1, y1; int more[4]; } R_82769728;
typedef struct { int pad0, pad4; unsigned char **src; int padc; int tab; } O_82769728;
extern void fn_827672A0(R_82769728 *, unsigned);
float fn_82769728(O_82769728 *p, int idx)
{
  R_82769728 r;
  unsigned char *base, *q;
  int o, o4, o2;
  unsigned v;
  unsigned char ok;
  short a, c;
  o = p->tab + idx * 8;
  o4 = o + 4;
  base = *p->src;
  r.src = (void **)p->src;
  q = base + o4;
  v = CONCAT31(CONCAT21(CONCAT11(*(q+3), *(q+2)), *(q+1)), *(base + o4));
  fn_827672A0(&r, v);
  a = r.x0;
  c = r.x1;
  ok = (r.x0 < r.x1) && (r.y0 < r.y1);
  if (!ok) {
    o2 = o + 2;
    a = 0;
    c = CONCAT11((base + o2)[1], base[o2]);
  }
  return (float)(c - a);
}
