typedef unsigned int uint;

typedef struct Node {
    uint id, set, parent, reg, field10, source, component;
    char pad1c[0x14];
    uint flags, order, field38, locked;
    char pad40[8];
    uint limit, first, last, low, high, extra;
} Node;

typedef struct Group {
    uint pad[3], count;
    uint *indices;
} Group;

typedef struct Shader {
    uint pad[2], nodeCount, groupCount;
    void *sets;
    Node **nodes;
    Group **groups;
    char pad1c[0x10];
    uint regCount;
    char pad30[0x58];
    uint set;
    char pad8c[0xb4];
    uint components[4], limit, reg;
} Shader;

extern void *fn_8265C940(uint, uint);
extern void fn_8265C990(void *, uint);
extern uint fn_82964628(Shader *, uint, uint, uint, double);
extern void *memset(void *, int, uint);

int fn_829589F8(Shader *shader, uint pos, uint *out, uint count, const uint *exclude, uint excludedCount)
{
    Shader *s = shader;
    uint i, j, component;
    uint *limits = 0;
    int excluded = 0;
    int result;
    for (i = 0; i < excludedCount; ++i)
        if (s->reg == exclude[i])
            excluded = 1;
    if (s->limit <= pos || excluded) {
        for (i = 0; i < 4; i++)
            s->components[i] = -1;
        limits = fn_8265C940(s->regCount * sizeof(uint), 0x24810000);
        if (!limits)
            goto failed;
        memset(limits, 255, s->regCount * sizeof(uint));
        for (i = 0; i < s->nodeCount; i++) {
            Node *n = shader->nodes[i];
            if (s->set == n->set && n->parent == -1 && n->reg < s->regCount) {
                if (n->limit < pos && n->high >= pos)
                    limits[n->reg] = 0;
                if (n->limit >= pos && n->limit < limits[n->reg])
                    limits[n->reg] = n->limit;
            }
        }
        s->limit = 0;
        s->reg = 0;
        for (i = 0; i < s->regCount; ++i) {
            for (j = 0; j < excludedCount; ++j)
                if (i == exclude[j])
                    break;
            if (j < excludedCount)
                continue;
            if (s->limit < limits[i]) {
                s->reg = i;
                s->limit = limits[i];
            }
        }
        if (s->limit <= pos) {
            s->reg = s->regCount;
            s->limit = -1;
        }
    }
    component = count == 1 ? 3 : 0;
    for (i = 0; i < count; ++component, ++i) {
        Node *n;
        Group **groups;
        if (s->components[component] != -1)
            s->nodes[s->components[component]]->last = pos;
        s->components[component] = fn_82964628(s, s->set, s->reg, component, 0.0);
        if (s->components[component] == -1)
            goto failed;
        n = s->nodes[s->components[component]];
        n->locked = 0;
        n->flags = 0;
        n->limit = pos;
        n->last = s->limit;
        n->low = pos;
        n->high = pos;
        n->extra = 1;
        groups = s->groups;
        if (groups[pos]->count) {
            n->component = s->nodes[groups[pos]->indices[0]]->component;
            groups = s->groups;
            n->source = s->nodes[groups[pos]->indices[0]]->source;
        }
        if (out)
            out[i] = s->components[component];
    }
    result = 0;
done:
    fn_8265C990(limits, 0x24810000);
    return result;
failed:
    result = 0x8007000e;
    goto done;
}
