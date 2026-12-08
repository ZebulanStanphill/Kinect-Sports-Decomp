typedef struct W_82AE9B78 {
  unsigned int pad3 : 1;
  unsigned int flag : 1;
  unsigned int pad2 : 2;
  unsigned int count : 3;
  unsigned int pad1 : 12;
  unsigned int mask : 8;
  unsigned int pad0 : 5;
} W_82AE9B78;

typedef struct Dat_82AE9B78 {
  int pad0;
  int pad4;
  unsigned int type;
  int padc;
} Dat_82AE9B78;

typedef struct Inst_82AE9B78 {
  W_82AE9B78 w;
  int pad4;
  int pad8;
  Dat_82AE9B78 *dat;
} Inst_82AE9B78;

typedef struct Cfg_82AE9B78 { char pad[0x2c]; unsigned int pad2c : 24; unsigned int bit7 : 1; unsigned int rest : 7; } Cfg_82AE9B78;
typedef struct Dev_82AE9B78 { char pad[0x94]; Cfg_82AE9B78 *cfg; } Dev_82AE9B78;
typedef struct Page_82AE9B78 { Dev_82AE9B78 *dev; } Page_82AE9B78;

typedef struct Ctx_82AE9B78 {
  char pad0[0x2c];
  Inst_82AE9B78 *a;
  Inst_82AE9B78 *b;
} Ctx_82AE9B78;

extern Dat_82AE9B78 *fn_82AE9218(Dat_82AE9B78 *d, unsigned int *s0, unsigned int *s1);

unsigned char fn_82AE9B78(Ctx_82AE9B78 *ctx, unsigned char *out)
{
  Inst_82AE9B78 *a = ctx->a;
  Inst_82AE9B78 *b = ctx->b;
  Dat_82AE9B78 *ad = a->dat;
  Dat_82AE9B78 *bd = b->dat;
  unsigned int s0;
  unsigned int s1;
  unsigned int i;
  unsigned int j;
  unsigned int n;
  unsigned int type;
  Dat_82AE9B78 *nd;
  unsigned int x;
  unsigned int m1;
  unsigned int m2;
  unsigned char bad;

  if (a->w.flag != 0 && ((Page_82AE9B78 *)((unsigned int)ctx & 0xfffff000))->dev->cfg->bit7 != 0) {
    m1 = 0;
    n = a->w.count;
    i = 0;
    if (n != 0) {
      j = 0;
      do {
        m1 |= 1 << ((a->w.mask >> j) & 3);
        i++;
        j += 2;
      } while (i < n);
    }
    m2 = 0;
    i = 0;
    n = b->w.count;
    if (n != 0) {
      j = 0;
      do {
        m2 |= 1 << ((b->w.mask >> j) & 3);
        i++;
        j += 2;
      } while (i < n);
    }
    if ((m2 & m1) == 0) {
      *out = 0;
      return 1;
    }
    return 0;
  }
  type = (ad->type >> 7) & 0x7f;
  if (type == 0x13 || type == 0x1d || type == 0x71) {
    n = a->w.count;
    i = 0;
    bad = 0;
    if (n != 0) {
      j = 0;
      do {
        if (((a->w.mask >> j) & 3) != i) {
          bad = 1;
          break;
        }
        i++;
        j += 2;
      } while (i < n);
    }
    if (bad || (bd->type & 0x3f80) != 0x3e00) {
      return 0;
    }
    i = 0;
    if (n != 0) {
      j = 0;
      do {
        if (((a->w.mask ^ b->w.mask) >> j & 3) == 0) {
          return 0;
        }
        i++;
        j += 2;
      } while (i < n);
    }
    *out = 0;
  }
  s0 = 0;
  s1 = 0;
  if ((bd->type & 0x3f80) == 0x3e00) {
    n = b->w.count;
    i = 0;
    if (n != 0) {
      j = 0;
      do {
        s0 |= 1 << ((b->w.mask >> j) & 3);
        i++;
        j += 2;
      } while (i < n);
    }
  } else {
    s1 = b->w.count;
  }
  nd = fn_82AE9218(ad, &s0, &s1);
  if (nd != 0) {
    fn_82AE9218(nd, &s0, &s1);
  }
  x = s0;
  return ((unsigned int)(((0x8da691691448ULL >> x) >> x) >> x) & 7) + s1 < 4;
}
