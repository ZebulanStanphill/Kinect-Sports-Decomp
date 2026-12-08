typedef struct Node_83063DA0 {
    unsigned char data[0x1c];
    struct Node_83063DA0 *parent; /* 0x1c */
    struct Node_83063DA0 *left;   /* 0x20 */
    struct Node_83063DA0 *right;  /* 0x24 */
    int value;                    /* 0x28 */
    int index;                    /* 0x2c */
} Node_83063DA0;

typedef struct Elem_83063DA0 {
    int hdr[4];
    unsigned char data[0x1c];       /* 0x10 */
    struct Elem_83063DA0 *parent;   /* 0x2c */
    struct Elem_83063DA0 *left;     /* 0x30 */
    struct Elem_83063DA0 *right;    /* 0x34 */
    int value;                      /* 0x38 */
} Elem_83063DA0;

typedef struct Iter_83063DA0 Iter_83063DA0;

typedef struct IterVt_83063DA0 {
    void *f0;
    Node_83063DA0 *(*next)(Iter_83063DA0 *, Node_83063DA0 *);
} IterVt_83063DA0;

struct Iter_83063DA0 {
    IterVt_83063DA0 *vt;
    Node_83063DA0 *root;
    Node_83063DA0 *cur;
};

typedef struct Src_83063DA0 {
    int f0;
    int f4;
    float f8;
} Src_83063DA0;

typedef struct Owner_83063DA0 {
    unsigned char pad[0x24];
    unsigned char flag;       /* 0x24 */
    unsigned char pad2[3];
    void *ctx;                /* 0x28 */
    Elem_83063DA0 *root;      /* 0x2c */
    float f30;                /* 0x30 */
} Owner_83063DA0;

extern IterVt_83063DA0 lbl_8217E698;
extern void fn_83063A88(Owner_83063DA0 *p);
extern void *fn_830670A8(void);
extern Node_83063DA0 *fn_8305C3F0(Src_83063DA0 *src);
extern Elem_83063DA0 **fn_8265CA60(unsigned int size);
extern void fn_8265CAA0(void *p);
extern Elem_83063DA0 *fn_83065E70(void);
void *memcpy(void *dst, const void *src, unsigned int n);

static __forceinline unsigned char isLeaf_83063DA0(Node_83063DA0 *n)
{
    return n->left == 0 && n->right == 0;
}

void fn_83063DA0(Owner_83063DA0 *self, Src_83063DA0 *src, void *ctx)
{
    Iter_83063DA0 it;
    Elem_83063DA0 **arr;
    Node_83063DA0 *node;
    unsigned int size;
    int count;
    int i;

    fn_83063A88(self);
    self->ctx = ctx ? ctx : fn_830670A8();
    self->f30 = src->f8;
    it.cur = 0;
    it.vt = &lbl_8217E698;
    self->flag = 1;
    count = 0;
    for (it.root = it.cur = fn_8305C3F0(src); it.cur != 0;
         it.cur = it.vt->next(&it, it.cur)) {
        it.cur->index = count++;
    }
    if ((unsigned int)count <= 0x3fffffff) {
        size = count * 4;
    } else {
        size = (unsigned int)-1;
    }
    arr = fn_8265CA60(size);
    for (i = 0; i < count; i++) {
        arr[i] = fn_83065E70();
    }
    node = fn_8305C3F0(src);
    it.root = node;
    while (it.cur = node, node != 0) {
        Elem_83063DA0 *e = arr[node->index];
        if (!isLeaf_83063DA0(node)) {
            memcpy(e->data, node, 0x1c);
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
        node = it.vt->next(&it, it.cur);
    }
    self->root = arr[0];
    node = fn_8305C3F0(src);
    it.root = node;
    while (it.cur = node, node != 0) {
        node->index = 0;
        node = it.vt->next(&it, it.cur);
    }
    fn_8265CAA0(arr);
}
