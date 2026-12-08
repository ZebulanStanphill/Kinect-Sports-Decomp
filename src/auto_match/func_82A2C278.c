extern void *memcpy(void *, const void *, unsigned);
extern void *fn_82A2C1E8(unsigned);
typedef struct Lk_82A2C278 { struct Lk_82A2C278 *next; struct Lk_82A2C278 **prevp; } Lk_82A2C278;
typedef struct Src_82A2C278 { char pad[0x28]; unsigned char fl; unsigned char b29, b2a, b2b, b2c, b2d, b2e, b2f, b30, b31; char pad32[2]; int p34; int p38; int p3c; unsigned p40; } Src_82A2C278;
typedef struct Par_82A2C278 { char pad[0x10]; int cnt; char pad14[0x21]; unsigned char fl35; } Par_82A2C278;
typedef struct Nd_82A2C278 { char pad0[8]; Par_82A2C278 *par; int pad0c, pad10; int f14, f18, f1c, f20, f24, f28, f2c, f30; unsigned char len; unsigned char fl; unsigned short s36; int pad38, pad3c; int f40, f44; Lk_82A2C278 lk; unsigned char data[1]; } Nd_82A2C278;
typedef struct Ctx_82A2C278 { char pad[0x78]; Lk_82A2C278 root; } Ctx_82A2C278;
Nd_82A2C278 *fn_82A2C278(Ctx_82A2C278 *ctx, Par_82A2C278 *par, unsigned p3, Src_82A2C278 *src) {
  Nd_82A2C278 *n; unsigned char fl, b2, b3, b4; unsigned u5; int c, d; int u6, u7; Lk_82A2C278 *l; Lk_82A2C278 *first;
  n = (Nd_82A2C278 *)fn_82A2C1E8(p3);
  if (n != 0) {
    fl = src->fl;
    u5 = src->p40;
    n->len = fl & 0x3f;
    n->s36 = (unsigned short)(u5 >> 6);
    memcpy(n->data, src, fl & 0x3f);
    if ((fl & 0x80) != 0) n->fl = n->fl | 2;
    b2 = src->b2b; b3 = src->b2a; b4 = src->b29;
    c = ((src->b2e * 0x100 + src->b2d) * 0x100 + src->b2c);
    u6 = src->p38; u7 = src->p3c;
    d = ((src->b31 * 0x100 + src->b30) * 0x100 + src->b2f);
    n->f18 = src->p34;
    n->f20 = d;
    n->f14 = c * 0x1000;
    n->f1c = (((b2 * 0x100 + b3) * 0x100) + b4) * 0x1000;
    n->f40 = u6; n->f44 = u7;
    if ((fl & 0x40) == 0 || c == 0) {
      c = -1; n->f28 = -1;
    } else {
      n->f2c = c * 0x1000; n->f30 = d; c = d + c - 1; n->f28 = 0;
    }
    n->f24 = c;
    n->par = par;
    par->cnt = par->cnt + 1;
    if (p3 != 0 || (par->fl35 & 4) == 0) l = (Lk_82A2C278 *)par; else l = &ctx->root;
    first = l->next;
    n->lk.prevp = (Lk_82A2C278 **)l;
    n->lk.next = first;
    first->prevp = (Lk_82A2C278 **)&n->lk;
    l->next = &n->lk;
  }
  return n;
}
