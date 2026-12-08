typedef struct Node_82B23E40 {
    int a;
    int b;
    unsigned int count;
} Node_82B23E40;

typedef struct Iter_82B23E40 {
    void *owner;
    Node_82B23E40 *node;
    unsigned int idx;
    int pad;
} Iter_82B23E40;

typedef struct Elem_82B23E40 {
    unsigned int key;
    int value;
    unsigned int flags;
} Elem_82B23E40;

typedef struct List_82B23E40 {
    int pad;
    unsigned int head;
} List_82B23E40;

extern Elem_82B23E40 *fn_82B1A538(Iter_82B23E40 *it);

static __forceinline void IterInit_82B23E40(Iter_82B23E40 *it, List_82B23E40 *list)
{
    unsigned int h = list->head;
    it->owner = list;
    it->node = (Node_82B23E40 *)((h & 1) == 0 ? h : 0);
    it->idx = 0;
}

static __forceinline unsigned char IterAtEnd_82B23E40(Iter_82B23E40 *it)
{
    return it->node == 0 || it->idx == it->node->count;
}

static __forceinline unsigned int Toggle_82B23E40(unsigned int f)
{
    unsigned int a = f;
    unsigned int b = 4;
    if (a & 4) {
        a -= 4;
        b = 0;
    }
    if ((a & 1) && (b & 2)) {
        b -= 2;
    }
    return a | b;
}

unsigned char fn_82B23E40(void *self, List_82B23E40 *la, List_82B23E40 *lb)
{
    Iter_82B23E40 i1;
    Iter_82B23E40 i2;
    Elem_82B23E40 *found = 0;
    Elem_82B23E40 *e1;
    Elem_82B23E40 *e2;
    unsigned int f1;
    unsigned int f2;

    IterInit_82B23E40(&i1, la);
    IterInit_82B23E40(&i2, lb);
    while (!IterAtEnd_82B23E40(&i1) && !IterAtEnd_82B23E40(&i2)) {
        e1 = fn_82B1A538(&i1);
        e2 = fn_82B1A538(&i2);
        if (e1->key != e2->key) {
            return 0;
        }
        if (e1->value != e2->value) {
            return 0;
        }
        f1 = e1->flags;
        f2 = e2->flags;
        if (f1 != f2) {
            if (found != 0) {
                return 0;
            }
            if (Toggle_82B23E40(f1) == f2) {
                found = e2;
            } else if (Toggle_82B23E40(f2) == f1) {
                found = e1;
            } else {
                return 0;
            }
        }
    }
    return found != 0 && IterAtEnd_82B23E40(&i1) && IterAtEnd_82B23E40(&i2);
}
