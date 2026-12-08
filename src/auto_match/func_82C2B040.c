typedef struct Ent_82C2B040 { int pad0; unsigned lo32; __int64 v; } Ent_82C2B040;
typedef struct Ref_82C2B040 { Ent_82C2B040 *e; } Ref_82C2B040;
typedef struct Sub_82C2B040 { int pad0; Ref_82C2B040 *r; } Sub_82C2B040;
typedef struct Rd_82C2B040 { int pad0; int (*f)(struct Rd_82C2B040 *, int *); } Rd_82C2B040;
typedef struct In_82C2B040 {
  char pad0[0x10]; Sub_82C2B040 *m10; char pad1[0x14]; __int64 m28; char pad2[4];
  struct Rd_82C2B040 *m34; char pad3[0x3c]; int m74; int m78;
} In_82C2B040;
typedef struct Ob_82C2B040 { char pad0[0x2c]; In_82C2B040 *m2c; } Ob_82C2B040;
extern int fn_82C2AB80(Ob_82C2B040 *, int);

int fn_82C2B040(Ob_82C2B040 *self, unsigned __int64 n64)
{
  In_82C2B040 *o = self->m2c;
  int tmp = 0;
  unsigned __int64 n = n64 & 0xffffffff;
  int r;
  for (;;) {
    __int64 lo = 0;
    unsigned hi = 0;
    unsigned __int64 end;
    Ref_82C2B040 *c;
    r = 0;
    c = self->m2c->m10->r;
    if (c != 0) {
      Ent_82C2B040 *e = c->e;
      lo = e->v;
      hi = e->lo32;
    }
    end = (unsigned __int64)hi + lo;
    if (end >= o->m28 + n) break;
    r = o->m34->f(o->m34, &tmp);
    if (r < 0) break;
    r = fn_82C2AB80(self, tmp);
    if (r < 0) break;
    o->m78 = o->m74 + o->m78;
    if (end >= o->m28 + n) break;
  }
  return r;
}
