typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Stk_82BD1358 {
  int pad0;
  unsigned int n;
} Stk_82BD1358;

typedef struct Vec_82BD1358 {
  int pad0;
  unsigned int size;
  char *data;
} Vec_82BD1358;

typedef struct Node_82BD1358 {
  int f0;
  int f4;
  int f8;
  int c;
  struct Node_82BD1358 *f10;
} Node_82BD1358;

typedef struct Chunk_82BD1358 {
  int e[7];
  struct Chunk_82BD1358 *next;
} Chunk_82BD1358;

typedef struct RA_82BD1358 {
  char pad0[0x820];
  int top;
} RA_82BD1358;

typedef struct Regs_82BD1358 {
  int pad0;
  int n;
} Regs_82BD1358;

typedef struct Ctx_82BD1358 {
  char pad0[0x10];
  char obj10[0x540];
  Regs_82BD1358 *regs;
  int f554;
  char pad558[0x5ac - 0x558];
  int heapA;
  int heapB;
  char pad5b4[0xab0 - 0x5b4];
  RA_82BD1358 *ra;
} Ctx_82BD1358;

typedef struct G_82BD1358 {
  int pad0;
  Vec_82BD1358 *vec;
  Ctx_82BD1358 *ctx;
  int base;
  int count;
} G_82BD1358;

extern int *lbl_83223EC0;
extern int *lbl_83223EC4;

extern int *fn_82B7BD28(int, int);
extern int fn_82B7BEB0(int, void *);
extern int fn_82BA02A8(Ctx_82BD1358 *, const char *, int);
extern int fn_82BA03B8(void *, int);
extern unsigned int *fn_82BA0FD8(int, int);
extern unsigned char fn_82BB1BB8(RA_82BD1358 *, int);
extern int fn_82BB1BE8(RA_82BD1358 *, int);
extern int fn_82BB1D38(RA_82BD1358 *);
extern int fn_82BB53C0(unsigned int *);
extern int *fn_82BC0088(void *, unsigned int);
extern int fn_82BC7368(void *);
extern int fn_82BD11A0(G_82BD1358 *, int, void *, int);
extern void fn_82F6C420(void *, int);

static __forceinline int **At(Vec_82BD1358 *v, unsigned int i)
{
  if (i < v->size) {
    return (int **)(v->data + i * 4);
  }
  return (int **)fn_82BC0088(v, i);
}

