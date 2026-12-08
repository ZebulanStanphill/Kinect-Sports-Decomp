typedef struct { int w0; int w1; float f8; float fc; float f10; unsigned char b14; unsigned char b15; short pad; } Hdr_82F9A010;
typedef struct { int pad0; Hdr_82F9A010 *hdr; void *fn; float fc; int bits; unsigned rate; int cnt; float f1c; void *buf; float f24; float f28; float f2c; float f30; unsigned char b34; } Out_82F9A010;
typedef struct { void *v0; void *(*alloc)(void *, int); } Vt_82F9A010;
typedef struct { Vt_82F9A010 *vt; } Alloc_82F9A010;
extern double fn_82F64A40(double);
extern int fn_82F997D0();
extern int fn_82F99C48();
extern int fn_82F9A318();
extern int fn_82F9A588();
extern float lbl_8216C63C;
extern float lbl_8216C844;

int fn_82F9A010(Out_82F9A010 *o, Alloc_82F9A010 *a, int unused, Hdr_82F9A010 *src, unsigned *p5)
{
  Hdr_82F9A010 L;
  unsigned v;
  int i;
  unsigned u;
  unsigned n;
  float c;
  void *fp;
  o->hdr = src;
  L = *(Hdr_82F9A010 *)((char *)src + 4);
  i = 0;
  o->b34 = L.b14;
  c = lbl_8216C63C;
  for (v = p5[1] >> 14; v != 0; v &= v - 1) {
    i++;
  }
  o->bits = i;
  o->rate = *p5;
  o->f24 = L.f8;
  u = o->rate;
  o->f28 = (float)fn_82F64A40(c / ((float)u * L.f8));
  o->f2c = L.fc;
  o->f30 = (float)fn_82F64A40(c / ((float)o->rate * L.fc));
  n = o->bits;
  if (L.b15 == 0 || n == 1) {
    o->fn = (void *)fn_82F997D0;
  } else {
    if (n == 6) {
      if ((p5[1] & 0x20000) == 0 || L.b14 != 0)
        fp = (void *)fn_82F9A588;
      else
        fp = (void *)fn_82F9A318;
    } else {
      fp = (void *)fn_82F99C48;
    }
    o->fn = fp;
    if ((p5[1] & 0x20000) != 0 && L.b14 == 0)
      n--;
  }
  if (L.b15 != 0)
    n = 1;
  o->cnt = n;
  o->buf = a->vt->alloc(a, n << 3);
  if (o->buf == 0)
    return 0x34;
  o->f1c = (float)fn_82F64A40(-1.0f / ((float)o->rate * lbl_8216C844));
  o->fc = L.f10;
  return 1;
}
