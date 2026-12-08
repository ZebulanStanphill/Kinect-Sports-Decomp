typedef struct Rec {
  char p0[8];
  unsigned lo, hi, lo2, hi2;
  char p18[0x14];
  int f2c;
  char p30[8];
  int f38, f3c, f40, f44;
  char p48[0x1c];
  int f64;
  char p68[0x20];
} Rec;
typedef struct Item { char p0[8]; unsigned cnt; char pc[0x14]; float f20; } Item;
typedef struct Vec { Item **data; char p4[0xc]; int idx; } Vec;
typedef struct Outer { Vec **vecs; } Outer;
typedef struct Obj_82371F70 {
  char p0[8];
  Outer *outer;
  char pc[0x208 - 0xc];
  float f208;
  char p20c[0xa14 - 0x20c];
  Rec rec[1];
} Obj;
extern int fn_82372F88(void);
extern char *fn_82250A18(void);
extern char *lbl_832975B0;

void fn_82371F70(Obj *o)
{
  int team = fn_82372F88();
  int other = team == 0;
  Vec *va = o->outer->vecs[team];
  Vec *vb = o->outer->vecs[other];
  unsigned hiv = (int)va->data[va->idx]->f20;
  unsigned lov = (int)vb->data[vb->idx]->f20;
  char *g = lbl_832975B0;
  Rec *r;
  int i;
  unsigned u;
  unsigned d;
  unsigned add;
  if (g == 0) g = fn_82250A18();
  r = o->rec;
  if (g[4] != 0) {
    for (i = 0; i < 2; i++) r[team * 2 + i].f3c++;
    for (i = 0; i < 2; i++) r[other * 2 + i].f38++;
  } else {
    for (i = 0; i < 2; i++) r[team * 2 + i].f44++;
    for (i = 0; i < 2; i++) r[other * 2 + i].f40++;
  }
  if (lov == 0) {
    for (i = 0; i < 2; i++) r[team * 2 + i].f2c++;
  }
  d = hiv - lov;
  va = o->outer->vecs[team];
  for (u = 0; u < va->data[va->idx]->cnt; u++) {
    Rec *a = &r[team * 2 + u];
    Rec *b = &r[other * 2 + u];
    unsigned bd = b->hi2 - b->lo2;
    if (d > a->hi - a->lo) {
      a->hi = hiv;
      a->lo = lov;
    }
    if (d > bd) {
      b->hi2 = hiv;
      b->lo2 = lov;
    }
    va = o->outer->vecs[team];
  }
  add = (unsigned)(__int64)o->f208;
  for (i = 0; i < 2; i++) r[team * 2 + i].f64 = add + r[team * 2 + i].f64;
  for (i = 0; i < 2; i++) r[other * 2 + i].f64 = r[other * 2 + i].f64 + add;
}
