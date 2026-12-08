struct Node_82D20268 {
  Node_82D20268 *next;
  int pad[12];
  int tag;
};
struct Src_82D20268 {
  char pad[0x2c];
  Node_82D20268 *head;
  int count;
};
struct Arr_82D20268 {
  Node_82D20268 **data;
  int size;
  unsigned capacityAndFlags;
};
struct Router_82D20268 {
  char pad[0x10];
  void *heap;
};
struct Cmp_82D20268 { };

extern "C" Router_82D20268 *fn_82CE5410(void);
extern "C" void fn_82CE6310(void *heap, Arr_82D20268 *a, int n, int sz);
extern "C" void fn_82D2AD88(Node_82D20268 **data, int lo, int hi, Cmp_82D20268 cmp);

static __inline void qs_(Node_82D20268 **b, int n, Cmp_82D20268 c)
{
  if (n > 1) {
    fn_82D2AD88(b, 0, n - 1, c);
  }
}

extern "C" void fn_82D20268(Src_82D20268 *s, Arr_82D20268 *a, unsigned char flag)
{
  Node_82D20268 *n;
  int count;
  Router_82D20268 *r;

  a->size = 0;
  count = s->count;
  r = fn_82CE5410();
  if ((int)(a->capacityAndFlags & 0x3fffffff) < count) {
    fn_82CE6310(r->heap, a, count, 4);
  }
  for (n = s->head; n != 0; n = n->next) {
    if (flag) {
      n->tag = -1;
    }
    a->data[a->size] = n;
    a->size = a->size + 1;
  }
  qs_(a->data, a->size, Cmp_82D20268());
}
