typedef struct Cfg_82E67C80 { char pad0[0xc]; int f0c; char pad1[0x2c]; int f3c; char pad2[8]; int f48; char pad3[0x16c]; unsigned f1b8; } Cfg_82E67C80;
typedef struct Ctx_82E67C80 { Cfg_82E67C80 *cfg; char pad[0x14]; int f18; char pad2[0xc]; int f28; } Ctx_82E67C80;
typedef struct St_82E67C80 {
  unsigned f0, f4, f8, fc;
  char pad0[8];
  char *f18; unsigned *f1c; unsigned *f20;
  char pad1[0x20];
  int f44, f48;
  char pad2[0x6c];
  unsigned long long fb8;
  char pad3[0x8];
  unsigned fc8;
} St_82E67C80;
extern void *memcpy(void *, const void *, unsigned);
extern int fn_82E67238(Ctx_82E67C80 *, St_82E67C80 *, int);
extern void fn_82E67350(St_82E67C80 *, Ctx_82E67C80 *);

int fn_82E67C80(Ctx_82E67C80 *c, St_82E67C80 *s, char *dst, int maxlen, int *outcnt, int *outarr, unsigned short maxitems, unsigned short *items, int mode)
{
  Cfg_82E67C80 *cfg = c->cfg;
  int total = cfg->f0c;
  int ret = 0;
  int per = total >> 3;
  int cur, r;
  unsigned t;
  if (c->f28 == 1 || (cfg->f3c > 2 && cfg->f1b8 == 1)) {
    if (mode != 0) {
      *outcnt = 0;
      *items = 0;
    }
  } else {
    if (mode == 1) {
      *items = 0;
      cfg = c->cfg;
      total = cfg->f0c;
      if (total > maxlen << 3) {
        *outcnt = 0;
        return 0x80040003;
      }
      if (s->f44 <= 0 && s->f48 <= 0) {
        *outcnt = 0;
        return 2;
      }
    }
    if (cfg->f48 == 2 && s->f44 < per) {
      if (mode == 1) {
        memcpy(dst, s->f18, per);
        *outcnt = per;
        cur = *s->f1c;
        *outarr = cur;
        if (*s->f20 + cur >= s->fc8) {
          *outarr = (*s->f20 - s->fc8) + cur;
          s->fc8 = *s->f20;
        }
        *items = *items + 1;
      }
      s->fb8 = (unsigned long long)*s->f1c + s->fb8;
      if (c->f18 == 0) fn_82E67350(s, c);
      s->f44 = 0;
      s->f1c = s->f1c + 1;
      s->f48 = 0;
      s->f20 = s->f20 + 1;
      s->f18 = s->f18 + per;
      return ret;
    }
    if (s->f44 * 8 + s->f48 < total) {
      if (mode == 1) {
        *outcnt = 0;
        *outarr = 0;
      }
      ret = 2;
    } else {
      if (mode != 0) *outcnt = 0;
      cur = s->f44;
      while (cur >= per && (mode == 0 || (*outcnt < maxlen && *items < maxitems))) {
        if (mode == 1) {
          memcpy(dst, s->f18, per);
          dst = dst + per;
          *outcnt = *outcnt + per;
          cur = *s->f1c;
          *outarr = cur;
          if (*s->f20 + cur >= s->fc8) {
            *outarr = (*s->f20 - s->fc8) + cur;
            s->fc8 = *s->f20;
          }
          outarr = outarr + 1;
          *items = *items + 1;
        }
        s->fb8 = (unsigned long long)*s->f1c + s->fb8;
        if (c->f18 == 0) fn_82E67350(s, c);
        t = (unsigned)s->f18;
        s->f1c = s->f1c + 1;
        s->f44 = s->f44 - per;
        s->f20 = s->f20 + 1;
        s->f18 = (char *)(per + t);
        if ((unsigned)s->f18 == s->fc) {
          s->f18 = (char *)s->f0;
          s->f1c = (unsigned *)s->f4;
          s->f20 = (unsigned *)s->f8;
          r = fn_82E67238(c, s, mode);
          if (r < 0) return r;
        }
        cur = s->f44;
      }
    }
    if ((unsigned)s->f18 == s->fc) {
      s->f18 = (char *)s->f0;
      s->f1c = (unsigned *)s->f4;
      s->f20 = (unsigned *)s->f8;
      r = fn_82E67238(c, s, mode);
      if (r < 0) return r;
    }
  }
  return ret;
}
