typedef unsigned int uint;
extern unsigned *fn_82B7BD28(unsigned, unsigned);
extern void fn_82BA03B8(unsigned *, unsigned);
extern int fn_82BBFE28(void *);
extern int *fn_82BC0088(void *, unsigned);
extern int fn_82BC7368(void *);
typedef struct { char pad[0x1c]; int n; } Tab;
typedef struct { char p0[0x550]; Tab *tab; char p554[0x58]; unsigned k5ac; unsigned k5b0; } Ctx;
typedef struct { char p0[4]; int f4; int f8; char p0c[0x28]; int f34; } Node;
typedef struct { int pad[1]; unsigned f4; } Bk;
typedef struct { char p0[0xc]; Ctx *ctx; char p10[0x70]; char l80[8]; Node *head; char p8c[0x14]; int *out; } Self;
int *fn_82BA0968(Self *s)
{
  Bk *a[64];
  int i = 0, j;
  Node *nd;
  int cnt;
  int *pp;
  if (s->ctx->tab->n >= 0) {
    Bk **p = a - 1;
    do {
      unsigned k = s->ctx->k5b0;
      unsigned *q = fn_82B7BD28(k, 0x14);
      unsigned *r = q + 1;
      *q = k;
      if (r != 0) fn_82BA03B8(r, s->ctx->k5b0);
      else r = 0;
      i++;
      *++p = (Bk *)r;
    } while (i <= s->ctx->tab->n);
  }
  for (nd = (Node *)s->head; nd->f8 != 0; nd = (Node *)nd->f8) {
    int *t = fn_82BC0088(a[nd->f34], a[nd->f34]->f4);
    *t = (int)nd;
  }
  cnt = fn_82BBFE28(s->l80);
  s->out = (int *)fn_82B7BD28(s->ctx->k5ac, (cnt + 1) * 4);
  cnt = cnt - 1;
  j = 0;
  if (s->ctx->tab->n >= 0) {
    Bk **pa = a;
    do {
      Bk *b = *pa;
      if (b->f4 != 0) {
        int off = cnt << 2;
        do {
          int v = fn_82BC7368(b);
          cnt--;
          *(int *)(off + (int)s->out) = v;
          off -= 4;
        } while ((*pa)->f4 != 0);
      }
      j++;
      pa++;
    } while (j <= s->ctx->tab->n);
  }
  return s->out;
}
