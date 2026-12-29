extern void *memset(void *, int, unsigned int);

typedef struct Node_82994508 {
    unsigned int flags, set, index, reg, component;
} Node_82994508;

typedef struct Instr_82994508 {
    unsigned int opcode, srcCount, *src, dstCount, *dst;
} Instr_82994508;
typedef struct Compiler_82994508 Compiler_82994508;

typedef struct Vtable_82994508 {
    char pad[0x154];
    int (*allocate)(Compiler_82994508 *, unsigned int, unsigned int *, unsigned int, int, int);
} Vtable_82994508;

struct Compiler_82994508 {
    Vtable_82994508 *vt;
    char pad04[0x10];
    Node_82994508 **nodes;
    char pad18[0xe8];
    unsigned int index;
    Instr_82994508 *current;
};

extern void *fn_82963998(unsigned int);
extern Instr_82994508 *fn_829632A0(void *);
extern int fn_82963A30(Instr_82994508 *, unsigned int, unsigned int, unsigned int, int);
extern int fn_829632F0(Instr_82994508 *, Instr_82994508 *);

int fn_82994508(Compiler_82994508 *self, Instr_82994508 **out, unsigned int width, unsigned int count)
{
    unsigned int temp[4], byComponent[4];
    unsigned int i, j, n, *source;
    void *memory;
    int hr;
    for (i = 0; i < count; i++) {
        if (self->nodes[self->current->dst[0]]->set == self->nodes[self->current->src[i * width]]->set &&
            self->nodes[self->current->dst[0]]->reg == self->nodes[self->current->src[i * width]]->reg)
            break;
    }
    if (i == count)
        return 0;
    source = &self->current->src[i * width];
    n = 0;
    memset(byComponent, -1, sizeof(byComponent));
    for (i = 0; i < width; i++)
        byComponent[self->nodes[source[i]]->component] = source[i];
    for (i = 0; i < 4; i++)
        n += -1 != byComponent[i];
    hr = self->vt->allocate(self, self->index, temp, 4, 0, 0);
    if (hr < 0)
        return hr;
    memory = fn_82963998(0x74);
    *out = memory ? fn_829632A0(memory) : 0;
    if (!*out)
        return 0x8007000e;
    hr = fn_82963A30(*out, 0x10000000 | (n & 0xfffff), n, n, 0);
    if (hr < 0)
        return hr;
    hr = fn_829632F0(*out, self->current);
    if (hr < 0)
        return hr;
    j = 0;
    for (i = 0; i < 4; i++) {
        unsigned int src = byComponent[i];
        if (src != -1) {
            (*out)->dst[j] = temp[i];
            (*out)->src[j] = src;
            j++;
        }
    }
    for (i = 0; i < width; i++)
        source[i] = temp[self->nodes[source[i]]->component];
    return 0;
}
