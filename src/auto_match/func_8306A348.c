extern void fn_8257A9F0(void *, void *);
extern void *fn_8265C9E0(int);
extern void fn_8265CA20(void *);
extern int fn_8305D7C8(int);
extern void fn_8305E0F8(int, int);
extern void fn_8305EC98(int, int);
extern int fn_83065E50(void);
extern void fn_8306AAF0(void *, void *);
extern void fn_8306AB38(void *, void *);
extern void fn_8306AB80(void *, void *);
extern void *fn_8306AC38(void *);

typedef struct Vtx_8306A348 { char pad[0x38]; int v38; } Vtx_8306A348;
typedef struct Edge_8306A348 {
  char pad0[4];
  struct Edge_8306A348 *next;
  char pad8[0x10];
  Vtx_8306A348 *from;
  Vtx_8306A348 *to;
} Edge_8306A348;
typedef struct Node_8306A348 {
  char pad0[4];
  struct Node_8306A348 *next;
  char pad8[8];
  int m10;
  unsigned char m14;
  char pad15[3];
  int m18;
  Edge_8306A348 *edges;
  char pad20[4];
  int m24;
} Node_8306A348;
typedef struct { Edge_8306A348 **begin; Edge_8306A348 **end; Edge_8306A348 **cap; } Vec_8306A348;

void fn_8306A348(Node_8306A348 **param_1, int *param_2)
{
  Node_8306A348 *n;
  Node_8306A348 *nn;
  void *mem;
  Edge_8306A348 *e;
  Edge_8306A348 **p;
  Edge_8306A348 **b0;
  Edge_8306A348 **e0;
  unsigned char found;
  int k1, k2;
  struct { Edge_8306A348 *cursor; int pad[3]; Vec_8306A348 vec; } L;

  n = *param_1;
  while (n != 0) {
    do {
      found = 0;
      if (n->m24 > 1) {
        e = n->edges;
        k1 = e->to->v38;
        k2 = e->from->v38;
        while (1) {
          e = e->next;
          if (e == 0) break;
          if (e->to->v38 != k1) { found = 1; break; }
          if (e->from->v38 != k2) { found = 1; break; }
        }
        if (found) {
          mem = fn_8265C9E0(0xa8);
          if (mem != 0) {
            nn = (Node_8306A348 *)fn_8306AC38(mem);
          } else {
            nn = 0;
          }
          fn_8306AAF0(param_1, nn);
          nn->m14 = n->m14;
          nn->m18 = *param_2;
          *param_2 = *param_2 + 1;
          nn->m10 = fn_83065E50();
          fn_8305E0F8(nn->m10, fn_8305D7C8(n->m10));
          fn_8305EC98(nn->m10, n->m10);
          L.cursor = n->edges;
          L.vec.cap = 0;
          L.vec.begin = 0;
          L.vec.end = 0;
          if (L.cursor != 0) {
            do {
              if (L.cursor->to->v38 == k1 && L.cursor->from->v38 == k2) {
                fn_8257A9F0(&L.vec, &L.cursor);
              }
              L.cursor = L.cursor->next;
            } while (L.cursor != 0);
            L.cursor = 0;
          }
          b0 = L.vec.begin;
          e0 = L.vec.end;
          if (b0 != e0) {
            p = b0;
            do {
              e = *p;
              fn_8306AB80(&n->edges, e);
              fn_8306AB38(&nn->edges, e);
              fn_8305E0F8(*(int *)((char *)e + 0x14), (int)((char *)nn + 0x38));
              p++;
            } while (p != e0);
          }
          if (b0 != 0) {
            fn_8265CA20(b0);
          }
          L.vec.begin = 0;
          L.vec.end = 0;
          L.vec.cap = 0;
        }
      }
    } while (found);
    n = n->next;
  }
}
