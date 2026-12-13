typedef struct Type_8296EDE0 {
    int pad0;
    unsigned int flags;
} Type_8296EDE0;

typedef struct Reg_8296EDE0 {
    int pad0;
    int type;
    char pad8[0x30 - 0x8];
    unsigned int index;
} Reg_8296EDE0;

typedef struct Instr_8296EDE0 {
    unsigned int header;

    unsigned int total;
    int *sources;
    unsigned int outputCount;
    unsigned int *outputs;
} Instr_8296EDE0;

typedef struct Shader_8296EDE0 {
    char pad0[8];
    unsigned int regCount;
    unsigned int instrCount;
    Type_8296EDE0 **types;
    Reg_8296EDE0 **regs;
    Instr_8296EDE0 **instrs;
} Shader_8296EDE0;

extern int fn_82963400(Instr_8296EDE0 *instr);
extern int fn_829698F8(Shader_8296EDE0 *shader, unsigned int reg, int source);
extern void fn_8296D7F0(Shader_8296EDE0 *shader);

static unsigned int IsFixed(Shader_8296EDE0 *shader, int reg)
{
    return shader->types[shader->regs[reg]->type]->flags & 0x1020;
}

static unsigned int RegIndex(Shader_8296EDE0 *shader, int reg)
{
    if (reg != -1) {
        return shader->regs[reg]->index;
    }
    return -1;
}

int fn_8296EDE0(Shader_8296EDE0 *shader)
{
    int changed = 0;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int m;
    unsigned int t;
    Instr_8296EDE0 *instr;
    unsigned int count;
    unsigned int width;
    int swappable;
    unsigned int remaining;
    unsigned int src;
    unsigned int dst;

    for (i = 0; i < shader->regCount; i++) {
        shader->regs[i]->index = i;
    }
    for (j = 0; j < shader->instrCount; j++) {
        instr = shader->instrs[j];
        if ((instr->header & 0xf0000000) < 0x10000000 ||
            (instr->header & 0xf0000000) > 0x40000000) {
            continue;
        }
        count = instr->header & 0xfffff;
        width = instr->total / count;
        swappable = fn_82963400(instr);
        remaining = count;
        for (k = 1; k < count; k++) {
            if (IsFixed(shader, instr->outputs[k])) {
                continue;
            }
            for (m = 0; m < k; m++) {
                if (instr->outputs[m] == -1 || IsFixed(shader, instr->outputs[m])) {
                    continue;
                }
                if (width == 1) {
                    int *sources = instr->sources;
                    if (RegIndex(shader, sources[k]) == RegIndex(shader, sources[m])) {
                        goto duplicate;
                    }
                }
                if (width == 2) {
                    int *sources = instr->sources;
                    if (RegIndex(shader, sources[k]) == RegIndex(shader, sources[m]) &&
                        RegIndex(shader, sources[count + k]) ==
                            RegIndex(shader, sources[count + m])) {
                        goto duplicate;
                    }
                    if (swappable &&
                        RegIndex(shader, sources[k]) == RegIndex(shader, sources[count + m]) &&
                        RegIndex(shader, sources[count + k]) == RegIndex(shader, sources[m])) {
                        goto duplicate;
                    }
                }
                if (width == 3) {
                    int *sources = instr->sources;
                    if (RegIndex(shader, sources[k]) == RegIndex(shader, sources[m]) &&
                        RegIndex(shader, sources[count + k]) ==
                            RegIndex(shader, sources[count + m]) &&
                        RegIndex(shader, sources[count * 2 + k]) ==
                            RegIndex(shader, sources[count * 2 + m])) {
                        goto duplicate;
                    }
                }
                if (width == 4) {
                    int *sources = instr->sources;
                    if (RegIndex(shader, sources[k]) == RegIndex(shader, sources[m]) &&
                        RegIndex(shader, sources[count + k]) ==
                            RegIndex(shader, sources[count + m]) &&
                        RegIndex(shader, sources[count * 2 + k]) ==
                            RegIndex(shader, sources[count * 2 + m]) &&
                        RegIndex(shader, sources[count * 3 + k]) ==
                            RegIndex(shader, sources[count * 3 + m])) {
                        goto duplicate;
                    }
                }
                continue;
            duplicate:
                fn_829698F8(shader, instr->outputs[m], instr->outputs[k]);
                remaining--;
                instr->outputs[k] = -1;
                break;
            }
        }
        if (remaining >= count) {
            continue;
        }
        dst = 0;
        for (src = 0; src < count; src++) {
            if (instr->outputs[src] != -1) {
                instr->outputs[dst] = instr->outputs[src];
                for (t = 0; t < width; t++) {
                    int *sources = instr->sources;
                    sources[t * count + dst] = sources[t * count + src];
                }
                dst++;
            }
        }
        for (t = 1; t < width; t++) {
            for (k = 0; k < remaining; k++) {
                instr->sources[t * remaining + k] = instr->sources[t * count + k];
            }
        }
        instr->outputCount = remaining;
        instr->total = remaining * width;
        instr->header = (instr->header & 0xfff00000) | (remaining & 0xfffff);
        changed = 1;
    }
    if (!changed) {
        return 1;
    }
    fn_8296D7F0(shader);
    return 0;
}
