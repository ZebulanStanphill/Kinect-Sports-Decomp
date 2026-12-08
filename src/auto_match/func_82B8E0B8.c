typedef struct Node_82ABE0E8 Node_82ABE0E8;

typedef struct Operand_82B8E0B8 {
    struct Operand_82B8E0B8 *next;    /* 0x0 */
    struct Operand_82B8E0B8 *nextUse; /* 0x4 */
} Operand_82B8E0B8;

struct Node_82ABE0E8 {
    Operand_82B8E0B8 *uses;
    unsigned int reserved;
    unsigned int bits;
};

typedef struct Owner_82B8E0B8 Owner_82B8E0B8;

typedef struct Block_82B8E0B8 {
    int reserved[2];
    unsigned int count;      /* 0x8 */
    unsigned int capacity;   /* 0xc */
    Node_82ABE0E8 *items[1]; /* 0x10 */
} Block_82B8E0B8;

typedef struct Array_82B8E0B8 {
    unsigned int block; /* 0x0 */
    unsigned int empty; /* 0x4 */
} Array_82B8E0B8;

extern unsigned int fn_82ABDD90(Owner_82B8E0B8 *, unsigned int, unsigned int, unsigned int);
extern Node_82ABE0E8 *fn_82AD2020(Owner_82B8E0B8 *, void *);
extern Block_82B8E0B8 *fn_82AD6090(Array_82B8E0B8 *, int);
extern void fn_82B8D5B0(Owner_82B8E0B8 *, Operand_82B8E0B8 *, int);

static __forceinline void Append(Array_82B8E0B8 *array, Node_82ABE0E8 *node)
{
    Block_82B8E0B8 *block;

    if (!(array->empty & 1)) {
        block = (Block_82B8E0B8 *)((array->block & ~1u) - 4);
        if (block && block->count + 1 <= block->capacity) {
            goto haveSpace;
        }
    }
    block = fn_82AD6090(array, 1);
haveSpace:
    {
        Node_82ABE0E8 **slot = block->items + block->count++;
        *slot = node;
    }
}

void fn_82B8E0B8(Owner_82B8E0B8 *owner, Node_82ABE0E8 *node, Array_82B8E0B8 *array)
{
    unsigned int bits = node->bits;
    unsigned int opcode = (bits >> 7) & 0x7f;
    Node_82ABE0E8 *linked = 0;
    Operand_82B8E0B8 *use;

    if (opcode == 0x54) {
        unsigned int offset = fn_82ABDD90(owner, 0x54, (bits >> 19) & 7, (bits >> 14) & 7);
        unsigned int pointer = *(unsigned int *)(offset + ((char *)node - 0x10));
        unsigned int address = *(unsigned int *)(pointer & ~1u);
        linked = fn_82AD2020(owner, address & 1 ? 0 : (void *)((address & ~1u) - 4));
    } else if (opcode == 0x55) {
        unsigned int offset = fn_82ABDD90(owner, 0x55, 0, 0);
        linked = *(Node_82ABE0E8 **)(offset + ((char *)node - 0x14));
    }
    node->bits = bits | 0x4000000;
    if (array) {
        Append(array, node);
    } else {
        for (use = node->uses; use; use = use->nextUse) {
            fn_82B8D5B0(owner, use, 0);
        }
    }
    if (linked && !(linked->bits & 0x4000000)) {
        linked->bits |= 0x4000000;
        if (array) {
            Append(array, linked);
        } else {
            for (use = linked->uses; use; use = use->nextUse) {
                fn_82B8D5B0(owner, use, 0);
            }
        }
    }
}
