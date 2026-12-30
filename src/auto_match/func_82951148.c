typedef struct RegisterSet_82951148 {
    int field0;
    unsigned int flags; /* 0x04 */
} RegisterSet_82951148;

typedef struct Node_82951148 {
    unsigned int info; /* 0x00 */
    unsigned int set;  /* 0x04 */
    int field08;       /* 0x08 */
    unsigned int reg;  /* 0x0c */
    char pad10[0x28];
    unsigned int alias; /* 0x38 */
    unsigned int flags; /* 0x3c */
} Node_82951148;

typedef struct Group_82951148 {
    unsigned int packed;   /* 0x00 */
    unsigned int total;    /* 0x04 */
    unsigned int *list;    /* 0x08 */
    unsigned int count;    /* 0x0c */
    unsigned int *indices; /* 0x10 */
} Group_82951148;

typedef struct Shader_82951148 Shader_82951148;

typedef struct ShaderVtbl_82951148 {
    void *slots[8];
    int (*Validate)(Shader_82951148 *self, Group_82951148 *inst, int arg); /* 0x20 */
} ShaderVtbl_82951148;

struct Shader_82951148 {
    ShaderVtbl_82951148 *vt; /* 0x00 */
    char pad04[0xc];
    RegisterSet_82951148 **sets; /* 0x10 */
    Node_82951148 **nodes;       /* 0x14 */
    Group_82951148 **groups;     /* 0x18 */
    char pad1c[0x50];
    unsigned int options; /* 0x6c */
    char pad70[0x18];
    unsigned int defaultSet; /* 0x88 */
};

typedef union OpCode_82951148 {
    unsigned int raw;

    struct {
        unsigned int op : 12;
        unsigned int width : 20;
    } bits;
} OpCode_82951148;

extern int fn_82950FD0(Shader_82951148 *shader, unsigned int node, Group_82951148 **outGroup,
                       unsigned int *outNode);
extern void *fn_82963998(unsigned int size);
extern Group_82951148 *fn_829632A0(void *mem);
extern int fn_82963A30(Group_82951148 *inst, unsigned int op, unsigned int total, unsigned int count,
                       int flag);
extern int fn_829632F0(Group_82951148 *dst, Group_82951148 *src);
extern int fn_82963D50(Group_82951148 *dst, Group_82951148 *src);
extern void fn_82BA02A8(Group_82951148 *inst);
extern void fn_829639F0(Group_82951148 *inst);
void *memcpy(void *dst, const void *src, unsigned int size);
void *memset(void *dst, int value, unsigned int size);
#pragma intrinsic(memset)

int fn_82951148(Shader_82951148 *shader, unsigned int *srcNodes, unsigned int *src2, unsigned int *dstNodes,
                unsigned int *src1, Group_82951148 *group, Group_82951148 *targetGroup,
                unsigned int groupIndex)
{
    Group_82951148 *defs[4];
    unsigned int defNodes[4];
    Group_82951148 *firstDef;
    Group_82951148 *inst;
    OpCode_82951148 op;
    unsigned int width = group->packed & 0xfffff;
    unsigned int i;
    unsigned int j;
    int hr;
    int bad;
    Node_82951148 *n0;
    Node_82951148 *nd;
    Node_82951148 *n2;

    memset(defs, 0, sizeof(defs));
    if ((shader->options & 0x20) == 0) {
        for (i = 0; i < width; i++) {
            hr = fn_82950FD0(shader, srcNodes[i], &defs[i], &defNodes[i]);
            if (hr != 0)
                return hr;
        }
        for (i = 0; i < width; i++) {
            if (shader->nodes[defNodes[i]]->alias != dstNodes[i] ||
                (shader->nodes[dstNodes[i]]->flags & 0x1f0000) != 0 || defs[i] != defs[0])
                return 1;
        }
        for (i = 0; i < defs[0]->count; i++) {
            int missing = 1;
            for (j = 0; j < width; j++) {
                if (defs[0]->indices[i] == srcNodes[j])
                    missing = 0;
            }
            if (missing)
                return 1;
        }
    } else {
        for (i = 0; i < width; i++) {
            Node_82951148 *srcNode = shader->nodes[srcNodes[i]];
            Node_82951148 *dstNode;

            if (srcNode->alias != dstNodes[i] || (srcNode->flags & 0x1f0000) != 0x10000)
                return 1;
            dstNode = shader->nodes[dstNodes[i]];
            if ((dstNode->flags & 0x1f0000) != 0)
                return 1;
            if ((dstNode->flags & 0x200) == 0 && ((dstNode->info & 4) == 0 || (dstNode->info & 0x10) == 0))
                return 1;
        }
    }

    firstDef = defs[0];
    inst = fn_82963998(0x74);
    inst = inst != 0 ? fn_829632A0(inst) : 0;
    if (inst == 0)
        return 0x8007000e;

    op.bits.width = width;
    op.bits.op = 0x701;
    hr = fn_82963A30(inst, op.raw, width * 3, width, 0);
    if (hr < 0)
        return hr;
    hr = fn_829632F0(inst, group);
    if (hr < 0)
        return hr;

    memcpy(inst->indices, targetGroup->indices, width * 4);
    memcpy(inst->list, dstNodes, width * 4);
    memcpy(&inst->list[width * 2], src2, width * 4);
    memcpy(&inst->list[width], src1, width * 4);

    bad = 0;
    n0 = shader->nodes[inst->list[0]];
    nd = shader->nodes[inst->indices[0]];
    n2 = shader->nodes[inst->list[width * 2]];
    if (((nd->set == n0->set && nd->reg == n0->reg) || (nd->set == n2->set && nd->reg == n2->reg) ||
         nd->set != shader->defaultSet) &&
        (shader->options & 0x20) == 0) {
        bad = 1;
    }

    if (shader->vt->Validate(shader, inst, 0) != 0 ||
        (((shader->sets[nd->set]->flags & 0x20) != 0 || bad) && (shader->options & 0x20) == 0)) {
        fn_82BA02A8(inst);
        fn_829639F0(inst);
        return 1;
    }

    hr = fn_82963D50(shader->groups[groupIndex], inst);
    if (hr < 0)
        return hr;

    fn_82BA02A8(inst);
    fn_829639F0(inst);
    group->packed = 0;
    if (firstDef != 0)
        firstDef->packed = 0;
    return 0;
}
