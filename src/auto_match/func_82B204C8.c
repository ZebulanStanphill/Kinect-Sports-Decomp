typedef struct Item_82B204C8 {
  char pad0[8];
  unsigned pad10:10;
  unsigned y:3;
  unsigned pad2:2;
  unsigned x:3;
  unsigned opc:7;
  unsigned pad7:7;
  char padc[0x28 - 0xc];
  unsigned f28;
} Item_82B204C8;
typedef struct Blk_82B204C8 {
  char pad0[0x24];
  unsigned f24;
  char pad28[0x44 - 0x28];
  unsigned top:4;
  unsigned pri:28;
  char pad48[0x4c - 0x48];
  unsigned h4c:13;
  unsigned g4c:19;
  char pad50[0x54 - 0x50];
  unsigned f54;
} Blk_82B204C8;
typedef struct Edge_82B204C8 {
  struct Edge_82B204C8 *f0;
  Blk_82B204C8 *blk;
  char pad8[4];
  struct Edge_82B204C8 *fc;
} Edge_82B204C8;
typedef struct P_82B204C8 {
  char pad0[8];
  Edge_82B204C8 *f8;
  char padc[0x3c - 0xc];
  unsigned f3c;
  char pad40[0x54 - 0x40];
  unsigned f54;
} P_82B204C8;
typedef struct Node_82B204C8 {
  unsigned f0;
  P_82B204C8 *p;
  char pad8[0x3c - 8];
  unsigned f3c;
} Node_82B204C8;
typedef struct { char pad[0x268]; char *base; } Ctx_82B204C8;
extern unsigned fn_82AC68F0(void);
extern void fn_82B8F170(Blk_82B204C8 *, Edge_82B204C8 *, unsigned);
extern void fn_82B8F328(unsigned, P_82B204C8 *, Ctx_82B204C8 *);
extern int fn_82ABDD90(Ctx_82B204C8 *, unsigned, unsigned, unsigned);

void fn_82B204C8(Ctx_82B204C8 *c, Node_82B204C8 *n)
{
  unsigned nw, idx, bit, maxv, v, t, opc;
  unsigned *a, *b;
  unsigned woff;
  Edge_82B204C8 *e, **pp;
  unsigned t2;
  Item_82B204C8 *item;
  unsigned *slot;
  nw = fn_82AC68F0();
  a = (unsigned *)((unsigned)n->p & 0xfffffffe);
  b = (unsigned *)(nw & 0xfffffffe);
  maxv = 0;
  *b = *a;
  *(unsigned *)(*a & 0xfffffffe) = (unsigned)b;
  b[1] = (unsigned)a;
  *a = (unsigned)(b + 1);
  idx = ((int)((char *)n - c->base)) / 0x44;
  *(unsigned *)(nw + 0x54) = n->p->f54;
  bit = idx & 0x1f;
  woff = ((idx >> 5) + 0x15) * 4;
  *(unsigned *)(woff + nw) = *(unsigned *)(woff + nw) & ~(1u << bit);
  pp = &n->p->f8;
  while ((e = *pp) != 0) {
    Blk_82B204C8 *blk;
    blk = e->blk;
    if (((*(unsigned *)(woff + (unsigned)blk) >> bit) & 1) == 0) {
      v = blk->pri;
      if (v > maxv) maxv = v;
      fn_82B8F170(blk, e, nw);
      t2 = blk->f24;
      if ((t2 & 1) == 0 && (item = (Item_82B204C8 *)t2) != 0) {
        do {
        unsigned char ok;
        opc = item->opc;
        if (opc == 0x56 || opc == 0x57 || opc == 0x59 || opc == 0x5a || opc == 0x54 || opc == 0x55) ok = 1; else ok = 0;
        if (ok) {
          slot = (unsigned *)(fn_82ABDD90(c, item->opc, item->y, item->x) + ((unsigned)item - 0x10));
          if (*slot == (unsigned)n->p) *slot = nw;
        }
          t2 = ((Item_82B204C8 *)((unsigned)item & 0xfffffffe))->f28;
        } while ((t2 & 1) == 0 && (item = (Item_82B204C8 *)t2) != 0);
      }
    }
    if (*pp == e) pp = &e->fc;
  }
  fn_82B8F328(nw, n->p, c);
  ((Blk_82B204C8 *)nw)->pri = maxv;
  ((Blk_82B204C8 *)nw)->g4c = (n->f3c >> 12) & 0x7ffff;
  n->f0 = nw;
}
