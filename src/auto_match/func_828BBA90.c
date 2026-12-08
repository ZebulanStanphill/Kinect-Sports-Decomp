extern void fn_822315A0(void *);
extern void fn_8223C478(void *a, unsigned int b, int c);
extern void fn_828E9DB8(void *a, unsigned int n, unsigned int b);
extern void fn_828BB820(void *a, void *b);
extern unsigned int fn_828EA268(unsigned int n);

typedef struct Str {
  union {
    char buf[16];
    char *ptr;
  } bx;
  unsigned int size;
  unsigned int res;
} Str;

extern int fn_8260D428(Str *s, unsigned int off, unsigned int n0, const char *p,
                       unsigned int count);

typedef struct Node {
  struct Node *left;
  struct Node *parent;
  struct Node *right;
  Str str;
} Node;

typedef struct Tree {
  int alloc;
  Node *head;
  unsigned int size;
} Tree;
typedef struct Self {
  char pad[0xf8];
  Tree tree;
} Self;

typedef struct It {
  Node *p;
} It;
extern void fn_828A1958(It *it);

typedef struct SP {
  void *ptr;
  void *rep;
} SP;

static const char *myptr(Str *s) {
  return 0x10 <= s->res ? s->bx.ptr : s->bx.buf;
}

static unsigned int str_size(Str *s) { return s->size; }

static int str_compare(Str *s, Str *r) {
  return fn_8260D428(s, 0, s->size, myptr(r), str_size(r));
}

void fn_828BBA90(Self *self, Str *key, SP *sp, void *out) {
  unsigned int n = 0;
  unsigned int k;
  It it;
  for (it.p = self->tree.head->left; it.p != self->tree.head;
       fn_828A1958(&it)) {
    if (str_compare(&it.p->str, key) == 0)
      break;
    n++;
  }
  k = fn_828EA268(self->tree.size - 1);
  fn_8223C478(out, k, 0);
  fn_828E9DB8(out, n, k);
  fn_828BB820(sp->ptr, out);
  if (sp->rep != 0) {
    fn_822315A0(sp->rep);
  }
}
