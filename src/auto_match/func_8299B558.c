#include <string.h>

typedef struct Instr_8299B558 {
    unsigned int op;    /* type in the top 12 bits, operand count in the low 20 */
    unsigned int numSrc;
    unsigned int *src;
} Instr_8299B558;

typedef struct Reg_8299B558 {
    char pad00[4];
    unsigned int space; /* 0x04 */
    char pad08[8];
    unsigned int index; /* 0x10 */
    char pad14[0x28];
    unsigned int flags; /* 0x3c */
    char pad40[0x2c];
    union {
        unsigned int word;
        struct {
            unsigned char pad[2];
            unsigned char bank; /* 0x6e */
            unsigned char kind; /* 0x6f */
        } b;
    } loc; /* 0x6c */
} Reg_8299B558;

typedef struct Space_8299B558 {
    char pad00[4];
    unsigned int flags; /* 0x04 */
} Space_8299B558;

typedef struct Group_8299B558 {
    char pad00[8];
    unsigned int *items; /* 0x08 */
    char pad0c[4];
    unsigned int *regs;  /* 0x10 */
} Group_8299B558;

typedef struct Shader_8299B558 {
    char pad00[0xc];
    unsigned int count;             /* 0x0c */
    Space_8299B558 **spaces;        /* 0x10 */
    Reg_8299B558 **regs;            /* 0x14 */
    Instr_8299B558 **instrs;        /* 0x18 */
    char pad1c[0x64];
    unsigned int constSpace;        /* 0x80 */
    char pad84[4];
    unsigned int tempSpace;         /* 0x88 */
} Shader_8299B558;

extern double lbl_82005710;

extern void *fn_82963998(unsigned int size);
extern Group_8299B558 *fn_829632A0(void *mem);
extern int fn_82963A30(Group_8299B558 *group, unsigned int op, unsigned int a, unsigned int b, int c);
extern int fn_82964628(Shader_8299B558 *shader, unsigned int space, unsigned int bank, unsigned int index,
                       double weight);
extern int fn_8299A410(Shader_8299B558 *shader, Instr_8299B558 **instrs, unsigned int count, int kind,
                       unsigned int bank, unsigned int n, unsigned int *regs);
extern int fn_829644B8(Shader_8299B558 *shader, Group_8299B558 *group);
extern void fn_82BA02A8(Group_8299B558 *group);
extern void fn_829639F0(Group_8299B558 *group);
extern int fn_82996970(unsigned int type);
extern int fn_82964868(Shader_8299B558 *shader, Instr_8299B558 *instr);
extern int fn_829632F0(Group_8299B558 *group, Instr_8299B558 *instr);
extern int fn_82969030(Shader_8299B558 *shader);

static __forceinline Group_8299B558 *NewGroup(void)
{
    void *mem = fn_82963998(0x74);
    return mem ? fn_829632A0(mem) : 0;
}

static __forceinline unsigned int FirstSrc(Instr_8299B558 *instr)
{
    unsigned int type = instr->op & 0xfff00000;
    unsigned int n = instr->op & 0xfffff;
    return type != 0x11000000 ? n : 0;
}

static __forceinline void DeleteGroup(Group_8299B558 *group)
{
    fn_82BA02A8(group);
    fn_829639F0(group);
}

