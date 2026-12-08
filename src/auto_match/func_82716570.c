typedef struct Rd_82716570 { char pad0[0x15]; unsigned char f15; char pad1[0x15]; int pos; int end; char pad2[8]; unsigned char *base; } Rd_82716570;
extern void fn_826A91F0(Rd_82716570 *, const char *, ...);
extern int fn_826A9798(int, Rd_82716570 *, unsigned);
extern int fn_826A9FB0(void);
extern void fn_826C8C70(Rd_82716570 *, const char *, ...);
extern void fn_826E7800(Rd_82716570 *, int);
extern void fn_82716330(unsigned *, int *);

void fn_82716570(unsigned *out, Rd_82716570 *rd, int kind, unsigned n)
{
  unsigned char *p;
  unsigned char hi, lo;
  int tmp;
  int t3;

  if (n != 0) {
    if (kind == 7) {
      *out = 8;
    } else {
      rd->f15 = 0;
      if (rd->end - rd->pos < 2) {
        fn_826E7800(rd, 2);
      }
      n = n - 2;
      p = rd->base + rd->pos;
      hi = p[1];
      lo = p[0];
      rd->pos = rd->pos + 2;
      *out = (unsigned short)((hi << 8) + lo);
    }
    fn_826C8C70(rd, "-- action conditions %X\n", *out);
    fn_826A91F0(rd, "-- actions in button\n");
    t3 = fn_826A9FB0();
    tmp = t3;
    fn_826A9798(t3, rd, n);
    fn_82716330(out + 1, &tmp);
  }
}
