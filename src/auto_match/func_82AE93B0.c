typedef unsigned char U8;

struct Node_82AE93B0;

typedef struct Obj_82AE93B0 {
  struct Node_82AE93B0 *head; /* 0x00 */
  int x4;                     /* 0x04 */
  unsigned int : 18;          /* 0x08 */
  unsigned int type : 7;
  unsigned int : 7;
  int xc;           /* 0x0c */
  int x10;          /* 0x10 */
  unsigned int : 6; /* 0x14 */
  unsigned int val : 13;
  unsigned int : 13;
} Obj_82AE93B0;

typedef struct Node_82AE93B0 {
  unsigned int : 2; /* 0x00 */
  unsigned int depth : 2;
  unsigned int : 28;
  struct Node_82AE93B0 *next; /* 0x04 */
  int x8;                     /* 0x08 */
  Obj_82AE93B0 *obj;          /* 0x0c */
} Node_82AE93B0;

static __forceinline U8 isSpecial_82AE93B0(unsigned int t) {
  if (t < 0x60 || t > 0x66)
    return 0;
  return 1;
}

static __forceinline int notNull_82AE93B0(Node_82AE93B0 *p) {
  if (p)
    return 1;
  return 0;
}

void fn_82AE93B0(Obj_82AE93B0 *o) {
  unsigned int max = 0;
  Node_82AE93B0 *n;

  if (isSpecial_82AE93B0(o->type)) {
    max = 1;
  } else {
    for (n = o->head; notNull_82AE93B0(n); n = n->next) {
      Obj_82AE93B0 *c = n->obj;
      unsigned int v;
      if (isSpecial_82AE93B0(c->type)) {
        v = 1;
      } else {
        unsigned int d = n->depth;
        v = c->val + d;
        if (d == 3 || v > 0x1fff)
          v = 0x1fff;
      }
      if (v > max)
        max = v;
    }
  }
  o->val = max;
}