void fn_82BD1358(G_82BD1358 *g)
{
  int limit;
  int *p;
  Stk_82BD1358 *s1;
  Stk_82BD1358 *s2;
  int h;
  int n;
  int i;
  int loops;
  int prefs;
  int v;
  int nregs;
  unsigned int *bits;
  unsigned int *w;
  int j;
  int k;
  int idx;
  int color;
  unsigned char found;
  unsigned int u;
  Node_82BD1358 *node;
  Chunk_82BD1358 *chunk;
  int cnt;
  Node_82BD1358 *l;
  int c;
  RA_82BD1358 *ra;
  int **e;

  if (g->base > 0) limit = g->base; else limit = 1;
  h = g->ctx->heapB;
  p = fn_82B7BD28(h, 0x14);
  s1 = (Stk_82BD1358 *)(p + 1);
  *p = h;
  if (s1 != 0) {
    fn_82BA03B8(s1, g->ctx->heapB);
  } else {
    s1 = 0;
  }
  h = g->ctx->heapB;
  p = fn_82B7BD28(h, 0x14);
  s2 = (Stk_82BD1358 *)(p + 1);
  *p = h;
  if (s2 != 0) {
    fn_82BA03B8(s2, g->ctx->heapB);
  } else {
    s2 = 0;
  }
  n = 0;
  lbl_83223EC0 = fn_82B7BD28(g->ctx->heapA, g->count << 2);
  for (i = 0; i < g->count; i++) {
    v = i;
    if (i >= g->base) {
      v = -1;
    }
    lbl_83223EC0[i] = v;
  }
  for (i = g->base; i < g->count; i++) {
    if (i == lbl_83223EC4[i]) {
      n++;
      e = At(g->vec, i);
      (*At(g->vec, i))[3] = (*e)[1];
      if ((*At(g->vec, i))[3] == 0) {
        *fn_82BC0088(s2, s2->n) = i;
      } else {
        if ((*At(g->vec, i))[3] >= limit) continue;
        *fn_82BC0088(s1, s1->n) = i;
      }
    }
  }
  loops = 0;
  while ((int)s2->n != n) {
    loops++;
    while (s1->n != 0) {
      v = fn_82BC7368(s1);
      *fn_82BC0088(s2, s2->n) = v;
      (*At(g->vec, v))[3] = 0;
      fn_82BD11A0(g, v, s1, limit);
    }
    if ((int)s2->n == n) break;
    limit++;
    for (i = g->base; i < g->count; i++) {
      if (i == lbl_83223EC4[i]) {
        if ((*At(g->vec, i))[3] == limit - 1) {
          *fn_82BC0088(s1, s1->n) = i;
        }
      }
    }
  }
  prefs = 0;
  ra = g->ctx->ra;
  nregs = g->ctx->regs->n;
  bits = fn_82BA0FD8(nregs, g->ctx->heapB);
  if (s2->n != 0) {
    do {
      for (u = 0; u < bits[0]; u++) {
        bits[u + 2] = 0;
      }
      for (k = 0; k < nregs; k++) {
        if (fn_82BB1BB8(ra, k) == 0) {
          idx = ((unsigned int)k >> 5) + 2;
          bits[idx] = (1 << (k & 0x1f)) | bits[idx];
        }
      }
      v = fn_82BC7368(s2);
      node = (Node_82BD1358 *)*At(g->vec, v);
      {
        int ci;
        ci = -1;
        chunk = (Chunk_82BD1358 *)node->f8;
        for (j = 0; j < node->f4; j++) {
          ci++;
          if (ci == 7) {
            chunk = chunk->next;
            ci = 0;
          }
          c = lbl_83223EC0[chunk->e[ci]];
          if (c >= 0) {
            idx = ((unsigned int)c >> 5) + 2;
            bits[idx] = (1 << (c & 0x1f)) | bits[idx];
          }
        }
      }
      found = 0;
      node = (Node_82BD1358 *)*At(g->vec, v);
      l = node->f10;
      cnt = l->f4;
      for (j = 0; j < cnt; j++) {
        node = (Node_82BD1358 *)*At(g->vec, v);
        color = lbl_83223EC0[**(int **)At((Vec_82BD1358 *)node->f10, j)];
        if (color >= 0 && ((bits[((unsigned int)color >> 5) + 2] >> (color & 0x1f)) & 1) == 0) {
          found = 1;
          prefs++;
          break;
        }
      }
      if (!found) {
        color = fn_82BB53C0(bits);
        if (color == -1) {
          g->ctx->f554 = 0x16;
          fn_82F6C420(g->ctx->obj10, 1);
        }
      }
      lbl_83223EC0[v] = color;
      fn_82BB1BE8(ra, color);
    } while (s2->n != 0);
  }
  if (bits != 0) {
    fn_82B7BEB0(bits[-1], bits - 1);
  }
  fn_82BB1D38(ra);
  fn_82BA02A8(g->ctx, "Register allocation : ColorGraph -> selects %d additional color(s)", ra->top - g->base + 1);
  if (prefs > 0) {
    fn_82BA02A8(g->ctx, "Register allocation : ColorGraph -> %d preference(s) assigned", prefs);
  }
  fn_82BA02A8(g->ctx, "Register allocation : ColorGraph -> requires %d simplify loop(s)", loops);
  for (i = g->base; i < g->count; i++) {
    lbl_83223EC0[i] = lbl_83223EC0[lbl_83223EC4[i]];
  }
}
