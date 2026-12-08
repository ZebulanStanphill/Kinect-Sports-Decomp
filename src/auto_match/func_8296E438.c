typedef struct TypeInfo_8296E438 {
    int pad0;
    unsigned int flags;
} TypeInfo_8296E438;

typedef struct Value_8296E438 {
    unsigned int flags;
    unsigned int type;
    int child;
    int pad0C[11];
    int alias;
    int pad3C[3];
    int op;
    int pad4C[2];
    unsigned int state;
} Value_8296E438;

typedef struct Op_8296E438 {
    unsigned int code;
    unsigned int numSrc;
    int *src;
    unsigned int numDst;
    int *dst;
} Op_8296E438;

typedef struct Program_8296E438 {
    int pad0[2];
    unsigned int numValues;
    unsigned int numOps;
    TypeInfo_8296E438 **types;
    Value_8296E438 **values;
    Op_8296E438 **ops;
    char pad1C[0x74 - 0x1c];
    unsigned int defaultType;
} Program_8296E438;

extern void fn_8296CF68(Program_8296E438 *prog);
extern void fn_82968F88(Program_8296E438 *prog, int index, unsigned int state);

static __forceinline int Resolve(Program_8296E438 *prog, int index)
{
    int alias;
    if (index == -1 || (alias = prog->values[index]->alias) == -1) {
        return index;
    }
    return alias;
}

int fn_8296E438(Program_8296E438 *prog)
{
    int modified = 0;
    int changed;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    Op_8296E438 *op;
    Value_8296E438 *value;

    fn_8296CF68(prog);
    for (i = 0; i < prog->numValues; i++) {
        value = prog->values[i];
        if (prog->types[value->type]->flags & 0x1ffe0 & ~0xffc0) {
            value->state = 2;
        } else {
            value->state = 0;
        }
    }
    i = prog->numOps;
    while (i != 0) {
        i--;
        op = prog->ops[i];
        if ((op->code & 0xfff00000) == 0x20900000) {
            for (j = 0; j < op->numDst; j++) {
                value = prog->values[op->dst[j]];
                if (value->state != 2) {
                    value->state = 1;
                }
            }
        }
    }
    do {
        changed = 0;
        i = prog->numOps;
        while (i != 0) {
            unsigned int code;
            i--;
            op = prog->ops[i];
            code = op->code;
            if ((code & 0xfff00000) == 0) {
                continue;
            }
            if ((code & 0xf0000000) >= 0x10000000 && (code & 0xf0000000) <= 0x40000000) {
                unsigned int count = op->numSrc / (code & 0xfffff);
                for (j = 0; j < op->numDst; j++) {
                    int dst = op->dst[j];
                    unsigned int state = prog->values[dst]->state;
                    if (state == 1) {
                        changed = 1;
                    }
                    fn_82968F88(prog, dst, state);
                    for (k = 0; k < count; k++) {
                        fn_82968F88(prog, op->src[k * op->numDst + j], state);
                    }
                }
            } else {
                unsigned int state = 0;
                for (j = 0; j < op->numDst; j++) {
                    unsigned int s = prog->values[op->dst[j]]->state;
                    if (state < s) {
                        state = s;
                    }
                }
                if (state == 1) {
                    changed = 1;
                }
                for (j = 0; j < op->numDst; j++) {
                    fn_82968F88(prog, op->dst[j], state);
                }
                for (j = 0; j < op->numSrc; j++) {
                    fn_82968F88(prog, op->src[j], state);
                }
            }
        }
        if (!changed) {
            break;
        }
        changed = 0;
        for (i = 0; i < prog->numOps; i++) {
            op = prog->ops[i];
            if ((op->code & 0xfff00000) != 0x20900000) {
                continue;
            }
            for (j = 0; j < op->numDst; j++) {
                value = prog->values[op->dst[j]];
                if (value->state == 1) {
                    int src = op->src[j + op->numDst];
                    unsigned int def = Resolve(prog, src);
                    Op_8296E438 *defOp;
                    unsigned int state;
                    defOp = prog->ops[prog->values[def]->op];
                    for (k = 0; k < defOp->numDst; k++) {
                        if (defOp->dst[k] == def) {
                            break;
                        }
                    }
                    src = defOp->src[k];
                    if (src != -1 && prog->values[src]->alias != -1) {
                        src = prog->values[src]->alias;
                    }
                    state = prog->values[src]->state;
                    if (state != 1) {
                        value->state = state;
                        changed = 1;
                    }
                }
            }
        }
    } while (changed);
    for (i = 0; i < prog->numOps; i++) {
        unsigned int code;
        op = prog->ops[i];
        code = op->code;
        if ((code & 0xfff00000) == 0) {
            continue;
        }
        if ((code & 0xf0000000) >= 0x10000000 && (code & 0xf0000000) <= 0x40000000) {
            unsigned int count = op->numSrc / (code & 0xfffff);
            unsigned int kept = 0;
            for (j = 0; j < op->numDst; j++) {
                if (prog->values[op->dst[j]]->state == 2) {
                    op->dst[kept] = op->dst[j];
                    for (k = 0; k < count; k++) {
                        op->src[k * op->numDst + kept] = op->src[k * op->numDst + j];
                    }
                    kept++;
                }
            }
            if (kept != op->numDst) {
                op->code = kept != 0 ? (op->code & 0xfff00000) | (kept & 0xfffff) : 0;
                for (k = 1; k < count; k++) {
                    for (j = 0; j < kept; j++) {
                        op->src[k * kept + j] = op->src[k * op->numDst + j];
                    }
                }
                op->numDst = kept;
                op->numSrc = kept * count;
                modified = 1;
            }
        } else {
            for (j = 0; j < op->numDst; j++) {
                if (prog->values[op->dst[j]]->state == 2) {
                    break;
                }
            }
            if (j == op->numDst) {
                op->code = 0;
                op->numDst = 0;
                op->numSrc = 0;
                modified = 1;
            }
        }
    }
    for (i = 0; i < prog->numValues; i++) {
        value = prog->values[i];
        if (prog->values[Resolve(prog, i)]->state != 2 && prog->defaultType != value->type &&
            (value->child != -1 || !(prog->types[value->type]->flags & 0x400))) {
            unsigned int flags = prog->types[value->type]->flags;
            if ((flags & 0x300) && (flags & 0x800)) {
                value->flags |= 0x10000000;
            } else {
                value->type = prog->defaultType;
                modified = 1;
            }
        }
    }
    return !modified;
}
