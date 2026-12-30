typedef struct Slot_8296CF68 {
    unsigned int word[4];
} Slot_8296CF68;

typedef struct RegisterSet_8296CF68 {
    int field0;
    unsigned int flags; /* 0x04 */
    char pad08[8];
    unsigned int regCount; /* 0x10 */
    char pad14[0xc];
    Slot_8296CF68 *slots; /* 0x20 */
    char pad24[4];
    unsigned int minReg; /* 0x28 */
    unsigned int maxReg; /* 0x2c */
    unsigned int used;   /* 0x30 */
} RegisterSet_8296CF68;

typedef struct Node_8296CF68 {
    int field0;
    unsigned int set; /* 0x04 */
    int field8;
    unsigned int reg; /* 0x0c */
    char pad10[0x24];
    unsigned int order; /* 0x34 */
    char pad38[4];
    unsigned int locked; /* 0x3c */
    char pad40[8];
    unsigned int limit; /* 0x48 */
    unsigned int first; /* 0x4c */
    unsigned int last;  /* 0x50 */
    unsigned int low;   /* 0x54 */
    unsigned int high;  /* 0x58 */
    unsigned int extra; /* 0x5c */
} Node_8296CF68;

typedef struct Group_8296CF68 {
    unsigned int packed; /* 0x00 */
    unsigned int total;  /* 0x04 */
    int *list;           /* 0x08 */
    unsigned int count;  /* 0x0c */
    int *indices;        /* 0x10 */
} Group_8296CF68;

typedef struct Shader_8296CF68 {
    int field0;
    unsigned int setCount;       /* 0x04 */
    unsigned int nodeCount;      /* 0x08 */
    unsigned int groupCount;     /* 0x0c */
    RegisterSet_8296CF68 **sets; /* 0x10 */
    Node_8296CF68 **nodes;       /* 0x14 */
    Group_8296CF68 **groups;     /* 0x18 */
    char pad1c[0xb0];
    unsigned int options; /* 0xcc */
    char padd0[8];
    int notify; /* 0xd8 */
    int packed; /* 0xdc */
} Shader_8296CF68;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *block, unsigned int tag);
extern void fn_82968610(Shader_8296CF68 *shader, int node, unsigned int pos);
extern void fn_829686B0(Shader_8296CF68 *shader, int node, unsigned int pos);
extern int fn_82968730(Shader_8296CF68 *shader);
void *memset(void *dst, int value, unsigned int size);

int fn_8296CF68(Shader_8296CF68 *shader)
{
    Shader_8296CF68 *self = shader;
    unsigned int i;
    unsigned int k;
    unsigned int total;
    unsigned int offset;
    unsigned int flags;
    Slot_8296CF68 *slots;
    RegisterSet_8296CF68 *set;
    Node_8296CF68 *node;
    Node_8296CF68 *a;
    Node_8296CF68 *b;
    Node_8296CF68 *other;
    Group_8296CF68 *group;

    for (i = 0; i < self->setCount; i++) {
        set = self->sets[i];
        set->minReg = -1;
        set->maxReg = 0;
        set->used = 0;
        set->slots = 0;
    }
    for (i = 0; i < self->nodeCount; i++) {
        node = self->nodes[i];
        node->order = i;
        node->low = -1;
        node->high = 0;
        node->extra = 0;
        node->limit = -1;
        node->first = -1;
        node->last = -1;
    }

    slots = 0;
    if (self->packed != 0) {
        for (i = 0; i < self->setCount; i++)
            self->sets[i]->regCount = 0;
        {
            unsigned int n;
            for (n = 0; n < self->nodeCount; n++) {
                Node_8296CF68 *p = self->nodes[n];
                set = self->sets[p->set];
                if ((set->flags & 0x40) == 0 && (set->flags & 0x2) != 0) {
                    if (set->regCount < p->reg + 1)
                        set->regCount = p->reg + 1;
                }
            }
        }
        total = 0;
        for (i = 0; i < self->setCount; i++)
            total += self->sets[i]->regCount;
        slots = fn_8265C940(total * sizeof(Slot_8296CF68), 0x24810000);
        if (slots == 0)
            return 0x8007000e;
        memset(slots, 0xff, total * sizeof(Slot_8296CF68));
        offset = 0;
        for (i = 0; i < self->setCount; i++) {
            self->sets[i]->slots = self->sets[i]->regCount != 0 ? &slots[offset] : 0;
            offset += self->sets[i]->regCount;
        }
    }

    for (i = 0; i < self->groupCount; i++) {
        group = self->groups[i];
        if (group != 0 && (group->packed & 0xfff00000) != 0) {
            {
                unsigned int m;
                for (m = 0; m < group->total; m++)
                    fn_82968610(self, group->list[m], i);
            }
            for (k = 0; k < group->count; k++)
                fn_829686B0(self, group->indices[k], i);
            if ((group->packed & 0xfff00000) == 0x10000000 && (self->options & 0x4) == 0) {
                for (k = 0; k < group->count; k++) {
                    a = self->nodes[group->indices[k]];
                    b = self->nodes[group->list[k]];
                    flags = self->sets[a->set]->flags;
                    if ((flags & 0x1020) == 0 && (flags & 0x1) != 0 && b->locked == 0) {
                        unsigned int order = a->order;

                        a->order = b->order;
                        b->order = order;
                    }
                }
            }
        }
    }

    {
        unsigned int n;
        for (n = 0; n < self->nodeCount; n++) {
            node = self->nodes[n];
            set = self->sets[node->set];
            if (node->low > set->minReg)
                node->low = set->minReg;
            if (node->high < set->maxReg)
                node->high = set->maxReg;
        }
    }

    if (self->packed != 0) {
        for (i = 0; i < self->nodeCount; i++) {
            node = self->nodes[i];
            if (node->first != -1) {
                other = self->nodes[node->first];
                node->first = other->high;
                if (node->first <= other->limit)
                    node->first = other->limit + 1;
            } else {
                node->first = 0;
            }
            if (node->last != -1) {
                other = self->nodes[node->last];
                node->last = other->low;
                if (node->last > other->limit)
                    node->last = other->limit;
            } else {
                node->last = -1;
            }
        }
    }

    if (self->notify != 0)
        fn_82968730(self);
    fn_8265C990(slots, 0x24810000);
    return 0;
}
