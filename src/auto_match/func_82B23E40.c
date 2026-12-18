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
    if (h & 1)
        h = 0;
    it->owner = list;
    it->node = (Node_82B23E40 *)h;
    it->idx = 0;
}

static __forceinline unsigned char IterAtEnd_82B23E40(Iter_82B23E40 *it)
{
    return it->node == 0 || it->idx == it->node->count;
}

static __forceinline unsigned int MergeMasks_82B23E40(unsigned int a, unsigned int b)
{
    if ((a & 4) != 0 && (b & 2) != 0)
        a -= 4;
    if ((a & b & 4) != 0) {
        a -= 4;
        b -= 4;
    }
    if ((a & 1) != 0 && (b & 2) != 0)
        b -= 2;
    return a | b;
}

unsigned char fn_82B23E40(void *self, List_82B23E40 *la, List_82B23E40 *lb)
{
    Iter_82B23E40 i1;
    Iter_82B23E40 i2;
    Elem_82B23E40 *found = 0;
    Elem_82B23E40 *e1;
    Elem_82B23E40 *e2;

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
        if (e1->flags != e2->flags) {
            if (found != 0) {
                return 0;
            }
            if (MergeMasks_82B23E40(e1->flags, 4) == e2->flags) {
                found = e2;
            } else if (MergeMasks_82B23E40(e2->flags, 4) == e1->flags) {
                found = e1;
            } else {
                return 0;
            }
        }
    }
    return found != 0 && IterAtEnd_82B23E40(&i1) && IterAtEnd_82B23E40(&i2);
}
