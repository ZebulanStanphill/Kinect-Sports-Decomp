typedef struct Leaf_825F9498 {
    char pad0[0x28];
    struct Leaf_825F9498 *next;
} Leaf_825F9498;

typedef struct Inner_825F9498 {
    char pad0[0x18];
    struct Inner_825F9498 *next;
} Inner_825F9498;

typedef struct Node_825F9498 {
    char pad0[0x1c];
    Inner_825F9498 *list;
    struct Node_825F9498 *next;
} Node_825F9498;

typedef struct Slot_825F9498 {
    int unk0;
    int count;
    Leaf_825F9498 *head;
} Slot_825F9498;

typedef struct Obj_825F9498 {
    int count;
    int unk4;
    Node_825F9498 *nodes;
    Slot_825F9498 slots[3];
    void *buf30;
    void *buf34;
    void *buf38;
    void *buf3c;
    void *buf40;
    void *res44;
    void *res48;
    void *res4c;
    void *res50;
    void *res54;
    void *res58;
} Obj_825F9498;

extern void fn_8251FA58(void *buf);
extern void fn_82522ED8(void *mem);
extern void fn_82545950(void **res);
extern void fn_82545A90(void **res);

void fn_825F9498(Obj_825F9498 *obj)
{
    Node_825F9498 *node;
    Node_825F9498 *nextNode;
    Inner_825F9498 *inner;
    Inner_825F9498 *nextInner;
    Leaf_825F9498 *leaf;
    Leaf_825F9498 *nextLeaf;
    int i;

    if (obj->res58 != 0) {
        fn_82545A90(&obj->res58);
    }
    if (obj->res54 != 0) {
        fn_82545950(&obj->res54);
    }
    if (obj->res50 != 0) {
        fn_82545A90(&obj->res50);
    }
    if (obj->res4c != 0) {
        fn_82545950(&obj->res4c);
    }
    if (obj->res48 != 0) {
        fn_82545A90(&obj->res48);
    }
    if (obj->res44 != 0) {
        fn_82545950(&obj->res44);
    }
    if (obj->buf30 != 0) {
        fn_8251FA58(obj->buf30);
        obj->buf30 = 0;
    }
    if (obj->buf34 != 0) {
        fn_8251FA58(obj->buf34);
        obj->buf34 = 0;
    }
    if (obj->buf38 != 0) {
        fn_8251FA58(obj->buf38);
        obj->buf38 = 0;
    }
    if (obj->buf3c != 0) {
        fn_8251FA58(obj->buf3c);
        obj->buf3c = 0;
    }
    if (obj->buf40 != 0) {
        fn_8251FA58(obj->buf40);
        obj->buf40 = 0;
    }
    node = obj->nodes;
    while (node != 0) {
        inner = node->list;
        nextNode = node->next;
        while (inner != 0) {
            nextInner = inner->next;
            fn_82522ED8(inner);
            inner = nextInner;
        }
        node->list = 0;
        fn_82522ED8(node);
        node = nextNode;
    }
    obj->count = 0;
    obj->nodes = 0;
    for (i = 0; i < 3; i++) {
        leaf = obj->slots[i].head;
        while (leaf != 0) {
            nextLeaf = leaf->next;
            fn_82522ED8(leaf);
            leaf = nextLeaf;
        }
        obj->slots[i].count = 0;
        obj->slots[i].head = 0;
    }
    fn_82522ED8(obj);
}
