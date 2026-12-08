typedef struct Vec_8288B1D8 Vec_8288B1D8;
typedef struct { char pad[0x2c]; Vec_8288B1D8 *owner; } Item_8288B1D8;
struct Vec_8288B1D8 {
  int pad0;
  int f4;
  unsigned int size;
  unsigned int cap;
  Item_8288B1D8 **data;
};
extern void *fn_8265CA60(unsigned int);
extern void fn_8265CAA0(void *);
extern void fn_82897B28(Item_8288B1D8 *, int);

void fn_8288B1D8(Vec_8288B1D8 *v, Item_8288B1D8 *item)
{
  unsigned int n;
  unsigned int i;
  unsigned int idx;
  Item_8288B1D8 **nd;
  unsigned int cap = v->cap;
  if (v->size >= cap) {
    n = (cap >> 2) + cap + 8;
    nd = (Item_8288B1D8 **)fn_8265CA60(n <= 0x3fffffff ? n * 4 : 0xffffffff);
    i = 0;
    if (v->cap > 0) {
      do { nd[i] = v->data[i]; i++; } while (i < v->cap);
    }
    for (; i < n; i++) nd[i] = 0;
    fn_8265CAA0(v->data);
    v->data = nd;
    v->cap = n;
  }
  idx = v->size;
  v->size = idx + 1;
  if (idx < v->cap) {
    v->data[idx] = item;
    item->owner = v;
  }
  fn_82897B28(item, v->f4);
}
