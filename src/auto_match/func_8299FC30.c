/* Shader compiler: fold texreg2rgb / texreg2ar / texreg2gb source swizzles into one
 * texture instruction. */

typedef struct Node_8299FC30 {
    char pad00[0x4];
    unsigned int reg; /* 0x04 */
    char pad08[0x4];
    unsigned int slot;      /* 0x0c */
    unsigned int component; /* 0x10 */
    char pad14[0x28];
    unsigned int modifier; /* 0x3c */
    char pad40[0x2c];
    unsigned int key; /* 0x6c */
} Node_8299FC30;

typedef struct Instr_8299FC30 {
    unsigned int opcode;   /* 0x00: kind in the top 12 bits, width in the low 20 */
    unsigned int srcCount; /* 0x04 */
    unsigned int *srcs;    /* 0x08 */
    unsigned int dstCount; /* 0x0c */
    unsigned int *dsts;    /* 0x10 */
    char pad14[0x28];
    unsigned int line; /* 0x3c */
} Instr_8299FC30;

typedef struct Reg_8299FC30 {
    char pad00[0x4];
    unsigned int flags; /* 0x04 */
} Reg_8299FC30;

typedef struct Compiler_8299FC30 {
    char pad00[0x10];
    Reg_8299FC30 **regs;   /* 0x10 */
    Node_8299FC30 **nodes; /* 0x14 */
    char pad18[0x68];
    unsigned int pool; /* 0x80 */
    char pad84[0x44];
    unsigned int version; /* 0xc8 */
    char padCC[0x158];
    unsigned int setCount; /* 0x224 */
    char pad228[0x8];
    Instr_8299FC30 **sets; /* 0x230 */
} Compiler_8299FC30;

extern Instr_8299FC30 *fn_8299F910(Compiler_8299FC30 *self, Instr_8299FC30 **sets, unsigned int setCount,
                                   unsigned int *ids, unsigned int idCount, int loose);
extern int fn_8299FA58(Compiler_8299FC30 *self, Instr_8299FC30 **sets, unsigned int setCount,
                       Instr_8299FC30 *group, unsigned int *outFormat, unsigned int *outOffset,
                       Instr_8299FC30 **outSet, int vector, int unordered);
extern void fn_82975B00(Compiler_8299FC30 *self, unsigned int line, int code, const char *format, ...);
extern void *fn_82963998(unsigned int size);
extern Instr_8299FC30 *fn_829632A0(void *mem);
extern void fn_82BA02A8(Instr_8299FC30 *instr);
extern void fn_829639F0(Instr_8299FC30 *instr);
extern int fn_82963A30(Instr_8299FC30 *instr, unsigned int opcode, unsigned int srcCount,
                       unsigned int dstCount, int noCheck);
extern int fn_82964628(Compiler_8299FC30 *self, unsigned int pool, unsigned int slot, unsigned int component,
                       double value);
extern int fn_82963FA8(Node_8299FC30 *dst, Node_8299FC30 *src);
extern int fn_829644B8(Compiler_8299FC30 *self, Instr_8299FC30 *instr);

