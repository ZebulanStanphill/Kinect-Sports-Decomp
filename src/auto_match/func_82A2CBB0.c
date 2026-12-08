extern void *memcpy(void *, const void *, unsigned);

typedef struct { char pad[0x36]; unsigned short s36; } Sub_82A2CBB0;
typedef struct {
  char pad0[8];
  Sub_82A2CBB0 *sub;
  char pad0c[8];
  unsigned a14;
  unsigned a18;
  unsigned a1c;
  unsigned a20;
  unsigned a24;
  unsigned a28;
  unsigned a2c;
  unsigned char b30[4];
  unsigned char b34;
  unsigned char b35;
  char pad36[0x40 - 0x36];
  unsigned a40;
  unsigned a44;
  char pad48[8];
  unsigned char blk[0x28];
} Src_82A2CBB0;
typedef struct {
  unsigned char body[0x28];
  struct { unsigned char hi : 2; unsigned char lo : 6; } f28;
  unsigned char b29, b2a, b2b, b2c, b2d, b2e, b2f, b30, b31;
  unsigned short s32;
  unsigned w34, w38, w3c;
} Out_82A2CBB0;

void fn_82A2CBB0(Src_82A2CBB0 *s, unsigned flag, Out_82A2CBB0 *out)
{
  unsigned v1c = s->a1c;
  unsigned v14 = s->a14;
  unsigned v20 = s->a20;
  unsigned char c = 0;
  unsigned hi = v1c >> 12;
  unsigned lo = v14 >> 12;
  unsigned char b35;
  unsigned char bv;
  Sub_82A2CBB0 *sub;
  unsigned short s36;
  unsigned w34, w38, w3c;
  unsigned x, y;

  if (s->a28 == 0) {
    if (s->a2c != v14) {
      if (s->a2c + 0x1000 != v14) goto done;
      x = s->a24;
      y = v20 + lo - 1;
      goto cmp;
    }
  } else {
    if (lo != 2) goto done;
    y = s->a24;
    x = v20 + 1;
cmp:
    if (x != y) goto done;
  }
  c = 1;
done:
  memcpy((void *)(int)out, (void *)((int)s + 0x50), 0x28);
  b35 = s->b35;
  b35 = s->b35;
  out->f28.hi = (b35 & 0xfe) | (c & 1);
  if (flag == 0 || (b35 & 8) == 0) {
    out->f28.lo = s->b34;
  } else {
    out->f28.lo = 0;
  }
  sub = s->sub;
  w34 = s->a18;
  w38 = s->a40;
  w3c = s->a44;
  out->b2a = (unsigned char)(hi >> 8);
  s36 = sub->s36;
  out->b2b = (unsigned char)(hi >> 16);
  out->b29 = (unsigned char)hi;
  out->b2c = (unsigned char)lo;
  out->b2d = (unsigned char)(lo >> 8);
  out->b2e = (unsigned char)(lo >> 16);
  out->b2f = (unsigned char)v20;
  out->b30 = (unsigned char)(v20 >> 8);
  out->b31 = (unsigned char)(v20 >> 16);
  out->s32 = s36;
  out->w34 = w34;
  out->w38 = w38;
  out->w3c = w3c;
}
