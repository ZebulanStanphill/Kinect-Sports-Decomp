typedef struct Blk_82BC51D8 { int pad; unsigned f4; struct Node_82BC51D8 **f8; } Blk_82BC51D8;
typedef struct Node_82BC51D8 {
  char pad[0x3c]; Blk_82BC51D8 *f3c;
  char pad1[0x48 - 0x40]; unsigned f48; unsigned f4c;
  char pad2[0x54 - 0x50]; struct Node_82BC51D8 *f54;
} Node_82BC51D8;
typedef struct Link_82BC51D8 { char pad[8]; int f8; char pad2[0x48 - 0xc]; unsigned f48; unsigned f4c; } Link_82BC51D8;
typedef struct Gr_82BC51D8 { char pad[0x88]; Link_82BC51D8 *f88; char pad2[0xa4 - 0x8c]; Node_82BC51D8 *fa4; } Gr_82BC51D8;
typedef struct Bkt_82BC51D8 { unsigned v; struct Bkt_82BC51D8 *next; } Bkt_82BC51D8;
typedef struct Ctx_82BC51D8 { char pad[0x5b0]; unsigned f5b0; } Ctx_82BC51D8;
typedef struct Obj_82BC51D8 {
  unsigned *f0; unsigned *f4; unsigned *f8; unsigned *fc;
  int pad; Bkt_82BC51D8 **f14; Node_82BC51D8 **f18; unsigned f1c; Gr_82BC51D8 *f20; Ctx_82BC51D8 *f24;
} Obj_82BC51D8;
extern void fn_82BC5080(Obj_82BC51D8 *, Node_82BC51D8 *);
extern void fn_82BA08F8(Gr_82BC51D8 *, Node_82BC51D8 **, unsigned);
extern unsigned fn_82BC5030(Obj_82BC51D8 *, unsigned);
extern unsigned *fn_82B7BD28(unsigned, int);
extern void fn_82BC5B00(Node_82BC51D8 *, Node_82BC51D8 *);
extern void fn_82BC4DC8(Obj_82BC51D8 *);

void fn_82BC51D8(Obj_82BC51D8 *o)
{
  Node_82BC51D8 *first;
  Link_82BC51D8 *l;
  unsigned n, k;
  int noff;
  first = o->f20->fa4;
  if (first->f48 == 0) {
    for (l = o->f20->f88; l->f8 != 0; l = (Link_82BC51D8 *)l->f8) l->f4c = l->f48;
  }
  fn_82BC5080(o, first);
  fn_82BA08F8(o->f20, o->f18, o->f1c);
  n = o->f1c;
  if (n > 1) {
    noff = n << 2;
    do {
      Node_82BC51D8 *nd = *(Node_82BC51D8 **)(noff + (int)o->f18);
      Node_82BC51D8 *pred = 0;
      Bkt_82BC51D8 *b;
      unsigned *mem, *pb;
      int off = 0;
      unsigned char ok;
      k = 1;
      for (;;) {
        Blk_82BC51D8 *blk = nd->f3c;
        unsigned *tab;
        unsigned p;
        if (k > blk->f4) ok = 0; else { pred = *(Node_82BC51D8 **)((char *)blk->f8 + off); ok = 1; }
        if (!ok) break;
        tab = o->f4;
        p = fn_82BC5030(o, pred->f48);
        {
          unsigned a = tab[p];
          if (a < *(unsigned *)(noff + (int)tab)) *(unsigned *)(noff + (int)tab) = a;
        }
        k++;
        off += 4;
      }
      {
        unsigned c = o->f24->f5b0;
        mem = fn_82B7BD28(c, 0xc);
        pb = mem + 1;
        *mem = c;
        if (pb != 0) { pb[0] = 0; pb[1] = 0; } else pb = 0;
        b = (Bkt_82BC51D8 *)pb;
      }
      b->v = n;
      b->next = o->f14[*(unsigned *)(noff + (int)o->f4)];
      o->f14[*(unsigned *)(noff + (int)o->f4)] = b;
      *(unsigned *)(noff + (int)o->fc) = *(unsigned *)(noff + (int)o->f0);
      for (b = o->f14[*(unsigned *)(noff + (int)o->f0)]; b != 0; b = b->next) {
        unsigned v = b->v;
        unsigned p = fn_82BC5030(o, v);
        v = v * 4;
        if (*(unsigned *)(v + (int)o->f4) == o->f4[p]) *(unsigned *)((int)o->f8 + v) = *(unsigned *)(v + (int)o->f4);
        else *(unsigned *)((int)o->f8 + v) = p;
      }
      n--;
      noff -= 4;
    } while (n > 1);
  }
  o->f8[1] = 0;
  k = 2;
  if (o->f1c >= 2) {
    do {
      if (o->f8[k] != o->f4[k]) o->f8[k] = o->f8[o->f8[k]];
      k++;
    } while (k <= o->f1c);
  }
  k = 1;
  if (o->f1c >= 1) {
    do {
      Node_82BC51D8 *t;
      if (k == 1) t = 0; else t = o->f18[o->f8[k]];
      o->f18[k]->f54 = t;
      if (t != 0) fn_82BC5B00(t, o->f18[k]);
      k++;
    } while (k <= o->f1c);
  }
  fn_82BC4DC8(o);
  if (first->f4c == 0) {
    for (l = o->f20->f88; l->f8 != 0; l = (Link_82BC51D8 *)l->f8) l->f48 = l->f4c;
  }
}
