typedef struct { unsigned p; unsigned a; unsigned c; unsigned b; unsigned d; unsigned e; unsigned pad[2]; } SA;
typedef struct { unsigned p; unsigned len; unsigned q; unsigned r; } SB;
typedef struct { unsigned short len; unsigned short pad; unsigned str; } Arg;
typedef struct { char pad[4]; unsigned short ofs; unsigned short pad6; unsigned short cnt; unsigned short pada; unsigned short base; } Blk;
typedef struct { Blk **arr; unsigned count; } Tbl;
extern struct { char pad[0x11c]; int h; Tbl *tbl; } lbl_83219B90;
extern int fn_82A1F648();
extern void fn_82A204C8(unsigned, unsigned, void *);
extern unsigned fn_82A22B20(int, unsigned, unsigned, int);
extern int fn_82A203C0(unsigned, unsigned, unsigned, unsigned);
extern int RtlCompareStringN(unsigned, unsigned, unsigned, unsigned, int);

int fn_82A22D48(Arg *arg)
{
  struct { SA a; SB b; } L;
  unsigned i;
  unsigned j;
  unsigned pp;
  unsigned aa;
  unsigned bb;
  if (fn_82A1F648() != 0) {
    fn_82A204C8(arg->str, arg->len, &L.a);
    bb = L.a.b;
    aa = L.a.a;
    pp = L.a.p;
    if (fn_82A22B20(lbl_83219B90.h, pp, bb + aa, 1) == 0 &&
        (L.a.d == 0 || fn_82A22B20(lbl_83219B90.h, L.a.d, L.a.e, 1) == 0)) {
      for (i = 0; i < lbl_83219B90.tbl->count; i++) {
        Blk *blk = lbl_83219B90.tbl->arr[i];
        unsigned cnt = blk->cnt;
        for (j = 0; j < cnt; j++) {
          unsigned *w = (unsigned *)((char *)blk + blk->ofs + (j - blk->base) * 4);
          unsigned wv = *w;
          unsigned s = (unsigned short)wv + (unsigned)blk + 1;
          fn_82A204C8(s, ((unsigned char *)w)[1] - 1, &L.b);
          if (L.b.len == aa && RtlCompareStringN(s, L.b.len, pp, L.b.len, 1) == 0) {
            if (L.b.r == 0) {
              return 0;
            }
            if (fn_82A203C0(L.b.q, L.b.r, L.a.c, bb) != 0) {
              return 0;
            }
          }
        }
      }
      return 1;
    }
  }
  return 0;
}
