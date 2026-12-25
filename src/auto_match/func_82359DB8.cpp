extern "C" {
unsigned char fn_8223AAC0(void *rep);
void fn_822315A0(void *rep);
void *fn_8265C9E0(unsigned int size);
extern char lbl_82196E94[];
}

struct RefCount_82359DB8 {
    void *vt;
    int uses;
    int weaks;
    void *ptr;
};

static __forceinline RefCount_82359DB8 *NewRef(RefCount_82359DB8 *rc, void *ptr)
{
    rc->uses = 1;
    rc->weaks = 1;
    rc->vt = lbl_82196E94;
    rc->ptr = ptr;
    return rc;
}

struct SharedPtr_82359DB8 {
    void *ptr;
    void *rep;

    __forceinline SharedPtr_82359DB8() : ptr(0), rep(0)
    {
    }

    __forceinline void Reset(void *p, void *r)
    {
        if (rep != 0)
            fn_822315A0(rep);
        ptr = p;
        rep = r;
    }

    __forceinline SharedPtr_82359DB8(int) : ptr(0), rep(0)
    {
        void *mem = fn_8265C9E0(0x10);
        RefCount_82359DB8 *rc = mem ? NewRef((RefCount_82359DB8 *)mem, 0) : 0;
        Reset(0, rc);
    }
};

struct WeakPtr_82359DB8 {
    void *ptr;
    void *rep;

    __forceinline SharedPtr_82359DB8 lock() const
    {
        SharedPtr_82359DB8 ret;
        void *r = rep;
        void *p = ptr;
        if (r != 0 && fn_8223AAC0(r) != 0)
            ret.Reset(p, r);
        return ret;
    }
};

struct Node_82359DB8 {
    Node_82359DB8 *left;
    Node_82359DB8 *parent;
    Node_82359DB8 *right;
    unsigned int key;
    WeakPtr_82359DB8 value;
    char color;
    char isnil;
};

struct Tree_82359DB8 {
    int alloc;
    Node_82359DB8 *head;
    unsigned int size;
};

struct It_82359DB8 {
    Node_82359DB8 *p;
};

struct Obj_82359DB8 {
    int unk0;
    Tree_82359DB8 map;
};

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

extern "C" SharedPtr_82359DB8 fn_82359DB8(Obj_82359DB8 *self, unsigned int key)
{
    It_82359DB8 it = Find(&self->map, key);
    if (it.p != self->map.head) {
        return it.p->value.lock();
    }
    return SharedPtr_82359DB8(0);
}
