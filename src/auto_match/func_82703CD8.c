struct Q_82703CD8 { float x, y, z, w; };
struct Rf_82703CD8 { int p0; int refs; unsigned a; unsigned b; };
extern void *memcpy(void *, const void *, unsigned);
extern void fn_8267C498(unsigned);
extern struct Rf_82703CD8 *fn_826F6FA8(void *, int);
extern void fn_826F90D8(void *);
extern char *fn_82700248(void *, int);
extern void fn_8271DE58(void);
void fn_82703CD8(char *o, void *src)
{
  struct Q_82703CD8 *q;
  float a0, a4, c8, cc, d0, d4;
  int i80, i84, i88, i8c;
  unsigned char ch;
  struct Rf_82703CD8 *v;
  char *r;
  a0 = *(float *)(o + 0xa0);
  i80 = *(int *)(o + 0x80);
  a4 = *(float *)(o + 0xa4);
  i84 = *(int *)(o + 0x84);
  i88 = *(int *)(o + 0x88);
  i8c = *(int *)(o + 0x8c);
  *(unsigned *)(o + 0xb00) |= 1;
  memcpy(o + 0x78, src, 0x34);
  q = (struct Q_82703CD8 *)(o + 0xc8);
  c8 = q->x;
  cc = q->y;
  d0 = q->z;
  d4 = q->w;
  fn_826F90D8(o);
  if (c8 != q->x || d0 != q->z || cc != q->y || d4 != q->w) ch = 1; else ch = 0;
  if (ch ||
      (*(int *)(o + 0xc0) == 0 &&
       (i88 != *(int *)(o + 0x88) || i8c != *(int *)(o + 0x8c) || i80 != *(int *)(o + 0x80) || i84 != *(int *)(o + 0x84) ||
        a0 != *(float *)(o + 0xa0) || a4 != *(float *)(o + 0xa4))) ||
      (*(int *)(o + 0xc0) != 2 &&
       (i88 != *(int *)(o + 0x88) || i8c != *(int *)(o + 0x8c) || a4 != *(float *)(o + 0xa4)))) {
    if ((unsigned)fn_826F6FA8(o, 0) != 0) {
      r = fn_82700248(o + 0xa2c, 4);
      if (r != 0) {
        v = fn_826F6FA8(o, 0);
        *(int *)(r + 4) = 4;
        if (v != 0) v->refs = v->refs + 1;
        if (*(unsigned *)(r + 8) != 0) fn_8267C498(*(unsigned *)(r + 8));
        *(struct Rf_82703CD8 **)(r + 8) = v;
        if (*(unsigned *)(r + 0xc) != 0) fn_8267C498(*(unsigned *)(r + 0xc));
        *(int *)(r + 0xc) = 0;
        *(void **)(r + 0x2c) = fn_8271DE58;
      }
    }
  }
}
