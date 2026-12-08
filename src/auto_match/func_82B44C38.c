typedef struct { unsigned int n; unsigned int words[1]; } BitsLarge_82B44C38;
typedef struct { unsigned int x; } Bits_82B44C38;

typedef struct Block_82B44C38 Block_82B44C38;
typedef struct Edge_82B44C38 {
  Block_82B44C38 *from;
  int pad4;
  struct Edge_82B44C38 *next;
} Edge_82B44C38;

struct Block_82B44C38 {
  int pad0[3];
  Edge_82B44C38 *preds;
  char pad10[0x30 - 0x10];
  unsigned int flags;
  Block_82B44C38 *parent;
  Block_82B44C38 *child;
  Block_82B44C38 *sibling;
  char pad40[0x54 - 0x40];
  Bits_82B44C38 set;
};

typedef struct {
  int pad0;
  unsigned int root;
  char pad8[0x60 - 0x8];
  Block_82B44C38 **blocks;
} Func_82B44C38;

void *memset(void *, int, unsigned int);
extern void fn_82AF07E8(void);
extern void fn_82ACAC38(Bits_82B44C38 *, Bits_82B44C38 *);
extern void fn_82AEFC28(Bits_82B44C38 *, int, void *, Func_82B44C38 *);
extern unsigned int fn_82B41E50(Bits_82B44C38 *, unsigned int);
extern void fn_82B43A00(Bits_82B44C38 *, Bits_82B44C38 *);
extern unsigned char fn_82B43A78(Bits_82B44C38 *, Bits_82B44C38 *);

static unsigned int bitsSize(Bits_82B44C38 *b)
{
  if ((b->x & 1) != 0)
    return 0x1f;
  return ((BitsLarge_82B44C38 *)b->x)->n * 32 - 1;
}

static void bitsReset(Bits_82B44C38 *b)
{
  if ((b->x & 1) != 0)
    b->x = 1;
  else
    memset(((BitsLarge_82B44C38 *)b->x)->words, 0, ((BitsLarge_82B44C38 *)b->x)->n * 4);
}

static void bitsSet(Bits_82B44C38 *b, unsigned int i)
{
  unsigned int *w;
  if ((b->x & 1) != 0)
    w = &b->x;
  else
    w = ((BitsLarge_82B44C38 *)b->x)->words;
  w[i >> 5] |= 1 << (i & 0x1f);
}

static Block_82B44C38 *leftmost(Block_82B44C38 *b)
{
  while (b->child != 0)
    b = b->child;
  return b;
}

static void addBlock(Bits_82B44C38 *bv, Block_82B44C38 *p)
{
  bitsSet(bv, (p->flags & 0x7ffff) + 1);
  fn_82B43A00(bv, &p->set);
}

void fn_82B44C38(Func_82B44C38 *f, int n)
{
  Bits_82B44C38 bv;
  unsigned char changed;

  fn_82AEFC28(&bv, n + 1, fn_82AF07E8, f);
  do {
    Block_82B44C38 *b;
    changed = 0;
    b = leftmost((f->root & 1) == 0 ? (Block_82B44C38 *)f->root : 0);
    do {
      Edge_82B44C38 *e;
      Block_82B44C38 *c;
      bitsReset(&bv);
      for (e = b->preds; e != 0; e = e->next) {
        Block_82B44C38 *p = e->from;
        if (p->parent != b && (p->flags >> 19 & 1) == 0)
          addBlock(&bv, p);
      }
      for (c = b->child; c != 0; c = c->sibling) {
        if ((c->flags >> 19 & 1) == 0) {
          Bits_82B44C38 *s = &c->set;
          unsigned int i = fn_82B41E50(s, 0);
          while (i <= bitsSize(s) - 1) {
            Block_82B44C38 *t = f->blocks[i - 1];
            if (t->parent != b)
              addBlock(&bv, t);
            if (i == bitsSize(s) - 1)
              i = (unsigned int)-1;
            else
              i = fn_82B41E50(s, i + 1);
          }
        }
      }
      if (!fn_82B43A78(&b->set, &bv)) {
        fn_82ACAC38(&b->set, &bv);
        changed = 1;
      }
      if (b->sibling != 0)
        b = leftmost(b->sibling);
      else
        b = b->parent;
    } while (b != 0);
  } while (changed);
}
