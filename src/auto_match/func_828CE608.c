typedef struct Node {
  char pad[0x10];
  char value[4];
} Node;
typedef struct Iter {
  Node *ptr;
} Iter;
typedef struct Map {
  void *f0;
  Node *head;
  char pad8[8];
  void *f10;
} Map;
typedef struct Arg {
  char pad[0x18];
  void *f18;
} Arg;
extern int fn_823AA970(void *p);
extern void fn_8288E0C8(Iter *out, Map *m, int *key);
extern void *fn_8289F2E0(void *a, void *b);
extern void fn_828CE460(void *v, Arg *a);

void fn_828CE608(Map *m, Arg *a) {
  void *p;
  int key;
  Iter it;
  p = fn_8289F2E0(m->f10, a->f18);
  if (p != 0) {
    key = fn_823AA970(p);
    fn_8288E0C8(&it, m, &key);
    if (it.ptr != m->head) {
      fn_828CE460(it.ptr->value, a);
    }
  }
}
