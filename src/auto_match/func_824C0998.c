// std::map<int, weak_ptr<T>> lookup that returns a shared_ptr: lock() the stored weak pointer
// (inline; fn_8223AAC0 takes a reference only while the object is alive) when the key exists,
// otherwise return a shared_ptr owning a null pointer.
extern unsigned char fn_8223AAC0(void *rep);
extern void fn_822315A0(void *rep);
extern void *fn_8265C9E0(unsigned int size);
extern char lbl_82196E94[];

typedef struct SharedPtr_824C0998 {
  void *ptr;
  void *rep;
} SharedPtr_824C0998;

typedef struct Node_824C0998 {
  struct Node_824C0998 *left;
  struct Node_824C0998 *parent;
  struct Node_824C0998 *right;
  int key;
  SharedPtr_824C0998 value;
  char color;
  char isnil;
} Node_824C0998;

typedef struct Tree_824C0998 {
  int alloc;
  Node_824C0998 *head;
  unsigned int size;
} Tree_824C0998;

typedef struct It_824C0998 {
  Node_824C0998 *p;
} It_824C0998;

typedef struct Obj_824C0998 {
  int unk0;
  Tree_824C0998 map;
} Obj_824C0998;

typedef struct RefCount_824C0998 {
  void *vt;
  int uses;
  int weaks;
  void *ptr;
} RefCount_824C0998;

static Node_824C0998 *Lbound(Tree_824C0998 *t, int key)
{
  Node_824C0998 *pnode = t->head->parent;
  Node_824C0998 *wherenode = t->head;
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

static It_824C0998 End(Tree_824C0998 *t)
{
  It_824C0998 e;
  e.p = t->head;
  return e;
}

static It_824C0998 Find(Tree_824C0998 *t, int key)
{
  It_824C0998 where;
  It_824C0998 e;
  where.p = Lbound(t, key);
  return *((where.p == t->head || key < where.p->key) ? (e = End(t), &e) : &where);
}

static __forceinline RefCount_824C0998 *NewRef(RefCount_824C0998 *rc, void *ptr)
{
  rc->uses = 1;
  rc->weaks = 1;
  rc->vt = lbl_82196E94;
  rc->ptr = ptr;
  return rc;
}

static __forceinline void Reset(SharedPtr_824C0998 *s, void *ptr, void *rep)
{
  if (s->rep != 0)
    fn_822315A0(s->rep);
  s->ptr = ptr;
  s->rep = rep;
}

static __forceinline void Lock(SharedPtr_824C0998 *s, SharedPtr_824C0998 *w)
{
  void *rep = w->rep;
  void *ptr = w->ptr;
  if (rep != 0 && fn_8223AAC0(rep))
    Reset(s, ptr, rep);
}

SharedPtr_824C0998 *fn_824C0998(SharedPtr_824C0998 *out, Obj_824C0998 *self, int key)
{
  It_824C0998 it;
  RefCount_824C0998 *rc;
  void *mem;

  it = Find(&self->map, key);
  if (it.p != self->map.head) {
    out->ptr = 0;
    out->rep = 0;
    Lock(out, &it.p->value);
  } else {
    out->ptr = 0;
    out->rep = 0;
    mem = fn_8265C9E0(0x10);
    rc = mem ? NewRef((RefCount_824C0998 *)mem, 0) : 0;
    Reset(out, 0, rc);
  }
  return out;
}
