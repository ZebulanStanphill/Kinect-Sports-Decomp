typedef struct Op_82B17F70 Op_82B17F70;
struct Op_82B17F70 {
  char pad0[8];
  unsigned int f8;
  char pad1[0x2c - 0xc];
  unsigned int *ops;
  unsigned int *ops2;
  unsigned int f34;
};
typedef struct Ent_82B17F70 {
  unsigned int key;
  Op_82B17F70 *n;
  struct Ent_82B17F70 *next;
} Ent_82B17F70;
typedef struct {
  unsigned int top : 6;
  unsigned int mid : 13;
  unsigned int lo : 13;
} Bits_82B17F70;
typedef struct {
  Ent_82B17F70 *head;
  unsigned int count;
  unsigned int f8;
  Bits_82B17F70 bits;
} Info_82B17F70;

extern double fn_82B167E0(Op_82B17F70 *o, unsigned int a);
extern Ent_82B17F70 *fn_82ABE250(void *heap, int size, int a);
extern double lbl_82005710;

Ent_82B17F70 *fn_82B17F70(void *heap, Op_82B17F70 *n, unsigned int want, Info_82B17F70 *info)
{
  unsigned int u;
  unsigned int *w;
  unsigned int x;
  Op_82B17F70 *y;
  unsigned int key;
  double d;
  Ent_82B17F70 *p;
  Ent_82B17F70 **slot;
  Ent_82B17F70 *e;
  unsigned int k;

  if ((n->f8 & 0x3f80) != 0x680) return 0;
  if ((unsigned char)((n->f8 >> 26) & 1) != 0) return 0;
  u = *n->ops;
  if ((u & 0x1f) != 0) return 0;
  if ((u & 0xe000000) != 0x2000000) return 0;
  w = n->ops2;
  if ((*w & 0x1f) != 0) return 0;
  x = n->ops[3];
  key = 0;
  if (x != want) {
    if ((((Op_82B17F70 *)x)->f8 & 0x3f80) != 0x80) return 0;
    if (((Op_82B17F70 *)x)->ops[3] != want) return 0;
    y = (Op_82B17F70 *)((Op_82B17F70 *)x)->ops2[3];
    if ((y->f8 & 0x3f80) != 16000) return 0;
    d = fn_82B167E0(y, (u >> 5) & 3);
    if (d > lbl_82005710) return 0;
    key = (unsigned int)(long long)-d;
    if ((double)(long long)key != -d) return 0;
  }
  slot = &info->head;
  p = info->head;
  while (p != 0) {
    if (key == p->key) return 0;
    if (key > p->key) slot = &p->next;
    p = p->next;
  }
  n->f8 = n->f8 | 0x4000000;
  e = fn_82ABE250(heap, 0xc, 1);
  e->key = key;
  e->n = n;
  e->next = *slot;
  *slot = e;
  info->count = info->count + 1;
  if (x == want) info->f8 = n->f34;
  k = (((Op_82B17F70 *)w[3])->f8 >> 7) & 0x7f;
  if (k == 0x7d) {
    info->bits.lo = info->bits.lo + 1;
    return e;
  }
  if (k != 0x7c) return e;
  info->bits.mid = info->bits.mid + 1;
  return e;
}
