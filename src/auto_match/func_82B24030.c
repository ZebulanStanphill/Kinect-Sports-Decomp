typedef unsigned int uint;

struct Node_82B24030 {
  int f0;
  int f4;
  uint count;
};

struct Iter_82B24030 {
  int owner;
  uint node;
  uint idx;
};

struct Elem_82B24030 {
  uint a;
  int b;
  uint c;
};

struct Elem_82B24030 *fn_82B1A538(struct Iter_82B24030 *it);

static __forceinline unsigned char IsEnd_82B24030(uint node, uint idx)
{
  if (node == 0 || idx == ((struct Node_82B24030 *)node)->count) {
    return 1;
  }
  return 0;
}

unsigned char fn_82B24030(int param_1, int param_2, int param_3,
                          struct Elem_82B24030 *param_4)
{
  struct Iter_82B24030 it3;
  struct Iter_82B24030 it2;
  struct Elem_82B24030 *e;
  struct Elem_82B24030 *e2;
  uint n2;
  uint n3;
  uint node2;
  uint idx2;

  n2 = *(uint *)(param_2 + 4);
  n3 = *(uint *)(param_3 + 4);
  it3.idx = 0;
  idx2 = 0;
  it2.idx = idx2;
  it2.owner = param_2;
  it3.owner = param_3;
  node2 = (n2 & 1) == 0 ? n2 : 0;
  it2.node = node2;
  it3.node = (n3 & 1) == 0 ? n3 : 0;
  for (;;) {
    if (IsEnd_82B24030(it3.node, it3.idx)) {
      return IsEnd_82B24030(node2, idx2) != 0;
    }
    e = fn_82B1A538(&it3);
    if (param_4 != 0 && e->a == param_4->a && e->b == param_4->b &&
        e->c == param_4->c) {
      continue;
    }
    if (IsEnd_82B24030(node2, idx2)) {
      return 0;
    }
    e2 = fn_82B1A538(&it2);
    if (e2->a != e->a || e2->b != e->b || e2->c != e->c) {
      return 0;
    }
    idx2 = it2.idx;
    node2 = it2.node;
  }
}
