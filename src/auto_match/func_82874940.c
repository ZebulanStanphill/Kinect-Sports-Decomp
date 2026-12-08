typedef struct Mgr_82874940 { int f0; int begin; int end; char pad[0x08]; int f14; char pad1[0x10]; unsigned int f28; } Mgr_82874940;
typedef struct Cnt_82874940 { char pad[0x1c]; int cnt; } Cnt_82874940;
extern void fn_82865170(void);
extern Cnt_82874940 *fn_82866400(void);

int fn_82874940(Mgr_82874940 *m, unsigned int *slot)
{
  unsigned int b;
  unsigned int e;
  unsigned int t;
  unsigned int i;
  int *c;
  if (*slot == 0) return 0x20260000;
  b = m->begin;
  i = 0;
  t = b + 4;
  for (e = b; e != m->end; e += 0x70) {
    if (t == *slot) {
      *(char *)(i * 0x70 + b) = 0;
      m->f28 = m->f28 & ~(1 << i);
      *slot = 0;
      fn_82865170();
      c = &fn_82866400()->cnt;
      *c = *c - 1;
      m->f14 = m->f14 - 1;
      return 0x20260000;
    }
    t += 0x70;
    i++;
  }
  return (int)0xa0260000;
}
