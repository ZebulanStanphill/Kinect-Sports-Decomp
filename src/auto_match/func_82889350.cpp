typedef unsigned __int64 u64;

typedef struct Node_82889350 {
    struct Node_82889350 *left;
    struct Node_82889350 *parent;
    struct Node_82889350 *right;
    int pad0c;
    unsigned short key;
    char pad12[0x61 - 0x12];
    unsigned char isnil;
} Node_82889350;

typedef struct Tree_82889350 {
    int pad0;
    Node_82889350 *head;
} Tree_82889350;

typedef struct Val_82889350 {
    char pad[0x10];
    unsigned short key;
    char pad12[0x34 - 0x12];
    void *p34;
    int p38;
    int p3c;
} Val_82889350;

typedef struct Ret_82889350 {
    Node_82889350 *it;
    unsigned char inserted;
} Ret_82889350;

extern "C" Node_82889350 **fn_82888C30(Node_82889350 **, Tree_82889350 *, unsigned int, Node_82889350 *,
                                       Val_82889350 *);
extern "C" void fn_828887B0(Node_82889350 **);
extern "C" void fn_8265CA20(void *);

extern "C" Ret_82889350 *fn_82889350(Ret_82889350 *ret, Tree_82889350 *tree, Val_82889350 *val,
                                     unsigned char flag)
{
    Node_82889350 *y = tree->head;
    Node_82889350 *x;
    unsigned int addleft = 1;
    Node_82889350 *it;
    Node_82889350 **pit;
    Node_82889350 *where;
    Node_82889350 *cur;

    x = tree->head->parent;
    if (x->isnil == 0) {
        unsigned int key = val->key;
        do {
            unsigned int xkey;
            y = x;
            xkey = y->key;
            if (flag != 0) {
                addleft = !(xkey < key);
            } else {
                addleft = key < xkey;
            }
            if ((addleft & 0xff) != 0)
                x = y->left;
            else
                x = y->right;
        } while (x->isnil == 0);
    }
    where = y;
    it = where;
    cur = where;
    if ((addleft & 0xff) != 0) {
        if (y == (*(Node_82889350 **)((char *)tree + 4))->left) {
            pit = fn_82888C30(&it, tree, 1, y, val);
            ret->it = *pit;
            ret->inserted = 1;
            return ret;
        }
        fn_828887B0(&it);
        cur = it;
    }
    if (cur->key < val->key) {
        pit = fn_82888C30(&it, tree, addleft, where, val);
        ret->it = *pit;
        ret->inserted = 1;
    } else {
        if (val->p34 != 0)
            fn_8265CA20(val->p34);
        val->p34 = 0;
        val->p38 = 0;
        val->p3c = 0;
        fn_8265CA20(val);
        ret->it = cur;
        ret->inserted = 0;
    }
    return ret;
}
