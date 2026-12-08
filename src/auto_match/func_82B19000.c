typedef struct Flags_82B19000 {
  unsigned pad0 : 1;
  unsigned mark : 1;
  unsigned pad2 : 11;
  unsigned index : 14;
  unsigned bit : 5;
} Flags_82B19000;

typedef struct Node_82B19000 Node_82B19000;

typedef struct Edge_82B19000 {
  Node_82B19000 *target;
  int f4;
  struct Edge_82B19000 *next;
} Edge_82B19000;

struct Node_82B19000 {
  unsigned int prev;
  unsigned int next;
  int f8;
  Edge_82B19000 *edges;
  char pad10[0x18];
  unsigned int *bits;
  unsigned int value;
  struct { unsigned pad : 13; unsigned bits : 19; } flags;
};

static Node_82B19000 *First_82B19000(Node_82B19000 *list)
{
  if (list->next & 1) {
    return 0;
  }
  return (Node_82B19000 *)list->next;
}

static Node_82B19000 *Next_82B19000(Node_82B19000 *n)
{
  unsigned int p = ((Node_82B19000 *)((unsigned int)n & ~1u))->next;
  if (p & 1) {
    return 0;
  }
  return (Node_82B19000 *)p;
}

static int NotNull_82B19000(Edge_82B19000 *e)
{
  if (e) {
    return 1;
  }
  return 0;
}

void fn_82B19000(Node_82B19000 *list, unsigned int value, unsigned char check)
{
  unsigned char changed;
  Node_82B19000 *n;
  Edge_82B19000 *e;

  do {
    changed = 0;
    for (n = First_82B19000(list); n != 0; n = Next_82B19000(n)) {
      if (n->value == value) {
        for (e = n->edges; NotNull_82B19000(e); e = e->next) {
          Node_82B19000 *t = e->target;
          if (t->value != value &&
              (!check || (n->bits[((unsigned __int64)t->flags.bits >> 5) + 1] & (1 << ((unsigned __int64)t->flags.bits & 31))) == 0)) {
            t->value = value;
            changed = 1;
          }
        }
      }
    }
  } while (changed);
}
