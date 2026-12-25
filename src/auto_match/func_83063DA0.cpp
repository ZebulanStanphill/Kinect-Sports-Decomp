struct Blob_83063DA0 {
    unsigned char b[0x1c];
};

struct Node_83063DA0 {
    Blob_83063DA0 data;    /* 0x00 */
    Node_83063DA0 *parent; /* 0x1c */
    Node_83063DA0 *left;   /* 0x20 */
    Node_83063DA0 *right;  /* 0x24 */
    int value;             /* 0x28 */
    int index;             /* 0x2c */

    bool IsLeaf() const
    {
        return left == 0 && right == 0;
    }
};

struct Elem_83063DA0 {
    int hdr[4];
    Blob_83063DA0 data;    /* 0x10 */
    Elem_83063DA0 *parent; /* 0x2c */
    Elem_83063DA0 *left;   /* 0x30 */
    Elem_83063DA0 *right;  /* 0x34 */
    int value;             /* 0x38 */
};

struct Iter_83063DA0 {
    virtual void Reset();
    virtual Node_83063DA0 *Next(Node_83063DA0 *cur);
    Node_83063DA0 *root;
    Node_83063DA0 *cur;

    Iter_83063DA0() : cur(0)
    {
    }

    void Begin(Node_83063DA0 *r)
    {
        root = r;
        cur = r;
    }

    void Advance()
    {
        cur = Next(cur);
    }
};

struct Src_83063DA0 {
    int f0;
    int f4;
    float f8;
};

struct Owner_83063DA0 {
    unsigned char pad[0x24];
    unsigned char flag; /* 0x24 */
    unsigned char pad2[3];
    void *ctx;           /* 0x28 */
    Elem_83063DA0 *root; /* 0x2c */
    float f30;           /* 0x30 */
};

extern "C" void fn_83063A88(Owner_83063DA0 *p);
extern "C" void *fn_830670A8(void);
extern "C" Node_83063DA0 *fn_8305C3F0(Src_83063DA0 *src);
extern "C" Elem_83063DA0 **fn_8265CA60(unsigned int size);
extern "C" void fn_8265CAA0(void *p);
extern "C" Elem_83063DA0 *fn_83065E70(void);

extern "C" void fn_83063DA0(Owner_83063DA0 *self, Src_83063DA0 *src, void *ctx)
{
    fn_83063A88(self);
    self->ctx = ctx ? ctx : fn_830670A8();
    self->f30 = src->f8;
    Iter_83063DA0 it;
    self->flag = 1;
    int count = 0;
    for (it.root = it.cur = fn_8305C3F0(src); it.cur != 0; it.Advance()) {
        it.cur->index = count;
        count++;
    }
    unsigned int size = ((unsigned int)count <= 0x3fffffff) ? (unsigned int)count * 4 : (unsigned int)-1;
    Elem_83063DA0 **arr = fn_8265CA60(size);
    for (int i = 0; i < count; i++) {
        arr[i] = fn_83065E70();
    }
    for (it.Begin(fn_8305C3F0(src)); it.cur != 0; it.Advance()) {
        Node_83063DA0 *node = it.cur;
        Elem_83063DA0 *e = arr[node->index];
        if (!node->IsLeaf()) {
            e->data = node->data;
        }
        if (node->parent != 0) {
            e->parent = arr[node->parent->index];
        }
        if (node->left != 0) {
            e->left = arr[node->left->index];
        }
        if (node->right != 0) {
            e->right = arr[node->right->index];
        }
        e->value = node->value;
    }
    self->root = arr[0];
    for (it.Begin(fn_8305C3F0(src)); it.cur != 0; it.Advance()) {
        it.cur->index = 0;
    }
    fn_8265CAA0(arr);
}
