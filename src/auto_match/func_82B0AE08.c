extern unsigned char fn_82ACA5E0(unsigned);
extern unsigned fn_82B09C40(int, unsigned);
extern void fn_82B83718(int, unsigned);
#define W(p, o) (*(unsigned *)((p) + (o)))
static int lt_82B0AE08(unsigned a, unsigned b) { if (a < b) return 1; return 0; }
static int nz_82B0AE08(unsigned a) { if (a != 0) return 1; return 0; }
int fn_82B0AE08(int p1, unsigned obj)
{
  unsigned i;
  unsigned off;
  unsigned flags;
  unsigned s;
  unsigned item;
  unsigned j;
  unsigned q;
  unsigned c;
  unsigned *pp;
restart:
  i = 0;
  off = 0x2c;
  for (;;) {
    flags = W(obj, 8);
    if (i >= ((flags >> 0x13) & 7)) return 0;
    s = W(obj + off, 0);
    item = W(s, 0xc);
    if (fn_82ACA5E0(item) != 0 && (W(item, 8) & 0x1c000) < 0x10000) {
      j = 0;
      pp = (unsigned *)(obj + 0x2c);
      while (lt_82B0AE08(j, (flags >> 0x13) & 7) && *pp != s) {
        if (W(*pp, 0xc) != item) {
          if (fn_82B09C40(p1, item) != 0) {
            fn_82B83718(p1, W(obj, 0x1c));
            return 1;
          }
          flags = W(obj, 8);
          if ((flags & 0x3f80) == 0x3980) {
            q = W(item, 4);
            while (nz_82B0AE08(q)) {
              c = W(q, 0x10);
              if (c != 0 && (W(c, 8) & 0x3f80) == 0x3700 && (W(q, 0) & 0xe000000) != 0) {
                obj = c;
                goto chk;
              }
              q = W(q, 8);
            }
            obj = 0;
chk:
            if (obj != 0) goto restart;
            goto tail;
          }
        }
        j++;
        pp++;
      }
tail:
      if (obj == 0) return 0;
    }
    i++;
    off += 4;
  }
}