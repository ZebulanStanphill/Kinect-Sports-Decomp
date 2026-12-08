typedef unsigned char U8;
typedef struct { unsigned int *a; int pad; short x0, y0, x1, y1; int tail[4]; } Rect_82769330;
typedef struct { int ent[2]; } E8;
typedef struct { int u0; int u1; unsigned int *mem; int u3; E8 *base; } Obj_82769330;
extern int fn_82767170();
extern int fn_827671F0(Rect_82769330 *r, int v);

float fn_82769330(Obj_82769330 *self, int idx)
{
  Rect_82769330 r;
  unsigned int a0, a1;
  unsigned char ok;
  short c;
  short x0;
  int mem;
  r.a = (unsigned int *)self->mem;
  fn_827671F0(&r, fn_82767170());
  c = r.x1; x0=r.x0;
  ok = r.x0 < r.x1 && r.y0 < r.y1;
  c = r.x1; x0 = r.x0;
  if (!ok) {
    x0 = 0;
    a0 = idx * 8 + (unsigned int)self->base + 2;
    a1 = a0 + 1;
    mem = *(int *)((char *)self->mem + 0xc);
    c = ((*(U8 *)(*(int *)((a1 >> 10 & 0x3ffffc) + mem) + (a1 & 0xfff))) << 8) |
        *(U8 *)(*(int *)((a0 >> 10 & 0x3ffffc) + mem) + (a0 & 0xfff));
  }
  return (float)(c - x0);
}
