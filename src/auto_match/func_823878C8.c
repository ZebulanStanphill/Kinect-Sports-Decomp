typedef struct Q_823878C8 {
  char pad[0x24];
  int f24;
} Q_823878C8;

typedef struct Ob_823878C8 {
  char pad[8];
  unsigned int f8;
} Ob_823878C8;

typedef struct A_823878C8 {
  Ob_823878C8 **items;
  char pad4[0xc];
  int idx;
} A_823878C8;

typedef struct Pair_823878C8 {
  A_823878C8 *a;
  A_823878C8 *b;
} Pair_823878C8;

typedef struct Dev_823878C8 {
  char pad[0x40];
  int f40;
} Dev_823878C8;

typedef struct Mid_823878C8 {
  char pad0[8];
  Pair_823878C8 **list;
  char padc[0x94];
  Dev_823878C8 *fa0;
  char pada4[0x160];
  int f204;
  char pad208[0x3d8];
  int f5e0;
  char pad5e4[8];
  int f5ec;
  int f5f0;
} Mid_823878C8;

typedef struct Obj_823878C8 {
  char pad[4];
  Mid_823878C8 *mid;
  int f8;
} Obj_823878C8;

typedef struct G_823878C8 {
  char pad[4];
  char f4;
} G_823878C8;

typedef struct Z_823878C8 {
  char pad[0x14];
  int f14;
} Z_823878C8;

extern G_823878C8 *fn_82250A18();
extern Z_823878C8 *fn_8225F160();
extern void fn_822627F8(int, const char *, int, int, int, int, int, int);
extern unsigned int fn_822AA7E0(Ob_823878C8 *);
extern Q_823878C8 *fn_822ABA88(Ob_823878C8 *, int);
extern G_823878C8 *lbl_832975B0;

void fn_823878C8(Obj_823878C8 *o)
{
  Mid_823878C8 *m;
  Pair_823878C8 *pr;
  A_823878C8 *a;
  A_823878C8 *b;
  Ob_823878C8 *oa;
  Ob_823878C8 *ob;
  int has0a, has1a, has0b, has1b;
  int one;
  int t;
  int v8;
  G_823878C8 *g;
  const char *name;
  unsigned int cnt;

  m = o->mid;
  one = 1;
  o->f8 = 1;
  pr = *m->list;
  a = pr->a;
  b = pr->b;
  oa = a->items[a->idx];
  has0a = fn_822ABA88(oa, 0)->f24 != 0;
  if (oa->f8 < 2) {
    has1a = 0;
  } else {
    has1a = 0;
    if (fn_822ABA88(oa, 1)->f24 != 0) {
      has1a = 1;
    }
  }
  ob = b->items[b->idx];
  has0b = fn_822ABA88(ob, 0)->f24 != 0;
  if (ob->f8 < 2) {
    has1b = 0;
  } else {
    has1b = 0;
    if (fn_822ABA88(ob, 1)->f24 != 0) {
      has1b = 1;
    }
  }
  if (has0a || has1a) {
    t = 1;
  } else {
    t = 0;
  }
  m->f5ec = t;
  if (has0b || has1b) {
    t = 1;
  } else {
    t = 0;
  }
  m->f5f0 = t;
  v8 = fn_8225F160()->f14;
  if (o->mid->fa0 == 0 || o->mid->fa0->f40 != 1) {
    one = 0;
  }
  g = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    g = fn_82250A18();
  }
  t = o->mid->f204;
  if (t == 1) {
    name = "Bump Bash";
  } else if (t == 2) {
    name = "Body Ball";
  } else {
    cnt = fn_822AA7E0((*o->mid->list)->a->items[0]);
    if (g->f4 == 0) {
      if (cnt < 2) {
        name = "Main Game Local Versus";
      } else {
        name = "Main Game Local Coop";
      }
    } else if (cnt < 2) {
      name = "Main Game LIVE Versus";
    } else {
      name = "Main Game LIVE Coop";
    }
  }
  fn_822627F8(m->f5e0, name, one, v8, has0a, has1a, has0b, has1b);
}