int fn_8299FC30(Compiler_8299FC30 *paramSelf, Instr_8299FC30 **groups, unsigned int groupCount,
                Instr_8299FC30 **sets)
{
    Compiler_8299FC30 *self = paramSelf;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int opcode;
    unsigned int width;
    unsigned int reg;
    unsigned int offset;
    unsigned int slot;
    unsigned int srcCount;
    int hr;
    int index;
    int compIndex;
    int allA;
    int allB;
    unsigned int *ids;
    Instr_8299FC30 *group;
    Instr_8299FC30 *found;
    Instr_8299FC30 *foundA;
    Instr_8299FC30 *match;
    Instr_8299FC30 *matchA;
    Instr_8299FC30 *setA;
    Instr_8299FC30 *setB;
    Instr_8299FC30 *instr;
    Node_8299FC30 *node;
    Node_8299FC30 *source;
    Node_8299FC30 *dst;
    void *mem;

    instr = 0;
    for (i = 0; i < groupCount; i++) {
        group = groups[i];
        setA = 0;
        setB = 0;
        if (group == 0) {
            continue;
        }
        opcode = group->opcode;
        width = opcode & 0xfffff;
        fn_8299FA58(self, sets, 4, group, &reg, &offset, &match, 1, 1);
        found = match;
        if (found == 0) {
            if (width != 2) {
                continue;
            }
            ids = &group->srcs[2];
            setA = fn_8299F910(self, self->sets, self->setCount, ids, 1, 0);
            setB = fn_8299F910(self, self->sets, self->setCount, ids + 1, 1, 0);
            if (setA == 0 || setB == 0) {
                continue;
            }
            fn_8299FA58(self, sets, 4, setA, &reg, &offset, &matchA, 1, 1);
            foundA = matchA;
            if (foundA == 0) {
                continue;
            }
            fn_8299FA58(self, sets, 4, setB, &reg, &offset, &match, 1, 1);
            found = match;
            if (foundA != found) {
                continue;
            }
        } else if (width == 2) {
            continue;
        }
        if (found == 0) {
            continue;
        }
        instr = 0;
        if (width == 3) {
            if ((opcode & 0xfff00000) != 0x60f00000 && (opcode & 0xfff00000) != 0x60a00000) {
                continue;
            }
            allA = 1;
            for (k = 0; k < 3; k++) {
                node = self->nodes[group->srcs[k + 3]];
                if (node->component != k) {
                    allA = 0;
                }
                if (node->modifier != 0 && node->modifier != 0x60000) {
                    fn_82975B00(
                        self, groups[i]->line, 0x11b7,
                        "cannot match to texreg2rgb instruction because can only have input modifier _bx2");
                    hr = 0x80004005;
                    goto Cleanup;
                }
            }
            if (!allA) {
                continue;
            }
            if ((self->version & 0xffff) < 0x102) {
                fn_82975B00(
                    self, groups[i]->line, 0x11b8,
                    "expression can only be map to texreg2rgb, but this instruction is not supported on 1_%i",
                    self->version & 0xff);
                hr = 0x80004005;
                goto Cleanup;
            }
            mem = fn_82963998(0x74);
            if (mem != 0) {
                instr = fn_829632A0(mem);
            } else {
                instr = 0;
            }
            if (instr == 0) {
                goto OutOfMemory;
            }
            opcode = 0x72600003;
            srcCount = 6;
        } else if (width == 2 && (opcode & 0xfff00000) == 0x60500000) {
            unsigned int arA[2] = {3, 0};
            unsigned int arB[2] = {1, 2};

            allA = 1;
            allB = 1;
            for (k = 0; k < 2; k++) {
                if (k == 0) {
                    node = self->nodes[setA->srcs[0]];
                } else {
                    node = self->nodes[setB->srcs[0]];
                }
                if (node->component != arA[k]) {
                    allA = 0;
                }
                if (node->component != arB[k]) {
                    allB = 0;
                }
                if (node->modifier != 0) {
                    fn_82975B00(self, groups[i]->line, 0x11b7,
                                "cannot match to texreg2ar or texreg2gb instruction "
                                "because cannot have input modifiers");
                    hr = 0x80004005;
                    goto Cleanup;
                }
            }
            if (!allA && !allB) {
                continue;
            }
            mem = fn_82963998(0x74);
            if (mem != 0) {
                instr = fn_829632A0(mem);
            } else {
                instr = 0;
            }
            if (instr == 0) {
                goto OutOfMemory;
            }
            opcode = allB ? 0x72800002 : 0x72700002;
            srcCount = 4;
        } else {
            continue;
        }

        hr = fn_82963A30(instr, opcode, srcCount, 4, 0);
        if (hr < 0) {
            goto Cleanup;
        }
        {
            Instr_8299FC30 *p = instr;
            for (j = 0; j < 4; j++) {
                p->dsts[j] = groups[i]->dsts[j];
            }
        }
        source = self->nodes[found->srcs[3]];
        node = self->nodes[groups[i]->srcs[0]];
        if (self->regs[node->reg]->flags & 0x800) {
            slot = node->slot;
            if (slot > 3 || sets[slot] != 0) {
                goto Fail;
            }
        } else {
            for (slot = reg; slot < 4; slot++) {
                if (sets[slot] == 0) {
                    break;
                }
            }
            if (slot == 4) {
                goto Fail;
            }
            node->slot = slot;
        }
        index = fn_82964628(self, self->pool, slot, 0, 0.0);
        if (index == -1) {
            goto OutOfMemory;
        }
        dst = self->nodes[index];
        fn_82963FA8(dst, source);
        dst->slot = slot;
        dst->key = (slot << 8) | 3;
        for (j = 0; j < width; j++) {
            compIndex = fn_82964628(self, self->pool, reg, j, 0.0);
            if (compIndex == -1) {
                goto OutOfMemory;
            }
            dst = self->nodes[compIndex];
            node = self->nodes[groups[i]->srcs[width]];
            fn_82963FA8(dst, source);
            dst->component = j;
            dst->slot = reg;
            dst->modifier = node->modifier;
            instr->srcs[j] = index;
            instr->srcs[width + j] = compIndex;
        }
        sets[slot] = instr;
        hr = fn_829644B8(self, instr);
        if (hr < 0) {
            goto Cleanup;
        }
        instr = 0;
        groups[i] = 0;
    }
    hr = 0;
    goto Cleanup;

Fail:
    hr = 0x80004005;
    goto Cleanup;

OutOfMemory:
    hr = 0x8007000e;

Cleanup:
    if (instr != 0) {
        fn_82BA02A8(instr);
        fn_829639F0(instr);
    }
    return hr;
}
