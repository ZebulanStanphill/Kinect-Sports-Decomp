typedef struct { unsigned int flags; char pad4[0x14]; unsigned int f18; char pad1c[4]; unsigned int f20; char pad24[0xc]; unsigned int f30; } Res_82630750;
typedef struct {
  char pad0[0x10];
  unsigned long long mask;
  char pad18[0x30 - 0x18];
  unsigned int *wp;
  char pad34[4];
  unsigned int *limit;
  char pad3c[0x2898 - 0x3c];
  unsigned int table[(0x3590 - 0x2898) / 4];
  unsigned int cnt;
  unsigned int f3594;
  unsigned int f3598;
} Ctx_82630750;
extern unsigned int *fn_82645110(Ctx_82630750 *);
extern void fn_82630270(Ctx_82630750 *);

void fn_82630750(Ctx_82630750 *o, int idx, Res_82630750 *r, unsigned int mode)
{
  unsigned int m3 = mode & 3;
  unsigned int *p = o->wp;
  unsigned int addr;
  if (p > o->limit) {
    p = fn_82645110(o);
  }
  if ((r->flags & 0xf) == 1) {
    addr = r->f18 & 0xfffffffc;
  } else if ((r->flags & 0xf) == 3) {
    addr = r->f20 & 0xfffff000;
    if ((r->f20 & 0xfffff000) == 0) {
      addr = r->f30 & 0xfffff000;
    }
  } else {
    addr = r->f18;
  }
  *(unsigned int *)((char *)o + 0x2898 + idx * 4) = (((addr >> 0x14) + 0x200) & 0x1000) + (addr & 0x1fffffff);
  o->mask = (0x8000000000000000ULL >> (unsigned int)(idx + 0xc)) | o->mask;
  *++p = 0x5c8;
  *++p = 0x20000;
  if (o->cnt == 0) {
    if (mode == 10) {
      *++p = 0xc0004600;
      *++p = 0xf;
    } else if (o->f3594 != 0) {
      goto done;
    }
    o->wp = p;
    fn_82630270(o);
    p = o->wp;
    if (p > o->limit) {
      p = fn_82645110(o);
    }
  }
done:
  o->wp = p;
  o->f3598 = m3;
  o->f3594 = 0;
  o->cnt = o->cnt + 1;
}
