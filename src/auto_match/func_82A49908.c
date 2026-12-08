typedef struct Item_82A49908 { char pad[0xfc]; unsigned lo; unsigned len; } Item_82A49908;
typedef struct Node_82A49908 { Item_82A49908 *item; struct Node_82A49908 *next; } Node_82A49908;
typedef struct Parent_82A49908 { char pad[0x3f74]; Node_82A49908 *head; } Parent_82A49908;
typedef struct Self_82A49908 {
  char pad0[0x34];
  Parent_82A49908 *parent;
  char pad1[0x1c0 - 0x38];
  unsigned f1c0;
  unsigned f1c4;
  char pad2[0x1d8 - 0x1c8];
  unsigned f1d8;
} Self_82A49908;
extern int fn_82A495D8(Self_82A49908 *s, int arg, unsigned *a, unsigned *b, unsigned *c);
extern void fn_82A45C40();
extern void fn_82A48EE8();

#define SELF(i) ((Self_82A49908 *)((char *)(i) - 0x8c))

int fn_82A49908(void *iface, int arg)
{
  unsigned a;
  unsigned b;
  unsigned c;
  int hr;
  unsigned v;
  Node_82A49908 *node;
  Node_82A49908 *cur;
  Item_82A49908 *item;

  c = 0;
  a = 0;
  b = 0;
  hr = fn_82A495D8(SELF(iface), arg, &a, &b, &c);
  if (hr >= 0) {
    if (SELF(iface)->f1d8 != 0) {
      fn_82A45C40(SELF(iface)->f1d8);
    }
    v = SELF(iface)->f1c4;
    if (v != 0) {
      node = SELF(iface)->parent->head;
      do {
        cur = node;
        if (node != 0) {
          node = node->next;
          item = cur->item;
        } else {
          item = 0;
        }
      } while (v < item->lo || v >= item->len + item->lo);
      fn_82A48EE8(item, v);
    }
    SELF(iface)->f1c0 = a;
    SELF(iface)->f1c4 = b;
    SELF(iface)->f1d8 = c;
  } else {
    if (c != 0) {
      fn_82A45C40(c);
    }
    if (b != 0) {
      node = SELF(iface)->parent->head;
      do {
        cur = node;
        if (node != 0) {
          node = node->next;
          item = cur->item;
        } else {
          item = 0;
        }
      } while (b < item->lo || b >= item->len + item->lo);
      fn_82A48EE8(item, b);
    }
  }
  return hr;
}
