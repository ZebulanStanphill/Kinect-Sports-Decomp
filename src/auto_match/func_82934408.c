struct Node_82934408 {
    char pad0[0x4];
    int kind;
    struct Node_82934408 *child;
    struct Node_82934408 *next;
    int f10;
    int f14;
    char pad1[0x4];
    unsigned f1c;
    unsigned f20;
};
typedef struct Node_82934408 Node_82934408;

typedef struct Mid_82934408 {
    char pad[0x18];
    struct Leaf_82934408 *leaf;
} Mid_82934408;

typedef struct Leaf_82934408 {
    char pad[0x30];
    Node_82934408 *node;
} Leaf_82934408;

extern int fn_82934408(Node_82934408 *n, int *out, unsigned *align)
{
    unsigned tmp;
    int k;
    if (align == 0)
        align = &tmp;
    k = n->kind;
    if (k == 9) {
        int t = n->f10;
        if (t == 1 || t == 0) {
            *out = 1;
            *align = n->f20;
        } else if (t == 2) {
            *out = n->f20;
            *align = n->f1c;
        } else if (t == 3) {
            *out = 1;
            *align = 1;
        } else
            return 0x80004005;
    } else if (k == 8) {
        int r = fn_82934408((Node_82934408 *)n->f10, out, align);
        if (r < 0)
            return r;
        *out = *out * n->f14;
    } else if (k == 1) {
        *out = 0;
        *align = 0;
        do {
            unsigned al;
            int sz;
            int r = fn_82934408(((Mid_82934408 *)n->child)->leaf->node, &sz, &al);
            if (r < 0)
                return r;
            *out = sz + *out;
            {
                unsigned m = *align;
                if (al > m)
                    m = al;
                *align = m;
            }
            n = n->next;
        } while (n != 0);
    } else
        return 0x80004005;
    return 0;
}
