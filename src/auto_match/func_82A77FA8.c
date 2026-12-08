typedef struct { unsigned f0; char pad[0x14]; unsigned f18; unsigned f1c; } Buf_82A77FA8;
typedef struct { char pad0[4]; struct { char pad[0x214]; unsigned f214; } *f4; char pad8[0xb0]; Buf_82A77FA8 *buf; unsigned char *cur; unsigned fc0; char padc4[4]; long long total; } Obj_82A77FA8;

extern int fn_82A774D8(Obj_82A77FA8 *);
extern void *memcpy(void *, const void *, unsigned);

unsigned fn_82A77FA8(Obj_82A77FA8 *o, unsigned size, unsigned char **dst)
{
  Buf_82A77FA8 *b = o->buf;
  unsigned char *cur = o->cur;
  unsigned done = 0;
  unsigned char *d;
  unsigned n;

  if (size > (b->f18 + b->f1c) - (unsigned)cur + b->f0) {
    if (*dst == 0)
      *dst = (unsigned char *)o->f4->f214;
    d = *dst;
    while (size != 0 && o->fc0 != 0) {
      b = o->buf;
      n = (b->f18 + b->f1c) - (unsigned)o->cur + b->f0;
      if (size < n)
        n = size;
      memcpy(d, o->cur, n);
      size = size - n;
      o->cur = o->cur + n;
      done = n + done;
      d = d + n;
      fn_82A774D8(o);
    }
  } else {
    if (*dst != 0)
      memcpy(*dst, cur, size);
    else
      *dst = cur;
    done = size;
    o->cur = o->cur + size;
    fn_82A774D8(o);
  }
  o->total = o->total + done;
  return done;
}
