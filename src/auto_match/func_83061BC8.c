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
typedef struct Poly_83061BC8 { int f0; struct Poly_83061BC8 *next; char pad[0x20]; int f28; } Poly_83061BC8;
typedef struct Mesh_83061BC8 { char *verts; Poly_83061BC8 *polys; char pad[0x10]; int n; int cap; } Mesh_83061BC8;
typedef struct V3_83061BC8 { int a, b, c; } V3_83061BC8;
typedef struct MapHdr_83061BC8 { int cmp; int *head; } MapHdr_83061BC8;
typedef struct KV_83061BC8 { union { float eps; void *key; } u; int idx; } KV_83061BC8;
extern void fn_83062778(MapHdr_83061BC8 *, float *, void *);
extern int *fn_83065B90(int);
extern void fn_83065BA8(void *);
extern void fn_83062A80(int *, MapHdr_83061BC8 *, KV_83061BC8 *);
extern int fn_8305D680(Poly_83061BC8 *);
extern int fn_8305D670(Poly_83061BC8 *, int);
extern void fn_8305D660(Poly_83061BC8 *, int, int);
extern void fn_8305E840(Poly_83061BC8 *, int);
extern void fn_8306AB80(Poly_83061BC8 **, Poly_83061BC8 *);
extern void fn_83065C40(Poly_83061BC8 *);
extern void fn_82825F40(KV_83061BC8 *, MapHdr_83061BC8 *, int);
extern void fn_8265CA20(void *);

int fn_83061BC8(Mesh_83061BC8 *m, float eps)
{
  struct { char dummy[8]; KV_83061BC8 kv; int it[4]; MapHdr_83061BC8 map; } L;
  int *A, *B, *C;
  int cnt, i, k, v, n;
  Poly_83061BC8 *poly;
  int result;

  L.kv.u.eps = eps;
  cnt = 0;
  fn_83062778(&L.map, &L.kv.u.eps, L.dummy);
  A = fn_83065B90(m->n << 2);
  B = fn_83065B90(m->n << 2);
  C = fn_83065B90(m->n << 2);
  i = 0;
  if (0 < m->n) {
    int off = 0;
    int *pb = B;
    do {
      L.kv.u.key = m->verts + off;
      L.kv.idx = i;
      fn_83062A80(L.it, &L.map, &L.kv);
      i++;
      off += 12;
      *(int *)((char *)A + ((char *)pb - (char *)B)) = ((int *)L.it[0])[4];
      *pb = -1;
      pb++;
    } while (i < m->n);
  }
  for (poly = m->polys; poly != 0; poly = poly->next) {
    k = 0;
    if (0 < fn_8305D680(poly)) {
      do {
        v = A[fn_8305D670(poly, k)];
        if (B[v] == -1) {
          C[cnt] = v;
          B[v] = cnt;
          cnt++;
        }
        k++;
      } while (k < fn_8305D680(poly));
    }
  }
  if (cnt < m->n) {
    int *nv;
    for (poly = m->polys; poly != 0; poly = poly->next) {
      k = 0;
      if (0 < fn_8305D680(poly)) {
        do {
          fn_8305D660(poly, k, B[A[fn_8305D670(poly, k)]]);
          k++;
        } while (k < fn_8305D680(poly));
      }
    }
    fn_83065BA8(A);
    fn_83065BA8(B);
    nv = fn_83065B90(cnt * 12);
    if (0 < cnt) {
      int *pc = C - 1;
      int left = cnt;
      V3_83061BC8 *dst = (V3_83061BC8 *)nv;
      do {
        pc++;
        left--;
        *dst = ((V3_83061BC8 *)m->verts)[*pc];
        dst++;
      } while (left != 0);
    }
    fn_83065BA8(m->verts);
    m->verts = (char *)nv;
    m->n = cnt;
    m->cap = cnt;
    fn_83065BA8(C);
    poly = m->polys;
    while (poly != 0) {
      unsigned char drop = 0;
      unsigned char again;
      do {
        int last, cur;
        again = 0;
        if (fn_8305D680(poly) < 3) {
          drop = 1;
          break;
        }
        last = fn_8305D670(poly, fn_8305D680(poly) - 1);
        k = 0;
        if (0 < fn_8305D680(poly)) {
          do {
            cur = fn_8305D670(poly, k);
            if (cur == last) {
              fn_8305E840(poly, k);
              again = 1;
            }
            k++;
            last = cur;
          } while (k < fn_8305D680(poly));
        }
      } while (again);
      if (drop) {
        Poly_83061BC8 *next = poly->next;
        fn_8306AB80(&m->polys, poly);
        poly->f28 = 0;
        fn_83065C40(poly);
        poly = next;
      } else {
        poly = poly->next;
      }
    }
    fn_82825F40(&L.kv, &L.map, *L.map.head);
    fn_8265CA20(L.map.head);
    return 1;
  } else {
    fn_83065BA8(A);
    fn_83065BA8(B);
    fn_83065BA8(C);
    fn_82825F40(&L.kv, &L.map, *L.map.head);
    fn_8265CA20(L.map.head);
    return 0;
  }
}
