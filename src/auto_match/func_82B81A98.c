typedef struct Hdr_82B81A98 {
  unsigned int top : 4;
  unsigned int a : 3;
  unsigned int mid : 12;
  unsigned int b : 8;
  unsigned int c : 5;
} Hdr_82B81A98;
typedef struct Node_82B81A98 {
  Hdr_82B81A98 h;
  int f4;
  struct Node_82B81A98 *next;
  int fc;
  unsigned int f10;
} Node_82B81A98;
typedef struct Owner_82B81A98 { int f0; Node_82B81A98 *head; } Owner_82B81A98;
extern Node_82B81A98 *fn_82AD17B0(void);

static int NotNull(Node_82B81A98 *p) { if (p != 0) return 1; return 0; }
Node_82B81A98 *fn_82B81A98(void *unused, Owner_82B81A98 *o, unsigned int a, unsigned int c, unsigned int b)
{
  Node_82B81A98 *n;

  n = o->head;
  while (NotNull(n)) {
    if (n->f10 != 0) {
      if (n->h.a != 0 && n->h.c == c && n->h.a == a && n->h.b == b) {
        return n;
      }
    }
    n = n->next;
  }
  n = fn_82AD17B0();
  *(unsigned int *)n = ((((a & 7) << 0x14) | (b & 0xff)) << 5) | (*(unsigned int *)n & 0xf1ffe000) | (c & 0x1f);
  return n;
}
