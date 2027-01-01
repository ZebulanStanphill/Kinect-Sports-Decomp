typedef unsigned int uint;

typedef struct Node {
    uint flags, set, parent, reg, component, source;
    int negated;
    uint field1c;
    double value;
    uint pad28[2], alias, order, field38, locked, select, field44, producer;
} Node;

typedef struct Group {
    uint packed, total, *list, count, *indices;
} Group;

typedef struct Set {
    uint field0, flags;
} Set;

typedef struct Shader {
    uint field0, setCount, nodeCount, groupCount;
    Set **sets;
    Node **nodes;
    Group **groups;
    char pad1c[0x5c];
    uint constants;
    char pad7c[12];
    uint temps;
} Shader;

extern int fn_8296CF68(Shader *);
extern int fn_82965778(Shader *, uint, uint);
extern uint fn_82964628(Shader *, uint, uint, uint, double);
extern void fn_8296D7F0(Shader *);
extern void *memcpy(void *, const void *, uint);
extern const double lbl_82005710;

static __forceinline int live(Node *node)
{
    return node->source != -1 || node->negated;
}

static __forceinline int vectorOp(uint op)
{
    return (op & 0xf0000000) >= 0x10000000 && (op & 0xf0000000) <= 0x40000000;
}

static __forceinline void compact(Group *g, uint rows, uint kept)
{
    uint row;
    for (row = 0; row < rows; row++)
        memcpy(g->list + row * kept, g->list + row * g->count, kept * sizeof(uint));
    g->packed = kept ? (g->packed & 0xfff00000) | (kept & 0xfffff) : 0;
    g->count = kept;
    g->total = rows * kept;
}

static __forceinline void keep(Group *g, uint rows, uint dest, uint src)
{
    uint row;
    g->indices[dest] = g->indices[src];
    for (row = 0; row < rows; row++)
        g->list[row * g->count + dest] = g->list[row * g->count + src];
}

