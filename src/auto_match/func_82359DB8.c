// std::map<unsigned int, weak_ptr<T>> lookup that returns a shared_ptr: lock() the stored weak
// pointer when the key exists, otherwise return a shared_ptr owning a null pointer.
extern unsigned char fn_8223AAC0(void *rep);
extern void fn_822315A0(void *rep);
extern void *fn_8265C9E0(unsigned int size);
extern char lbl_82196E94[];

typedef struct SharedPtr_82359DB8 {
  void *ptr;
  void *rep;
} SharedPtr_82359DB8;

typedef struct Node_82359DB8 {
  struct Node_82359DB8 *left;
  struct Node_82359DB8 *parent;
  struct Node_82359DB8 *right;
  unsigned int key;
  SharedPtr_82359DB8 value;
  char color;
  char isnil;
} Node_82359DB8;

typedef struct Tree_82359DB8 {
  int alloc;
  Node_82359DB8 *head;
  unsigned int size;
} Tree_82359DB8;

typedef struct It_82359DB8 {
  Node_82359DB8 *p;
} It_82359DB8;

typedef struct Obj_82359DB8 {
  int unk0;
  Tree_82359DB8 map;
} Obj_82359DB8;

typedef struct RefCount_82359DB8 {
  void *vt;
  int uses;
  int weaks;
  void *ptr;
} RefCount_82359DB8;

static Node_82359DB8 *Lbound(Tree_82359DB8 *t, unsigned int key)
{
  Node_82359DB8 *pnode = t->head->parent;
  Node_82359DB8 *wherenode = t->head;
  while (!pnode->isnil) {
    if (pnode->key < key) {
      pnode = pnode->right;
    } else {
      wherenode = pnode;
      pnode = pnode->left;
    }
  }
  return wherenode;
}

static It_82359DB8 End(Tree_82359DB8 *t)
{
  It_82359DB8 e;
  e.p = t->head;
  return e;
}

static It_82359DB8 Find(Tree_82359DB8 *t, unsigned int key)
{
  It_82359DB8 where;
  It_82359DB8 e;
  where.p = Lbound(t, key);
  return *((where.p == t->head || key < where.p->key) ? (e = End(t), &e) : &where);
}

static __forceinline RefCount_82359DB8 *NewRef(RefCount_82359DB8 *rc, void *ptr)
{
  rc->uses = 1;
  rc->weaks = 1;
  rc->vt = lbl_82196E94;
  rc->ptr = ptr;
  return rc;
}

static __forceinline void Reset(SharedPtr_82359DB8 *s, void *ptr, void *rep)
{
  if (s->rep != 0)
    fn_822315A0(s->rep);
  s->ptr = ptr;
  s->rep = rep;
}

static __forceinline SharedPtr_82359DB8 *Lock(SharedPtr_82359DB8 *s, SharedPtr_82359DB8 *w)
{
  void *rep;
  void *ptr;

  s->ptr = 0;
  s->rep = 0;
  rep = w->rep;
  ptr = w->ptr;
  if (rep != 0 && fn_8223AAC0(rep) != 0)
    Reset(s, ptr, rep);
  return s;
}

SharedPtr_82359DB8 *fn_82359DB8(SharedPtr_82359DB8 *out, Obj_82359DB8 *self, unsigned int key)
{
  It_82359DB8 it;
  RefCount_82359DB8 *rc;
  void *mem;
  void *rep;
  void *ptr;

  it = Find(&self->map, key);
  if (it.p != self->map.head) {
    out->ptr = 0;
    out->rep = 0;
    rep = it.p->value.rep;
    ptr = it.p->value.ptr;
    if (rep != 0 && fn_8223AAC0(rep) != 0)
      Reset(out, ptr, rep);
  } else {
    out->ptr = 0;
    out->rep = 0;
    mem = fn_8265C9E0(0x10);
    rep = mem ? NewRef((RefCount_82359DB8 *)mem, 0) : 0;
    Reset(out, 0, rep);
  }
  return out;
}
