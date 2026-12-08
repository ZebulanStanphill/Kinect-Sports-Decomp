typedef struct Block_82AD2410 Block_82AD2410;

typedef struct Edge_82AD2410 {
    Block_82AD2410 *block;
    int pad4;
    struct Edge_82AD2410 *next;
} Edge_82AD2410;

typedef struct UseList_82AD2410 {
    unsigned int pad0;
    unsigned int first;
} UseList_82AD2410;

typedef struct Use_82AD2410 {
    char pad0[0x28];
    unsigned int next;
} Use_82AD2410;

struct Block_82AD2410 {
    char pad0[0xc];
    Edge_82AD2410 *edges;
    UseList_82AD2410 uses[3];
    unsigned int *sets;
    char pad2c[4];
    unsigned int pad30 : 13;
    unsigned int id : 19;
    Block_82AD2410 *parent;
    Block_82AD2410 *child;
    Block_82AD2410 *sibling;
};

typedef struct Iter_82AD2410 {
    Block_82AD2410 *root;
    Block_82AD2410 *cur;
} Iter_82AD2410;

extern Block_82AD2410 *fn_82AD1750(Iter_82AD2410 *it);
extern unsigned char fn_82AD15F0(unsigned int use);

static __forceinline unsigned int TestBit(unsigned int *set, unsigned int id)
{
    return set[(id >> 5) + 1] & (1 << (id & 31));
}

static __forceinline int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

int fn_82AD2410(void *ctx, Block_82AD2410 *root, Block_82AD2410 *other, unsigned char *noEdgesOut,
                unsigned char *usedOut, Block_82AD2410 **foundOut)
{
    Iter_82AD2410 it;
    Block_82AD2410 *node;
    Block_82AD2410 *found = 0;
    unsigned char noEdges = 0;
    unsigned char used = usedOut == 0;
    Edge_82AD2410 *edge;
    UseList_82AD2410 *list;
    unsigned int use;

    it.root = root;
    it.cur = root;
    while ((node = fn_82AD1750(&it)) != 0) {
        if (other != 0 && TestBit(node->sets, other->id) != 0) {
            Block_82AD2410 *next;
            Block_82AD2410 *n;

            for (n = node; n != it.root; n = n->parent) {
                next = n->sibling;
                if (next != 0) {
                    goto skip;
                }
            }
            next = 0;
        skip:
            it.cur = next;
            continue;
        }
        edge = node->edges;
        if (edge == 0 || edge->block == 0) {
            noEdges = 1;
        } else {
            for (; NotNull(edge); edge = edge->next) {
                Block_82AD2410 *b = edge->block;

                if (TestBit(b->sets, root->id) == 0 || (other != 0 && TestBit(b->sets, other->id) != 0)) {
                    if (found != 0) {
                        if (b != found) {
                            return 0;
                        }
                    } else {
                        found = b;
                    }
                }
            }
        }
        if (used) {
            continue;
        }
        if ((node->uses[0].first & 1) != 0) {
            if ((node->uses[1].first & 1) != 0) {
                use = node->uses[2].first;
                list = &node->uses[2];
            } else {
                use = node->uses[1].first;
                list = &node->uses[1];
            }
        } else {
            use = node->uses[0].first;
            list = &node->uses[0];
        }
        use = (use & 1) ? 0 : use;
        while (use != 0) {
            if (fn_82AD15F0(use)) {
                used = 1;
                break;
            }
            use = ((Use_82AD2410 *)(use & ~1))->next;
            if ((use & 1) == 0 && use != 0) {
                continue;
            }
            if (list == &node->uses[2]) {
                break;
            }
            if (list != &node->uses[1] && (node->uses[1].first & 1) == 0) {
                use = node->uses[1].first;
                list = &node->uses[1];
            } else {
                use = node->uses[2].first;
                list = &node->uses[2];
            }
            if ((use & 1) != 0) {
                break;
            }
        }
    }
    if (noEdges || found != 0) {
        *foundOut = found;
        if (usedOut != 0) {
            *usedOut = used;
        }
        *noEdgesOut = noEdges;
        return 1;
    }
    return 0;
}
