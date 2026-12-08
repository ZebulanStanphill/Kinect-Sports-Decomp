typedef struct Node_8297AA48 {
    unsigned char pad0[4];
    unsigned int type;
    int next;
    unsigned int reg;
    unsigned char pad10[0x20];
    int link;
    unsigned char pad34[4];
    int alias;
    unsigned char pad3C[0x1c];
    unsigned int priority;
} Node_8297AA48;

typedef struct Compiler_8297AA48 {
    unsigned char pad0[0x14];
    Node_8297AA48 **nodes;
    unsigned char pad18[0xb4];
    unsigned int flags;
} Compiler_8297AA48;

typedef struct Source_8297AA48 {
    unsigned char pad0[0x3c];
    int line;
} Source_8297AA48;

typedef struct Allocator_8297AA48 {
    unsigned int type;
    unsigned int limit;
    unsigned int *firstUse;
    unsigned int *lastUse;
    int *assigned;
    int *component;
    int *componentNode;
    int *chains;
    unsigned int *registers;
    unsigned int registerCount;
    unsigned char pad28[4];
    unsigned int candidateCount;
    unsigned char pad30[0xc];
    unsigned int *conflictCount;
    unsigned int *conflictStart;
    int *conflicts;
    unsigned char pad48[0x14];
    Source_8297AA48 *source;
    unsigned int options;
} Allocator_8297AA48;

typedef struct Swizzle_8297AA48 {
    int component[4];
} Swizzle_8297AA48;

extern void fn_82975B00(Compiler_8297AA48 *compiler, int line, int code, const char *format, ...);
extern unsigned int fn_8296C8C8(Compiler_8297AA48 *compiler, Allocator_8297AA48 *allocator,
                                unsigned int index, unsigned int reg, int arg, Swizzle_8297AA48 *swizzle,
                                unsigned int limit);

static __forceinline int IsBlocked(Allocator_8297AA48 *allocator, unsigned int var, unsigned int reg)
{
    int *conflict = &allocator->conflicts[allocator->conflictStart[var]];
    unsigned int count = allocator->conflictCount[var];
    unsigned int j;
    for (j = 0; j < count; j++) {
        if (reg == allocator->assigned[conflict[j]]) {
            break;
        }
    }
    return j < count;
}

int fn_8297AA48(Compiler_8297AA48 *compiler, Allocator_8297AA48 *allocator, unsigned int index, int arg,
                unsigned int other, unsigned int forced)
{
    Node_8297AA48 *node;
    unsigned int chosen;
    unsigned int cost;
    Swizzle_8297AA48 best;
    Swizzle_8297AA48 swizzle;

    if (compiler->nodes[index]->alias != -1) {
        index = compiler->nodes[index]->alias;
    }
    node = compiler->nodes[index];
    if (allocator->type == node->type && allocator->assigned[node->reg] == -1 &&
        (allocator->firstUse[node->reg] >= allocator->limit ||
         allocator->lastUse[node->reg] >= allocator->limit)) {
        unsigned int i;
        chosen = -1;
        cost = -1;
        if (forced == -1) {
            for (i = 0; i < allocator->candidateCount; i++) {
                unsigned int reg = allocator->registers[i];
                unsigned int result;
                if (IsBlocked(allocator, node->reg, reg)) {
                    continue;
                }
                if (other != -1 && IsBlocked(allocator, compiler->nodes[other]->reg, reg)) {
                    continue;
                }
                result = fn_8296C8C8(compiler, allocator, index, reg, arg, &swizzle, cost);
                if (result < cost) {
                    chosen = reg;
                    cost = result;
                    best = swizzle;
                    if (result == 0) {
                        break;
                    }
                }
            }
        } else {
            chosen = allocator->registers[forced];
            cost = fn_8296C8C8(compiler, allocator, index, chosen, arg, &best, cost);
        }
        if (cost == -1) {
            if (allocator->options & 0x40000000) {
                fn_82975B00(compiler, allocator->source->line, 0xfa4,
                            "program too complex; there are more active values than registers");
            }
            return 0x80004005;
        }
        allocator->assigned[node->reg] = chosen;
        if ((compiler->flags & 4) && chosen < allocator->registerCount) {
            unsigned int k;
            for (k = 0; allocator->registers[k] != chosen; k++) {
            }
            for (k++; k < allocator->registerCount; k++) {
                allocator->registers[k - 1] = allocator->registers[k];
            }
            allocator->registers[allocator->registerCount - 1] = chosen;
        }
        for (i = 0; i < 4; i++) {
            unsigned int slot = node->reg * 4 + i;
            int member = allocator->componentNode[slot];
            if (member != -1) {
                int component = best.component[i];
                int *link;
                allocator->component[slot] = component;
                link = &allocator->chains[chosen * 4 + component];
                while (*link != -1 && compiler->nodes[*link]->priority > compiler->nodes[member]->priority) {
                    link = &compiler->nodes[*link]->link;
                }
                compiler->nodes[member]->link = *link;
                *link = member;
            }
        }
    }
    if (node->next != -1) {
        int hr = fn_8297AA48(compiler, allocator, node->next, 0, -1, -1);
        if (hr < 0) {
            return hr;
        }
    }
    return 0;
}
