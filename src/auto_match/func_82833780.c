typedef struct It_82833780 { struct It_82833780 *next; int pad; int f8; int fc; unsigned int f10; unsigned int f14; unsigned int f18; unsigned char f1c; unsigned char f1d; unsigned short f1e; } It_82833780;
typedef struct List_82833780 { It_82833780 *first; } List_82833780;
typedef struct E_82833780 { int pad0; List_82833780 *list; unsigned int count; } E_82833780;
typedef struct P_82833780 { char pad[0xc]; unsigned int f0c; } P_82833780;
typedef struct Node_82833780 { char pad[0x24]; P_82833780 *p; E_82833780 *e; } Node_82833780;
typedef struct Out8_82833780 { unsigned int a; unsigned int b; } Out8_82833780;
typedef struct Out10_82833780 { unsigned int a; unsigned int b; unsigned int c; unsigned char d; unsigned char e; unsigned short f; } Out10_82833780;
typedef struct Snap_82833780 {
  char pad[0x4c];
  unsigned int total;
  char pad50[3];
  unsigned char count;
} Snap_82833780;
extern void fn_828223C8(void *, Node_82833780 **);
extern void fn_8282D818(void *, void *, int, int);
extern unsigned char fn_82827750(void *);
extern void fn_82820EF8(void *, int);
extern void fn_82518FF0(It_82833780 **);

void fn_82833780(Snap_82833780 *t)
{
  struct { Out10_82833780 *o10; Node_82833780 *node; Out8_82833780 *o8; It_82833780 *it; } L;
  void *cur;
  unsigned char cnt;
  unsigned int total;
  unsigned int n;
  Node_82833780 *node;
  E_82833780 **pe;
  List_82833780 *l;
  cnt = 0;
  total = 0;
  L.node = (Node_82833780 *)((char *)t + 0x2f4);
  while (fn_828223C8(L.node, &L.node), L.node != 0) {
    node = L.node;
    n = node->e->count;
    if (n != 0) {
      fn_8282D818(t, &L.o8, 8, 1);
      cnt = cnt + 1;
      L.o8->b = n;
      L.o8->a = node->p->f0c;
      if (fn_82827750(t)) {
        fn_82820EF8(&L.o8->b, 4);
        fn_82820EF8(L.o8, 4);
      }
    }
  }
  L.node = (Node_82833780 *)((char *)t + 0x2f4);
  while (fn_828223C8(L.node, &L.node), L.node != 0) {
    node = L.node;
    pe = &node->e;
    n = (*pe)->count;
    if (n != 0) {
      l = (*pe)->list;
      total = n + total;
      L.it = l->first;
      if (L.it != (It_82833780 *)l) {
        do {
          fn_8282D818(t, &L.o10, 0x10, 1);
          L.o10->f = L.it->f1e;
          L.o10->a = L.it->f14;
          L.o10->b = L.it->f10;
          L.o10->d = L.it->f1c;
          L.o10->e = L.it->f1d;
          L.o10->c = L.it->f18;
          if (fn_82827750(t)) {
            fn_82820EF8(&L.o10->f, 2);
            fn_82820EF8(L.o10, 4);
            fn_82820EF8(&L.o10->b, 4);
            fn_82820EF8(&L.o10->c, 4);
          }
          fn_82518FF0(&L.it);
        } while (L.it != (It_82833780 *)(*pe)->list);
      }
    }
  }
  t->count = cnt;
  t->total = total;
  if (fn_82827750(t)) {
    fn_82820EF8(&t->total, 4);
    fn_82820EF8(&t->count, 1);
  }
}
