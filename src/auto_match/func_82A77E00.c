typedef struct { char pad[0x214]; unsigned char *dflt; } Ctx_82A77E00;
typedef struct {
  unsigned base;        /* 0 */
  unsigned f4;
  unsigned f8;
  unsigned pc;
  unsigned f10;
  unsigned f14;
  char pad18[0xc];
  int f24;
} Blk_82A77E00;
typedef struct Lis_82A77E00 Lis_82A77E00;
struct Lis_82A77E00 {
  struct { char pad[0xc]; void (*fc)(Lis_82A77E00 *); char pad10[0x18]; void (*f28)(Lis_82A77E00 *, unsigned, unsigned); } *vt;
};
typedef struct {
  int p0;
  Ctx_82A77E00 *ctx;    /* 4 */
  char pad8[0xb0];
  Blk_82A77E00 *blk;    /* 0xb8 */
  unsigned char *cur;   /* 0xbc */
  char pad_c0[8];
  unsigned __int64 total; /* 0xc8 */
  char pad_d0[0x38];
  Lis_82A77E00 *lis;    /* 0x108 */
} Obj_82A77E00;
extern void *memcpy(void *, const void *, unsigned);
extern void fn_82A4F4E0(Blk_82A77E00 *);

unsigned fn_82A77E00(Obj_82A77E00 *o, unsigned n, unsigned char **pdst)
{
  Blk_82A77E00 *b = o->blk;
  unsigned char *cur = o->cur;
  unsigned avail = (b->f14 + b->f10 - (unsigned)cur) + b->base;
  unsigned char *nc;
  unsigned cnt;
  if (n > avail) {
    if (*pdst == 0) {
      *pdst = o->ctx->dflt;
    }
    memcpy(*pdst, o->cur, avail);
    nc = o->cur + avail;
    cnt = avail;
  } else {
    if (*pdst != 0) {
      memcpy(*pdst, cur, n);
    } else {
      *pdst = cur;
    }
    nc = o->cur + n;
    cnt = n;
  }
  o->cur = nc;
  o->total = cnt + o->total;
  b = o->blk;
  if ((unsigned)nc == b->base + b->f14 + b->f10) {
    if (o->lis != 0) {
      if (*pdst + cnt == nc) {
        memcpy(o->ctx->dflt, *pdst, cnt);
        *pdst = o->ctx->dflt;
      }
      if (o->lis != 0) {
        o->lis->vt->f28(o->lis, o->blk->f4, o->blk->f8);
      }
      if ((o->blk->f8 & 0x80) != 0) {
        if (o->lis != 0) {
          o->lis->vt->fc(o->lis);
        }
      }
    }
    b = o->blk;
    if ((b->f8 & 0x40) != 0) {
      o->total = 0;
    }
    if (b->f24 != 0) {
      b->f24 = 0;
    } else {
      fn_82A4F4E0(b);
    }
    o->blk = 0;
    o->cur = 0;
  }
  return cnt;
}