int fn_8299B558(Shader_8299B558 *shader)
{
    unsigned int counts[6];
    double weight;
    unsigned int count;
    Instr_8299B558 **instrs;
    Instr_8299B558 *instr;
    Group_8299B558 *group;
    unsigned int i, j, k, n, op, type, start;
    int hr;

    count = shader->count;
    memset(counts, 0, sizeof(counts));
    for (i = 0; i < count; i++) {
        instr = shader->instrs[i];
        if (instr != 0 && (op = instr->op) != 0) {
            unsigned int numSrc = instr->numSrc;
            for (j = 0; j < numSrc; j++) {
                Reg_8299B558 *reg = shader->regs[instr->src[j]];
                if (reg->space == shader->constSpace) {
                    unsigned char bank = reg->loc.b.bank;
                    if (bank > 5)
                        break;
                    if (reg->loc.b.kind == 3) {
                        type = op & 0xfff00000;
                        if (fn_82996970(type) == 0 && type != 0x11000000) {
                            if (reg->index + 1 > counts[bank])
                                counts[bank] = reg->index + 1;
                        } else {
                            if (reg->index + 1 > counts[bank] && reg->flags != 0)
                                counts[bank] = reg->index + 1;
                        }
                    }
                }
            }
        }
    }

    weight = lbl_82005710;
    for (k = 0; k < 6; k++) {
        n = counts[k];
        if (n != 0) {
            group = NewGroup();
            if (group == 0) {
                hr = 0x8007000E;
                goto Cleanup;
            }
            hr = fn_82963A30(group, 0x72100000 | (n & 0xfffff), n, n, 0);
            if (hr < 0)
                goto Cleanup;
            for (j = 0; j < counts[k]; j++) {
                group->regs[j] = fn_82964628(shader, shader->tempSpace, 0, j, weight);
                if (group->regs[j] == -1) {
                    DeleteGroup(group);
                    hr = 0x8007000E;
                    goto Cleanup;
                }
            }
            hr = fn_8299A410(shader, shader->instrs, shader->count, 3, k, n, group->regs);
            if (hr < 0) {
                DeleteGroup(group);
                goto Cleanup;
            }
            for (j = 0; j < counts[k]; j++) {
                Reg_8299B558 *reg;
                int index = fn_82964628(shader, shader->constSpace, k, j, weight);
                if (index == -1) {
                    DeleteGroup(group);
                    return 0x8007000E;
                }
                reg = shader->regs[index];
                reg->loc.word = (k << 8) | 3;
                reg->flags = 0;
                group->items[j] = index;
            }
            hr = fn_829644B8(shader, group);
            if (hr < 0)
                goto Cleanup;
        }
    }

    for (i = 0; i < count; i++) {
        Reg_8299B558 *reg;
        instr = shader->instrs[i];
        op = instr->op;
        type = op & 0xfff00000;
        n = op & 0xfffff;
        if (fn_82996970(type) != 0 || type == 0x11000000) {
            if (type == 0x11000000)
                reg = shader->regs[instr->src[0]];
            else
                reg = shader->regs[instr->src[n]];
            if ((reg->flags & 0x1f0000) != 0 && reg->space == shader->tempSpace) {
                group = NewGroup();
                if (group == 0) {
                    hr = 0x8007000E;
                    goto Cleanup;
                }
                hr = fn_82963A30(group, (0x100 << 20) | (n & 0xfffff), n, n, 0);
                if (hr < 0)
                    goto Cleanup;
                start = FirstSrc(instr);
                for (j = 0; j < n; j++) {
                    int index;
                    reg = shader->regs[instr->src[start + j]];
                    group->items[j] = instr->src[start + j];
                    index = fn_82964628(shader, shader->tempSpace, 0, reg->index, weight);
                    group->regs[j] = index;
                    instr->src[start + j] = index;
                }
                hr = fn_829644B8(shader, group);
                if (hr < 0)
                    goto Cleanup;
            }
        }
    }

    for (i = 0; i < count; i++) {
        hr = fn_82964868(shader, shader->instrs[i]);
        if (hr < 0)
            goto Cleanup;
        shader->instrs[i]->op = 0;
    }

    count = shader->count;
    for (i = 0; i < count; i++) {
        instr = shader->instrs[i];
        if (instr->op != 0) {
            op = instr->op;
            type = op & 0xfff00000;
            n = op & 0xfffff;
            if (fn_82996970(type) != 0 || type == 0x11000000) {
                Reg_8299B558 *reg;
                unsigned int sflags;
                start = type != 0x11000000 ? n : 0;
                reg = shader->regs[instr->src[start]];
                sflags = shader->spaces[reg->space]->flags;
                if ((sflags & 0x200) != 0 || ((sflags & 0x10) != 0 && reg->loc.b.kind == 1)) {
                    group = NewGroup();
                    if (group == 0) {
                        hr = 0x8007000E;
                        goto Cleanup;
                    }
                    hr = fn_82963A30(group, (0x100 << 20) | (n & 0xfffff), n, n, 0);
                    if (hr < 0)
                        goto Cleanup;
                    hr = fn_829632F0(group, instr);
                    if (hr < 0)
                        goto Cleanup;
                    for (j = 0; j < n; j++) {
                        int index;
                        group->items[j] = instr->src[start + j];
                        index = fn_82964628(shader, shader->tempSpace, 0, j, weight);
                        group->regs[j] = index;
                        instr->src[start + j] = index;
                        if (instr->src[start + j] == -1) {
                            hr = 0x8007000E;
                            goto Cleanup;
                        }
                    }
                    fn_829644B8(shader, group);
                }
            }
            fn_82964868(shader, instr);
            instr->op = 0;
        }
    }
    hr = fn_82969030(shader);
Cleanup:
    return hr;
}
