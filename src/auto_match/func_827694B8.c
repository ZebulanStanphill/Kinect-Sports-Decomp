extern void fn_827663E0(void *, unsigned int, int);
extern int fn_82766690(void *, int, void *);
typedef struct Rd_827694B8 { unsigned char *data; unsigned int size; } Rd;
typedef struct Reader_827694B8 { Rd *rd; } Reader;
typedef struct Self_827694B8 {
  int f0; int f4; Rd *rd; int fc; int f10; int f14; int f18; unsigned char *f1c; unsigned int f20; int f24;
  unsigned int f28; unsigned int f2c; float f30; float f34; float f38;
} Self;
static __inline unsigned int R16(Reader *s, int *pos)
{
  unsigned char *p = s->rd->data + *pos;
  *pos += 2;
  return (p[1] << 8) | p[0];
}
static __inline unsigned int R32(Reader *s, int *pos)
{
  unsigned char *p = s->rd->data + *pos;
  *pos += 4;
  return (((((p[3] << 8) | p[2]) << 8) | p[1]) << 8) | p[0];
}
int fn_827694B8(Self *s, int off)
{
  Reader *r = (Reader *)&s->rd;
  unsigned int n;
  unsigned int i;
  int pos;
  int b;
  if (r->rd->size < (unsigned int)(off + 0xf)) return 0;
  n = 0;
  if (r->rd->data[off] != 0) {
    int k = 0;
    do { k++; } while (r->rd->data[k + off] != 0);
    n = k;
  }
  n = n + 1;
  fn_827663E0(&s->f1c, n, 0);
  s->f20 = n;
  i = 0;
  if (n > 0) {
    do {
      s->f1c[i] = r->rd->data[i + off];
      i = i + 1;
    } while (i < s->f20);
  }
  pos = s->f20 + off;
  s->f28 = R16(r, &pos);
  s->f2c = R16(r, &pos);
  s->f30 = (float)(short)R16(r, &pos);
  s->f34 = (float)(short)R16(r, &pos);
  s->f38 = (float)(short)R16(r, &pos);
  s->fc = R32(r, &pos);
  b = R32(r, &pos);
  s->f10 = b + pos;
  b = s->fc * 8 + s->f10;
  b = fn_82766690(r, b, &s->f14) + b;
  s->f18 = b;
  return s->f14 * 6 - off + b;
}
