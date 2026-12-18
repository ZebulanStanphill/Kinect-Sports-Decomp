/* Shader compiler pass: replaces every instruction by one new instruction for each run of
   values its iterator produces, writing through the registers the emit method returns, and
   then removes the original instructions from the front of the list. */

void *memcpy(void *dst, const void *src, unsigned int size);
void *memset(void *dst, int value, unsigned int size);
int memcmp(const void *a, const void *b, unsigned int size);

typedef struct Header_82955FA8 {
    unsigned int opcode : 12;
    unsigned int width : 20;
} Header_82955FA8;

typedef union Key_82955FA8 {
    unsigned int value;
    Header_82955FA8 header;
} Key_82955FA8;

typedef struct Inst_82955FA8 {
    Header_82955FA8 header;
    unsigned int srcCount;
    unsigned int *srcs;
    unsigned int dstCount;
    int *dsts;
} Inst_82955FA8;

typedef struct Var_82955FA8 {
    char pad0[0xc];
    int reg;
    char pad10[4];
    int usage;
    int usageIndex;
} Var_82955FA8;

struct Compiler_82955FA8;

typedef struct CompilerVtbl_82955FA8 {
    void *pad0[8];
    int (*Next)(struct Compiler_82955FA8 *self, Inst_82955FA8 *inst, unsigned int *pos);
    void *pad24[76];
    int (*Emit)(struct Compiler_82955FA8 *self, unsigned int index, int *regs, unsigned int width,
                int *outputs, unsigned int outputCount);
} CompilerVtbl_82955FA8;

typedef struct Compiler_82955FA8 {
    CompilerVtbl_82955FA8 *vtbl;
    char pad4[8];
    unsigned int instCount;
    char pad10[4];
    Var_82955FA8 **vars;
    Inst_82955FA8 **insts;
    char pad1C[0x134];
    unsigned int firstNew;
} Compiler_82955FA8;

extern int fn_8294B7A8(Compiler_82955FA8 *self);
extern int fn_829632F0(Inst_82955FA8 *dst, Inst_82955FA8 *src);
extern void fn_829639F0(Inst_82955FA8 *inst);
extern int fn_829646C8(Compiler_82955FA8 *self, unsigned int header, unsigned int srcCount,
                       unsigned int dstCount);
extern int fn_82964868(Compiler_82955FA8 *self, Inst_82955FA8 *inst);
extern void fn_82BA02A8(Inst_82955FA8 *inst);

int fn_82955FA8(Compiler_82955FA8 *self)
{
    int hr;
    unsigned int oldCount;
    unsigned int i;
    unsigned int j;
    unsigned int width;
    unsigned int first;
    int size;
    unsigned int outputCount;
    unsigned int pos;
    unsigned int *values;
    Inst_82955FA8 *inst;
    int regs[4];
    int last[4];
    int outputs[4];

    hr = fn_8294B7A8(self);
    if (hr < 0) {
        return hr;
    }
    oldCount = self->instCount;
    for (i = 0; i < oldCount; i++) {
        inst = self->insts[i];
        if (inst->header.opcode != 0) {
            width = inst->header.width;
            outputCount = 0;
            while (self->vtbl->Next(self, inst, &pos)) {
                if (inst->header.opcode == 0x741) {
                    break;
                }
                if (i >= self->firstNew) {
                    memset(regs, 0xff, sizeof(regs));
                    memset(last, 0xff, sizeof(last));
                }
                first = width == 1 ? 3 : 0;
                values = inst->srcs + pos * width;
                size = width * 4;
                if (memcmp(values, &last[first], size) != 0 ||
                    (inst->dstCount != 0 && self->vars[*inst->dsts]->usage != -1)) {
                    Key_82955FA8 key;
                    int index;
                    Inst_82955FA8 *copy;
                    Var_82955FA8 *var;

                    key.value = width;
                    key.header.opcode = 0x100;
                    index = fn_829646C8(self, key.value, 0xffffffff, 0xffffffff);
                    if (index == -1) {
                        return 0x8007000e;
                    }
                    copy = self->insts[index];
                    hr = fn_829632F0(copy, inst);
                    if (hr < 0) {
                        return hr;
                    }
                    hr = self->vtbl->Emit(self, i, &regs[first], width, outputs, outputCount);
                    if (hr < 0) {
                        return hr;
                    }
                    var = self->vars[regs[first]];
                    for (j = first; j < first + width; j++) {
                        Var_82955FA8 *v = self->vars[regs[j]];

                        if (inst->dstCount != 0) {
                            v->usage = self->vars[*inst->dsts]->usage;
                            v->usageIndex = self->vars[*inst->dsts]->usageIndex;
                        }
                    }
                    outputs[outputCount++] = var->reg;
                    memcpy(copy->dsts, &regs[first], size);
                    memcpy(copy->srcs, values, size);
                    memcpy(&last[first], values, size);
                }
                memcpy(values, &regs[first], size);
            }
            if (fn_82964868(self, inst) == -1) {
                return 0x8007000e;
            }
            fn_82BA02A8(inst);
            fn_829639F0(inst);
            self->insts[i] = 0;
        }
    }
    for (j = oldCount; j < self->instCount; j++) {
        self->insts[j - oldCount] = self->insts[j];
    }
    self->instCount -= oldCount;
    return 0;
}
