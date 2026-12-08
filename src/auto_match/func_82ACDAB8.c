typedef struct Node_82ACDAB8 {
    char pad[0x10];
    unsigned int keyHigh;
    unsigned int keyLow;
} Node_82ACDAB8;

typedef struct Block_82ACDAB8 {
    unsigned int prev;
    unsigned int next;
    unsigned int count;
    unsigned int capacity;
    Node_82ACDAB8 *items[1];
} Block_82ACDAB8;

typedef struct Array_82ACDAB8 {
    unsigned int block;
    unsigned int empty;
} Array_82ACDAB8;

typedef struct Iter_82ACDAB8 {
    Array_82ACDAB8 *array;
    Block_82ACDAB8 *block;
    unsigned int index;
} Iter_82ACDAB8;

typedef struct Owner_82ACDAB8 {
    char pad[0x2d4];
    unsigned int *priorities;
    int *orders;
} Owner_82ACDAB8;

extern unsigned char fn_82ACB8B8(Array_82ACDAB8 *, Node_82ACDAB8 *);
extern void fn_82ACBA08(Iter_82ACDAB8 *, int);
extern void *fn_82ACB180(Iter_82ACDAB8 *);
extern Block_82ACDAB8 *fn_82AD6090(Array_82ACDAB8 *, int);

static __forceinline unsigned int Key(const Node_82ACDAB8 *node)
{
    unsigned int high = node->keyHigh >> 20 & 0x780;
    unsigned int low = node->keyLow >> 25;
    return high + low;
}

static __forceinline unsigned char AtEnd(const Iter_82ACDAB8 *it)
{
    if (it->block == 0 || it->index == it->block->count) {
        return 1;
    }
    return 0;
}

void fn_82ACDAB8(Owner_82ACDAB8 *self, Array_82ACDAB8 *array, Node_82ACDAB8 *node)
{
    Iter_82ACDAB8 it;
    int *orders;
    unsigned int key;
    int order;
    Block_82ACDAB8 *block = 0;
    unsigned int index;

    if (fn_82ACB8B8(array, node)) {
        return;
    }
    key = Key(node);
    orders = self->orders;
    it.index = 0;
    it.array = array;
    it.block = (array->empty & 1) ? 0 : (Block_82ACDAB8 *)array->empty;
    order = orders[key - 1];

    while (!AtEnd(&it)) {
        unsigned int existing = Key(it.block->items[it.index]);
        if (self->priorities[key - 1] < self->priorities[existing - 1]) {
            fn_82ACBA08(&it, (int)node);
            return;
        }
        if (order <= orders[existing - 1] && order < orders[existing - 1]) {
            fn_82ACBA08(&it, (int)node);
            return;
        }
        fn_82ACB180(&it);
    }
    if ((array->empty & 1) == 0) {
        block = (Block_82ACDAB8 *)((array->block & ~1u) - 4);
    }
    if (block == 0 || block->count + 1 > block->capacity) {
        block = fn_82AD6090(array, 1);
    }
    index = block->count++;
    block->items[index] = node;
}
