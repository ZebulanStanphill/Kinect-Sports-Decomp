typedef unsigned int uint;

typedef struct Instruction {
    uint opcode, inputs, *src, outputs, *dst;
} Instruction;

typedef struct Node {
    uint flags, set, index, reg, component;
    char pad14[12];
    double value;
    char pad28[16];
    uint alias, modifier;
    char pad40[8];
    uint producer;
    char pad4c[0x22];
    unsigned char channel, kind;
} Node;

typedef struct Set {
    uint index, flags;
} Set;

typedef struct Compiler {
    char pad[16];
    Set **sets;
    Node **nodes;
    Instruction **instructions;
    char pad1c[0x64];
    uint inputSet;
    char pad84[0x46];
    unsigned short version;
    char padcc[0x34];
    uint index;
    Instruction *current;
} Compiler;

extern const void *lbl_8315BDE4[];
extern const double lbl_8200E890;
extern int fn_8294AC48(Compiler *, Instruction *, const void *, Instruction **, uint *, uint *, uint *, uint,
                       int);
extern void *fn_82963998(uint);
extern Instruction *fn_829632A0(void *);
extern int fn_82963A30(Instruction *, uint, uint, uint, int);
extern int fn_829632F0(Instruction *, Instruction *);
extern void fn_82BA02A8(Instruction *);
extern void fn_829639F0(Instruction *);
extern void *memcpy(void *, const void *, uint);

static __forceinline void destroy(Instruction *ins)
{
    if (ins) {
        fn_82BA02A8(ins);
        fn_829639F0(ins);
    }
}

int fn_829992D0(Compiler *s, int direct)
{
    uint ids[10][4];
    Instruction *matched[16];
    uint channels[4];
    uint first[4], second[4];
    uint count;
    uint i;
    int alt, extended, result;
    void *mem;
    Instruction *ins;
    if (s->version >= 0x104)
        return 1;
    count = 0;
    channels[0] = 0;
    channels[1] = 1;
    channels[2] = 2;
    channels[3] = 3;
    if ((s->current->opcode & 0xfffff) != 3)
        return 1;
    /* The first nine pattern pointers immediately precede the named three-entry table. */
    for (i = 0; i < 9; i++) {
        result = fn_8294AC48(s, s->current, ((const void **)((uint)lbl_8315BDE4 - 0x24))[i], matched, &count,
                             ids[0], channels, 3, 0);
        if (!result)
            break;
    }
    extended = 0;
    alt = 0;
    if (i > 4)
        alt = 1;
    if (result) {
        for (i = 0; i < 3; i++) {
            result = fn_8294AC48(s, s->current, lbl_8315BDE4[i], matched, &count, ids[0], channels, 3, 0);
            if (!result)
                break;
        }
        alt = 0;
        if (i > 1)
            alt = 1;
        extended = 1;
        if (result)
            return 1;
    }
    for (i = 0; i < 3; i++) {
        uint index = ids[1][i];
        Node *node = s->nodes[index];
        uint ref;
        if (node->component != i)
            return 1;
        if (direct) {
            if (node->producer != -1 || node->set != s->inputSet || node->channel != i + 1 || node->kind != 5)
                return 1;
            first[i] = index;
            if (!alt) {
                if (node->modifier != 0x80000)
                    return 1;
                ref = node->alias;
            } else {
                if (node->modifier != 0)
                    return 1;
                ref = index;
            }
        } else {
            if (alt) {
                if (!(s->sets[node->set]->flags & 0x200))
                    return 1;
            } else {
                Instruction *producer;
                Node *constant;
                if (node->producer == -1)
                    return 1;
                producer = s->instructions[node->producer];
                if (producer->opcode != 0x20500003)
                    return 1;
                index = producer->src[i];
                node = s->nodes[index];
                if (!(s->sets[node->set]->flags & 0x200) || node->component != i)
                    return 1;
                constant = s->nodes[producer->src[i + 3]];
                if (!(s->sets[constant->set]->flags & 0x100) || constant->value != lbl_8200E890)
                    return 1;
            }
            first[i] = index;
            ref = index;
        }
        if (!(ids[3][i] == ref && ids[4][i] == ids[2][i] && ids[5][i] == ids[6][i] &&
              ids[4][i] == ids[5][i]) &&
            !(ids[4][i] == ref && ids[3][i] == ids[2][i] && ids[5][i] == ids[6][i] && ids[3][i] == ids[5][i]))
            return 1;
        second[i] = ids[2][i];
        if (extended && ids[5][i] != ids[7][i])
            return 1;
        if (s->nodes[second[i]]->component != i)
            return 1;
    }
    for (i = 0; i < count; i++)
        matched[i]->opcode = 0;
    mem = fn_82963998(0x74);
    ins = mem ? fn_829632A0(mem) : 0;
    if (!ins)
        return 0x8007000e;
    if (direct)
        result = fn_82963A30(ins, 0x72c00003, 6, s->current->outputs, 0);
    else
        result = fn_82963A30(ins, 0x72d00003, 9, s->current->outputs, 0);
    if (result < 0) {
        destroy(ins);
        return result;
    }
    result = fn_829632F0(ins, s->current);
    if (result < 0) {
        destroy(ins);
        return result;
    }
    memcpy(ins->dst, s->current->dst, s->current->outputs * 4);
    for (i = 0; i < 3; i++) {
        ins->src[i] = s->current->src[0];
        ins->src[i + 3] = second[i];
        if (!direct)
            ins->src[i + 6] = first[i];
    }
    destroy(s->instructions[s->index]);
    s->instructions[s->index] = ins;
    return result;
}
