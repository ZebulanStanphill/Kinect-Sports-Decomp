extern int fn_82963370(void *);
extern void fn_8296CF68(void *);
typedef struct A_82971180 { int p0; unsigned f4; } A_82971180;
typedef struct B_82971180 {
  unsigned flags; int idxA; int f8; int fc; int f10; int f14; int f18; char p1c[0x2c]; int f48; int p4c, p50; int f54; int p58; unsigned f5c; unsigned f60, f64, f68, f6c, f70;
} B_82971180;
typedef struct C_82971180 {
  unsigned kind; unsigned n1; int *a2; unsigned n3; int *a4; char p14[0x4c]; } C_82971180;
typedef struct O_82971180 {
  char p0[0xc]; int count; A_82971180 **tabA; B_82971180 **tabB; C_82971180 **tabC; char p1c[0x50]; unsigned flags; int p70; int stamp;
} O_82971180;
int fn_82971180(O_82971180 *o)
{
  unsigned n;
  int off;
  if ((o->flags & 0x40000000) == 0) {
    unsigned char found = 0;
    fn_8296CF68(o);
    n = o->count;
    if (n != 0) {
      off = n << 2;
      do {
        C_82971180 *c;
        unsigned kind, u9, u10, q, ncols, k;
        int idx;
        off = off - 4;
        n = n - 1;
        c = *(C_82971180 **)((char *)o->tabC + off);
        kind = c->kind;
        if ((kind & 0xfff00000) == 0x10000000 || (kind & 0xfff00000) == 0x20700000) {
          u9 = 0;
          if (c->n3 != 0) {
            idx = 0;
            do {
              if ((o->tabA[o->tabB[*(int *)((char *)c->a4 + idx)]->idxA]->f4 & 0x20) == 0) break;
              u9 = u9 + 1;
              idx = idx + 4;
            } while (u9 < c->n3);
          }
          if (c->n3 <= u9) {
            u9 = c->n1;
            u10 = 0;
            if (u9 != 0) {
              idx = 0;
              do {
                if ((o->tabA[o->tabB[*(int *)((char *)c->a2 + idx)]->idxA]->f4 & 2) == 0) break;
                u10 = u10 + 1;
                idx = idx + 4;
              } while (u10 < c->n1);
            }
            if (u9 <= u10) {
              ncols = kind & 0xfffff;
              q = u9 / ncols;
              if (q != 0) {
                unsigned r, base = 0;
                unsigned rr = 0;
                do {
                  r = 0;
                  if (ncols != 0) {
                    int off2 = 0;
                    int cur = base;
                    do {
                      C_82971180 *c2 = o->tabC[o->tabB[*(int *)((char *)c->a2 + cur)]->f48];
                      int hasX = fn_82963370(c2);
                      unsigned kk = c2->kind & 0xfff00000;
                      unsigned char bad;
                      B_82971180 *b1, *b2;
                      int p, pf;
                      if (kk == 0x60400000 || kk == 0x60900000 || (bad = 0, kk == 0x60e00000)) bad = 1;
                      b1 = o->tabB[*c->a4];
                      b2 = o->tabB[*c2->a4];
                      p = b2->f14;
                      pf = b2->f18;
                      while (1) {
                        if (p == b1->f14 && pf == b1->f18) goto found_p;
                        if (p == -1) break;
                        {
                          B_82971180 *bp = o->tabB[p];
                          pf = bp->f18;
                          p = bp->f14;
                        }
                      }
                      bad = 1;
found_p:
                      if (bad) break;
                      u9 = c2->n3;
                      u10 = 0;
                      if (u9 != 0) {
                        idx = 0;
                        do {
                          B_82971180 *bq = o->tabB[*(int *)((char *)c2->a4 + idx)];
                          if (bq->f5c > 1 || bq->f54 != n ||
                              (hasX != 0 && u10 != o->tabB[*(int *)((char *)c->a4 + off2)]->f10)) break;
                          u10 = u10 + 1;
                          idx = idx + 4;
                        } while (u10 < u9);
                      }
                      if (u10 < u9) break;
                      r = r + 1;
                      off2 = off2 + 4;
                      cur = cur + 4;
                    } while (r < ncols);
                    if (r < ncols) break;
                  }
                  rr = rr + 1;
                  base = ncols * 4 + base;
                } while (rr < q);
                if (rr < q) goto next;
              }
              k = 0;
              if (c->n3 != 0) {
                int o3 = 0;
                do {
                  B_82971180 *sb = o->tabB[*(int *)((char *)c->a4 + o3)];
                  if (q != 0) {
                    int off3 = o3;
                    unsigned cnt = q;
                    do {
                      unsigned fl = sb->flags;
                      B_82971180 *d = o->tabB[*(int *)((char *)c->a2 + off3)];
                      unsigned v10 = d->flags & 0xe000000;
                      unsigned v11 = d->flags & 0xf1ffffff;
                      unsigned v13;
                      d->flags = v11;
                      v13 = fl & 0xe000000;
                      if (v13 <= v10) v13 = v10;
                      d->flags = v11 | v13;
                      d->idxA = sb->idxA;
                      d->f8 = sb->f8;
                      d->fc = sb->fc;
                      d->f10 = sb->f10;
                      if (d->f60 == 0) {
                        d->f60 = sb->f60;
                        d->f64 = sb->f64;
                      }
                      off3 = off3 + ncols * 4;
                      d->f68 = sb->f68;
                      d->f6c = sb->f6c;
                      d->f70 = sb->f70;
                      cnt = cnt - 1;
                    } while (cnt != 0);
                  }
                  k = k + 1;
                  o3 = o3 + 4;
                  sb->idxA = o->stamp;
                } while (k < c->n3);
              }
              c->kind = 0;
              found = 1;
              c->n1 = 0;
              c->n3 = 0;
            }
          }
        }
next:;
      } while (n != 0);
      if (found) return 0;
    }
  }
  return 1;
}