int fn_8296FF60(Shader *shader)
{
    Shader *s = shader;
    uint i, j, k, row, rows, kept, op;
    uint zero, one;
    int changed, remap;
    double z;
    fn_8296CF68(s);
    for (i = 0; i < s->nodeCount; i++)
        shader->nodes[i]->alias = i;
    changed = 0;
    zero = one = -1;
    z = lbl_82005710;
    for (i = 0; i < s->groupCount; i++) {
        Group *g = shader->groups[i];
        if (!(g->packed & 0xfff00000) || (g->packed & 0xf0000000) < 0x10000000 ||
            (g->packed & 0xf0000000) > 0x40000000)
            continue;
        rows = g->total / (g->packed & 0xfffff);
        for (row = 0; row < rows; row++) {
            uint matched = 0;
            for (j = 0; j < g->count; j++) {
                uint input = g->list[g->count * row + j];
                Node *output = s->nodes[g->indices[j]];
                uint src;
                int neg;
                if (!(s->nodes[input]->flags & 1))
                    continue;
                src = output->source;
                neg = output->negated;
                if (src != -1)
                    do {
                        Group *producer = s->groups[s->nodes[src]->producer];
                        for (k = 0; k < producer->count; k++)
                            if (producer->indices[k] == src)
                                break;
                        if (neg) {
                            if (fn_82965778(s, input, producer->list[k])) {
                                output->select = 1;
                                matched++;
                                break;
                            }
                        } else if (fn_82965778(s, producer->list[k], input)) {
                            output->select = 0;
                            matched++;
                            break;
                        }
                        neg = s->nodes[src]->negated;
                        src = s->nodes[src]->source;
                    } while (src != -1);
            }
            if (matched != g->count)
                continue;
            for (j = 0; j < g->count; j++) {
                Node *output = s->nodes[g->indices[j]];
                Node *input = s->nodes[g->list[g->count * row + j]];
                if (output->select) {
                    if ((s->sets[input->set]->flags & 0x100) && input->value == 1.0)
                        continue;
                    if (one == -1)
                        one = fn_82964628(s, s->constants, 0, 0, 1.0);
                    g->list[row * g->count + j] = one;
                } else {
                    if ((s->sets[input->set]->flags & 0x100) && input->value == z)
                        continue;
                    if (zero == -1)
                        zero = fn_82964628(s, s->constants, 0, 0, z);
                    g->list[row * g->count + j] = zero;
                }
                changed = 1;
            }
        }
    }
    remap = 0;
    for (i = 0; i < s->nodeCount; i++)
        shader->nodes[i]->alias = i;
    for (i = 0; i < s->groupCount; i++) {
        Group *g = s->groups[i];
        if (!(g->packed & 0xfff00000))
            continue;
        for (j = 0; j < g->count; j++) {
            Node *n = s->nodes[g->indices[j]];
            uint src = n->source;
            int neg = n->negated;
            while (src != -1) {
                Node *p = s->nodes[src];
                if (!(p->flags & 0x80))
                    break;
                if ((!neg && p->value == z) || (neg && p->value != z)) {
                    neg = s->nodes[src]->negated;
                    src = s->nodes[src]->source;
                } else {
                    neg = 0;
                    src = -1;
                }
                changed = 1;
            }
            n->source = src;
            n->negated = neg;
        }
        op = g->packed & 0xfff00000;
        switch (op) {
        case 0x10f00000:
        case 0x11400000:
            kept = 0;
            for (j = 0; j < g->count; j++) {
                Node *input = s->nodes[g->list[j]], *output = s->nodes[g->indices[j]];
                if ((s->sets[input->set]->flags & 0x100) && input->parent == -1) {
                    output->flags |= 0x80;
                    output->value = input->value != z ? 1.0 : z;
                } else if ((input->flags & 4) && (input->flags & 8)) {
                    output->flags |= 0x80;
                    output->value = z;
                } else
                    output->flags &= ~0x80;
                if (!(output->flags & 0x80)) {
                    g->indices[kept] = g->indices[j];
                    g->list[kept] = g->list[j];
                    kept++;
                }
            }
            if (kept != g->count) {
                g->packed = kept ? 0x10f00000 | (kept & 0xfffff) : 0;
                g->total = kept;
                g->count = kept;
                changed = 1;
            }
            break;
        case 0x20700000:
        case 0x20800000:
            rows = g->total / (g->packed & 0xfffff);
            kept = 0;
            for (j = 0; j < g->count; j++) {
                Node *n = s->nodes[g->indices[j]];
                if (live(n)) {
                    uint a = g->list[j], b = g->list[j + g->count];
                    if (!live(s->nodes[a])) {
                        s->nodes[b]->set = s->temps;
                        n->alias = b;
                        remap = 1;
                    } else if (!live(s->nodes[b])) {
                        s->nodes[a]->set = s->temps;
                        n->alias = a;
                        remap = 1;
                    } else {
                        keep(g, rows, kept, j);
                        kept++;
                    }
                }
            }
            if (kept != g->count) {
                compact(g, rows, kept);
                changed = 1;
            }
            break;
        default:
            if (vectorOp(g->packed)) {
                rows = g->total / (g->packed & 0xfffff);
                kept = 0;
                for (j = 0; j < g->count; j++) {
                    if (live(s->nodes[g->indices[j]])) {
                        keep(g, rows, kept, j);
                        kept++;
                    }
                }
                if (kept != g->count) {
                    compact(g, rows, kept);
                    changed = 1;
                }
            } else if (g->count) {
                kept = 0;
                for (j = 0; j < g->count; j++)
                    if (live(s->nodes[g->indices[j]]))
                        kept++;
                if (!kept) {
                    g->packed = 0;
                    g->total = 0;
                    g->count = 0;
                    changed = 1;
                }
            }
            break;
        }
    }
    if (remap)
        fn_8296D7F0(s);
    return !changed;
}
