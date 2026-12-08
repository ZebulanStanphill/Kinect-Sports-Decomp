typedef struct Link_82B196F0 {
    unsigned int prev; /* 0x00 */
    unsigned int next; /* 0x04: tagged link, bit 0 set = end of list */
} Link_82B196F0;

typedef struct Instr_82B196F0 {
    int pad0;
    int pad4;
    unsigned int pad08_hi : 5; /* 0x08 */
    unsigned int marked : 1;
    unsigned int pad08_lo : 26;
    char pad0C[0x14];
    struct Instr_82B196F0 *partner; /* 0x20 */
    int pad24;
    unsigned int next; /* 0x28: tagged link, bit 0 set = end of list */
} Instr_82B196F0;

typedef struct Block_82B196F0 {
    Link_82B196F0 link; /* 0x00 */
    char pad08[8];
    Link_82B196F0 lists[3]; /* 0x10, 0x18, 0x20 */
    char pad28[4];
    unsigned int id; /* 0x2c */
    char pad30[0x20];
    void *body; /* 0x50 */
} Block_82B196F0;

typedef struct Compiler_82B196F0 {
    Link_82B196F0 blocks; /* 0x00 */
} Compiler_82B196F0;

extern void fn_82B18218(Compiler_82B196F0 *compiler, void *block, unsigned char *dirty);

static __forceinline Block_82B196F0 *FirstBlock(Compiler_82B196F0 *compiler)
{
    if (compiler->blocks.next & 1) {
        return 0;
    }
    return (Block_82B196F0 *)compiler->blocks.next;
}

static __forceinline Block_82B196F0 *NextBlock(Block_82B196F0 *block)
{
    unsigned int next = ((Block_82B196F0 *)((unsigned int)block & ~1u))->link.next;

    if (next & 1) {
        return 0;
    }
    return (Block_82B196F0 *)next;
}

static __forceinline unsigned char IsMarked(Instr_82B196F0 *instr)
{
    return instr->marked;
}

static __forceinline Instr_82B196F0 *ListFirst(Link_82B196F0 *list)
{
    if (list->next & 1) {
        return 0;
    }
    return (Instr_82B196F0 *)list->next;
}

static __forceinline Instr_82B196F0 *NextInstr(Instr_82B196F0 *instr)
{
    unsigned int next = ((Instr_82B196F0 *)((unsigned int)instr & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Instr_82B196F0 *)next;
}

static __forceinline Instr_82B196F0 *FirstInBlock(Block_82B196F0 *block, Link_82B196F0 **list)
{
    unsigned int next;

    if ((block->lists[0].next & 1) != 0) {
        if ((block->lists[1].next & 1) != 0) {
            next = block->lists[2].next;
            *list = &block->lists[2];
        } else {
            next = block->lists[1].next;
            *list = &block->lists[1];
        }
    } else {
        next = block->lists[0].next;
        *list = &block->lists[0];
    }
    return (Instr_82B196F0 *)((next & 1) ? 0 : next);
}

static __forceinline Instr_82B196F0 *NextList(Block_82B196F0 *block, Link_82B196F0 **list)
{
    if (*list == &block->lists[2]) {
        return 0;
    }
    if (*list == &block->lists[1] || (block->lists[1].next & 1) != 0) {
        *list = &block->lists[2];
    } else {
        *list = &block->lists[1];
    }
    return ListFirst(*list);
}

void fn_82B196F0(Compiler_82B196F0 *compiler, unsigned int id)
{
    Block_82B196F0 *block;
    Instr_82B196F0 *instr;
    Link_82B196F0 *list;
    unsigned char dirty;

    for (block = FirstBlock(compiler); block != 0; block = NextBlock(block)) {
        if (block->id == id) {
            dirty = 0;
            fn_82B18218(compiler, block->body, &dirty);
            instr = FirstInBlock(block, &list);
            for (;;) {
                for (; instr != 0; instr = NextInstr(instr)) {
                    if (IsMarked(instr)) {
                        instr->marked = 0;
                        instr->partner->marked = 0;
                    }
                }
                if (list == &block->lists[2]) {
                    break;
                }
                if (list == &block->lists[1] || (block->lists[1].next & 1) != 0) {
                    list = &block->lists[2];
                } else {
                    list = &block->lists[1];
                }
                instr = ListFirst(list);
                if (instr == 0) {
                    break;
                }
            }
        }
    }
    instr = FirstInBlock(FirstBlock(compiler), &list);
    for (;;) {
        for (; instr != 0; instr = NextInstr(instr)) {
            if (IsMarked(instr)) {
                instr->marked = 0;
            }
        }
        if (list == &FirstBlock(compiler)->lists[2]) {
            break;
        }
        if (list == &FirstBlock(compiler)->lists[1] || (FirstBlock(compiler)->lists[1].next & 1) != 0) {
            list = &FirstBlock(compiler)->lists[2];
        } else {
            list = &FirstBlock(compiler)->lists[1];
        }
        instr = ListFirst(list);
        if (instr == 0) {
            break;
        }
    }
}
