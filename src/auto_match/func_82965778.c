typedef struct Node_82965778 {
    int pad0;
    unsigned int type; /* 0x04 */
    char pad8[0x28];
    unsigned int group; /* 0x30 */
    char pad34[0x14];
    unsigned int inst; /* 0x48 */
} Node_82965778;

typedef struct Type_82965778 {
    int pad0;
    unsigned int flags; /* 0x04 */
} Type_82965778;

typedef struct Inst_82965778 {
    unsigned int opcode; /* 0x00: kind in the top 12 bits */
    int pad4;
    unsigned int *values; /* 0x08 */
    unsigned int count;   /* 0x0c */
    unsigned int *groups; /* 0x10 */
} Inst_82965778;

typedef struct Ctx_82965778 {
    char pad0[0x10];
    Type_82965778 **types; /* 0x10 */
    Node_82965778 **nodes; /* 0x14 */
    Inst_82965778 **insts; /* 0x18 */
} Ctx_82965778;

int fn_82965778(Ctx_82965778 *ctx, unsigned int node, unsigned int other)
{
    unsigned int group = ctx->nodes[node]->group;
    Node_82965778 *target;
    Inst_82965778 *inst;
    unsigned int i;

    /* The first parameter is reused for the other node's group (the original's register order). */
    node = ctx->nodes[other]->group;

    if (group == node)
        return 1;
    target = ctx->nodes[node];
    if ((ctx->types[target->type]->flags & 2) != 0) {
        inst = ctx->insts[target->inst];
        if ((inst->opcode & 0xfff00000) == 0x10000000) {
            i = 0;
            if (inst->count != 0) {
                do {
                    if (inst->groups[i] == node)
                        break;
                    i++;
                } while (i < inst->count);
            }
            if (fn_82965778(ctx, group, inst->values[i]) != 0)
                return 1;
        }
        if ((inst->opcode & 0xfff00000) == 0x20500000) {
            i = 0;
            if (inst->count != 0) {
                do {
                    if (inst->groups[i] == node)
                        break;
                    i++;
                } while (i < inst->count);
            }
            if (fn_82965778(ctx, group, inst->values[i]) != 0)
                return 1;
            if (fn_82965778(ctx, group, inst->values[inst->count + i]) != 0)
                return 1;
        }
    }
    return 0;
}
