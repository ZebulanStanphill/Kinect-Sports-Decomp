typedef struct Type_829520D8 {
    const char *name;
    unsigned flags;
} Type_829520D8;

typedef struct Value_829520D8 {
    unsigned flags;
    int type, index;
    unsigned reg, channel;
    int usage, usageIndex;
    unsigned pad1c;
    double number;
} Value_829520D8;

typedef struct Inst_829520D8 {
    unsigned header, srcCount;
    int *srcs;
    unsigned dstCount;
    int *dsts;
} Inst_829520D8;

typedef struct Compiler_829520D8 {
    char pad00[8];
    unsigned valueCount, instCount;
    Type_829520D8 **types;
    Value_829520D8 **values;
    char pad18[0x60];
    int literalType;
    char pad7c[0x2c];
    int tempType;
    char padac[0xe0];
    int zero;
} Compiler_829520D8;

extern void *fn_82963998(unsigned);
extern Inst_829520D8 *fn_829632A0(void *);
extern void fn_829639F0(Inst_829520D8 *);
extern void fn_82BA02A8(Inst_829520D8 *);
extern int fn_82963A30(Inst_829520D8 *, unsigned, unsigned, unsigned, int);
extern int fn_829632F0(Inst_829520D8 *, Inst_829520D8 *);
extern int fn_82964628(Compiler_829520D8 *, int, unsigned, unsigned, double);

extern char *strchr(const char *, int);
extern void *memcpy(void *, const void *, unsigned);

static __forceinline int IsSimple(Compiler_829520D8 *s, Inst_829520D8 *inst)
{
    Type_829520D8 *type = s->types[s->values[inst->srcs[0]]->type];
    return (type->flags & 0x208) &&
           (!type->name || strchr(type->name, 'i') || strchr(type->name, 'I') || strchr(type->name, 'b') ||
            strchr(type->name, 'B') || !(type->flags & 0x800)) &&
           s->values[inst->srcs[0]]->index == -1;
}

Inst_829520D8 *fn_829520D8(Compiler_829520D8 *s, Inst_829520D8 *inst, int keepDest)
{
    unsigned op = inst->header & 0xfff00000;
    unsigned width = inst->header & 0xfffff;
    unsigned header;
    int needZero = 0;
    Inst_829520D8 *out;
    void *storage;
    if (keepDest) {
        switch (op) {
        case 0x10f00000:
            header = (width & 0xfffff) | 0x73000000;
            if (!IsSimple(s, inst)) {
                header = (width & 0xfffff) | 0x73b00000;
                needZero = 1;
            }
            break;
        case 0x73500000:
            header = (width & 0xfffff) | 0x73900000;
            break;
        case 0x73600000:
            header = (width & 0xfffff) | 0x73a00000;
            break;
        case 0x73700000:
            header = (width & 0xfffff) | 0x73b00000;
            break;
        case 0x73800000:
            header = (width & 0xfffff) | 0x73c00000;
            break;
        default:
            return 0;
        }
    } else {
        switch (op) {
        case 0x10f00000:
            header = (width & 0xfffff) | 0x73100000;
            if (!IsSimple(s, inst)) {
                header = (width & 0xfffff) | 0x73f00000;
                needZero = 1;
            }
            break;
        case 0x73500000:
            header = (width & 0xfffff) | 0x73d00000;
            break;
        case 0x73600000:
            header = (width & 0xfffff) | 0x73e00000;
            break;
        case 0x73700000:
            header = (width & 0xfffff) | 0x73f00000;
            break;
        case 0x73800000:
            header = (width & 0xfffff) | 0x74000000;
            break;
        default:
            return 0;
        }
    }
    storage = fn_82963998(0x74);
    out = storage ? fn_829632A0(storage) : 0;
    if (!out)
        return 0;
    {
        int hr;
        if (op == 0x10f00000 && !needZero)
            hr = fn_82963A30(out, header, width, width, 0);
        else
            hr = fn_82963A30(out, header, width * 2, width, 0);
        if (hr < 0) {
            fn_82BA02A8(out);
            fn_829639F0(out);
            return 0;
        }
    }
    if (fn_829632F0(out, inst) < 0) {
        fn_82BA02A8(out);
        fn_829639F0(out);
        return 0;
    }
    if (keepDest) {
        memcpy(out->dsts, inst->dsts, inst->dstCount * sizeof(int));
    } else {
        Value_829520D8 *from, *to;
        out->dsts[0] = fn_82964628(s, s->tempType, 0, 0, 0.0);
        if (out->dsts[0] == -1)
            return 0;
        from = s->values[inst->dsts[0]];
        to = s->values[out->dsts[0]];
        to->usageIndex = from->usageIndex;
        to->usage = from->usage;
    }
    memcpy(out->srcs, inst->srcs, inst->srcCount * sizeof(int));
    if (needZero) {
        unsigned next = 0, i;
        for (i = 0; i < s->valueCount; i++) {
            Value_829520D8 *v = s->values[i];
            if (s->types[v->type]->flags & 0x100) {
                if (v->number == 0.0) {
                    s->zero = i;
                    break;
                }
                if (v->reg >= next)
                    next = v->reg + 1;
            }
        }
        if (s->zero == -1)
            s->zero = fn_82964628(s, s->literalType, next, 0, 0.0);
        if (s->zero == -1) {
            fn_82BA02A8(out);
            fn_829639F0(out);
            return 0;
        }
        out->srcs[1] = s->zero;
    }
    return out;
}
