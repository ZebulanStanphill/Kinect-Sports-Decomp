#include <string.h>

typedef struct String_822381A8 {
    int words[7];
} String_822381A8;

typedef struct Desc_822381A8 {
    int a;
    int b;
    unsigned char bytes[8];
    String_822381A8 name;
    int c;
    int d;
} Desc_822381A8;

typedef struct Node_822381A8 Node_822381A8;
struct Node_822381A8 {
    int pad0;
    Node_822381A8 *left;
    Node_822381A8 *right;
    int padC;
    unsigned int key;
};

typedef struct Registry_822381A8 {
    int pad0;
    Node_822381A8 *root;
} Registry_822381A8;

typedef struct Obj_822381A8 {
    int z0;
    int z4;
    int z8;
    int padC;
    unsigned int key;
    Desc_822381A8 desc;
} Obj_822381A8;

extern void fn_8223B688(String_822381A8 *self, const String_822381A8 *src);
extern Registry_822381A8 *fn_825145D0(void);
extern void fn_8223A748(Node_822381A8 **tree, Obj_822381A8 *obj, Node_822381A8 *parent, unsigned char left);
extern void fn_8223A630(Node_822381A8 **tree, Obj_822381A8 *obj);
extern Registry_822381A8 *lbl_83297820;

static __forceinline void CopyDesc_822381A8(Desc_822381A8 *dst, const Desc_822381A8 *src)
{
    dst->a = src->a;
    dst->b = src->b;
    memcpy(dst->bytes, src->bytes, 8);
    fn_8223B688(&dst->name, &src->name);
}

Obj_822381A8 *fn_822381A8(Obj_822381A8 *self, unsigned int key, const Desc_822381A8 *desc)
{
    Registry_822381A8 *reg;
    Node_822381A8 **tree;
    Node_822381A8 *node;
    Node_822381A8 *parent;
    Node_822381A8 *found;
    Node_822381A8 *next;
    Node_822381A8 *where;
    unsigned char left;
    unsigned char addLeft;
    unsigned char insert;

    self->key = key;
    self->z0 = 0;
    self->z4 = 0;
    self->z8 = 0;
    CopyDesc_822381A8(&self->desc, desc);
    reg = lbl_83297820;
    self->desc.c = desc->c;
    self->desc.d = desc->d;
    if (reg == 0) {
        reg = fn_825145D0();
    }
    tree = &reg->root;
    node = *tree;
    addLeft = 0;
    where = 0;
    parent = (Node_822381A8 *)tree;
    found = 0;
    left = 1;
    if (node != 0) {
        key = self->key;
        do {
            parent = node;
            left = key < node->key;
            if (left) {
                next = node->left;
            } else {
                next = node->right;
                found = node;
            }
            node = next;
        } while (next != 0);
        if (found != 0 && found->key >= key) {
            insert = 0;
            goto done;
        }
    }
    addLeft = left;
    where = parent;
    insert = 1;
done:
    if (insert) {
        fn_8223A748(tree, self, where, addLeft);
        fn_8223A630(tree, self);
    }
    return self;
}
