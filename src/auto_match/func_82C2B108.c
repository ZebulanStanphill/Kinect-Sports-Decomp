typedef unsigned __int64 U64;
typedef struct Rec_82C2B108 { unsigned f0; unsigned f4; U64 f8; } Rec_82C2B108;
typedef struct Hold_82C2B108 { Rec_82C2B108 *r; } Hold_82C2B108;
typedef struct P_82C2B108 { char pad[0x28]; U64 f28; U64 f30; U64 f38; int f40; } P_82C2B108;
typedef struct S_82C2B108 { char pad[0x2c]; P_82C2B108 *f2c; } S_82C2B108;
extern int fn_82C2B040(S_82C2B108 *, unsigned);
extern int fn_82C2AE18(S_82C2B108 *, U64);
extern int fn_82C2AC98(S_82C2B108 *, U64, Hold_82C2B108 **, int *);
extern int fn_82C2A820(S_82C2B108 *);
void fn_82C2B108(S_82C2B108 *s, unsigned want, int *o3, unsigned *o4, U64 *o5)
{
  P_82C2B108 *p;
  Hold_82C2B108 *h;
  Hold_82C2B108 *hh;
  int a4;
  Rec_82C2B108 *r;
  *o5 = 0;
  p = s->f2c;
  *o3 = 0;
  *o4 = 0;
  a4 = 0;
  h = 0;
  if (fn_82C2B040(s, want) >= 0) {
    if (p->f40 == 0 || (fn_82C2AE18(s, p->f38) >= 0 && fn_82C2B040(s, want) >= 0)) {
      if (fn_82C2AC98(s, p->f28, &h, &a4) >= 0) {
        hh = h;
        if (p->f28 != hh->r->f8 || fn_82C2A820(s) >= 0) {
          r = hh->r;
          if ((r->f4 - p->f28) + r->f8 >= (U64)want) *o4 = want;
          else *o4 = ((unsigned)r->f8 - (unsigned)p->f28) + r->f4;
          r = hh->r;
          *o3 = ((unsigned)p->f28 - (unsigned)r->f8) + r->f0;
          *o5 = p->f28;
          p->f28 = (U64)*o4 + p->f28;
        }
      }
    }
  }
}
