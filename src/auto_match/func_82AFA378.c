typedef struct Node { unsigned int pad0, pad1, count, cap; unsigned int items[1]; } Node;
typedef struct Cont { unsigned int tail, head; } Cont;
typedef struct Obj { char pad[0x28c]; Cont *c; } Obj;
typedef struct Item { unsigned int a, b; unsigned int pad : 5; unsigned int flag : 1; unsigned int rest : 26; } Item;
extern Node *fn_82AD6090(Cont *c, int n);

void fn_82AFA378(Obj *o, Item *it)
{
  Cont *c;
  Node *n;
  if ((unsigned char)it->flag) return;
  it->flag = 1;
  c = o->c;
  if ((c->head & 1) == 0) {
    n = (Node *)((c->tail & 0xfffffffe) - 4);
    if (n != 0 && n->count + 1 <= n->cap) goto ok;
  }
  n = fn_82AD6090(c, 1);
ok:
  { unsigned int i = n->count; n->count = i + 1; ((unsigned int *)n)[i + 4] = (unsigned int)it; }
}
