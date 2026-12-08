typedef struct Tab_82907DE8 { int pad0; unsigned count; int pad8; int padc; unsigned *items; } Tab_82907DE8;
typedef struct Ctx_82907DE8 { int *heap; int pad4; int *tab; int padc; unsigned key; } Ctx_82907DE8;
extern int fn_828F0170(int, int, void *);
extern int fn_829050F0(void *, unsigned, int, unsigned, int, int, unsigned, unsigned *, int *);
extern void *fn_829301D0(int, int, int);
extern unsigned fn_82964760(void *, void *);
extern void *memcpy(void *, const void *, unsigned);
extern unsigned strlen(const char *);

int fn_82907DE8(int *ctx, unsigned p2, int p3, unsigned p4, int p5, int p6, unsigned p7,
                unsigned *p8, unsigned p9, int *p10, int *p11)
{
  int out, dflt;
  struct { int a; unsigned b; } s;
  int r;
  out = 0; dflt = 0;
  if (p2 != 0) {
    if (p5 == 0 && p9 != 0) {
      p7 = p9;
      p8 = (unsigned *)&dflt;
      p5 = 1;
    }
    if (p6 == 0 && p10 != 0 && ctx[0x22] == 0) {
      do {
        struct { int f0; int f4; int f8; int fc; unsigned f10; int f14; } *node = (void *)p10[2];
        char *a = 0, *b = 0, *c = 0, *sel;
        if (node->f4 == 0x12) {
          char *x = *(char **)(node->f14 + 0x18);
          if (node->f10 != 0) {
            r = fn_828F0170(*(int *)(node->f10 + 0x18), 0, &s);
            if (r >= 0) {
              if (ctx[4] == s.b) a = x;
              else if ((ctx[4] & 0xffff0000) == s.b) b = x;
            }
          } else c = x;
        }
        p10 = (int *)p10[3];
        sel = a;
        if (sel == 0) {
          sel = b;
          if (sel == 0) sel = c;
        }
        if (sel != 0) {
          {
          unsigned *t = (unsigned *)ctx[2];
          unsigned h, *e, fl;
          h = p4 < t[1] ? *(unsigned *)(t[4] + p4 * 4) : 0;
          if (h == 0) return 0x80004005;
          p4 = fn_82964760(t, (void *)h);
          t = (unsigned *)ctx[2];
          e = p4 < t[1] ? *(unsigned **)(t[4] + p4 * 4) : 0;
          if (e == 0) return 0x8007000e;
          fl = e[1];
          if ((fl & 0x800) == 0) {
            fl = fl | 0x840;
            e[0] = (unsigned)sel;
            e[1] = fl;
            if ((fl & 0x10) != 0 && (fl & 0x80) == 0) {
              if ((fl & 0x200) != 0 && (*(unsigned *)(ctx[2] + 0x70) & 0x200000) != 0) { fl = fl | 0x400; e[1] = fl; }
              if ((e[1] & 0x200) == 0 && (*(unsigned *)(ctx[2] + 0x70) & 0x100000) != 0) e[1] = e[1] | 0x100400;
            }
          } else {
            char *buf;
            int n1, n2;
            n1 = strlen((char *)e[0]);
            n2 = strlen(sel);
            buf = fn_829301D0(ctx[0], n1 + n2 + 3, 4);
            if (buf == 0) return 0x8007000e;
            memcpy(buf, (void *)e[0], n1);
            buf[n1] = ';';
            buf[n1 + 1] = ' ';
            memcpy(buf + n1 + 2, sel, n2);
            buf[n1 + n2 + 2] = 0;
            e[0] = (unsigned)buf;
          }
          p6 = 1;
          }
        }
      } while (p10 != 0);
    }
    r = fn_829050F0(ctx, p2, p3, p4, p5, p6, p7, p8, &out);
    if (r < 0) return r;
  }
  if (p11 != 0) *p11 = out;
  return 0;
}
