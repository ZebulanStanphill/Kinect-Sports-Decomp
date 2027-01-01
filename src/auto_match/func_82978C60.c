typedef struct Value_82978C60 {
    unsigned int flags, type;
    int index;
    char padC[0x14];
    double number;
    char pad28[8];
    unsigned int replacement;
    char pad34[0x14];
    unsigned int producer;
} Value_82978C60;

typedef struct Op_82978C60 {
    unsigned int opcode, other, *inputs, count, *outputs;
    char pad14[0x28];
    void *location;
} Op_82978C60;

typedef struct Type_82978C60 {
    int pad;
    unsigned int flags;
} Type_82978C60;

typedef struct Compiler_82978C60 {
    char pad[0x10];
    Type_82978C60 **types;
    Value_82978C60 **values;
    Op_82978C60 **ops;
    char pad1C[0x78 - 0x1c];
    int constantType;
} Compiler_82978C60;

extern int fn_82964628(Compiler_82978C60 *, int, int, int, double);
extern void fn_82975B00(Compiler_82978C60 *, void *, int, const char *, ...);
extern double sqrt(double);
extern double sin(double);
extern double cos(double);
extern double fn_82F64F30(double);
extern double fn_82F655D8(double, double);
extern double fn_82F65D50(double);
extern double fn_82F65E18(double);
extern double fn_82F65E20(double);
extern double fn_82F68918(double);
extern int fn_82F6DFB0(double);

static __forceinline unsigned int outputIndex(Op_82978C60 *op, unsigned int id)
{
    const Op_82978C60 *producer = op;
    unsigned int i;
    for (i = 0; i < producer->count; i++)
        if (producer->outputs[i] == id)
            break;
    return i;
}

#define OPCODE(op) ((op)->opcode & 0xfff00000u)

int fn_82978C60(Compiler_82978C60 *self, Op_82978C60 *inst, unsigned int dst, unsigned int src)
{
    Value_82978C60 *target = self->values[dst];
    unsigned int source = self->values[src]->replacement;
    Value_82978C60 *input = self->values[source];
    unsigned int type = self->types[target->type]->flags;
    unsigned int op = OPCODE(inst);
    unsigned int flags, relaxed, kind, i, j;
    Op_82978C60 *parent, *inner;
    double result;
    if (!(type & 1) || (type & 0x1000))
        return 0;
    flags = input->flags & 31;
    relaxed = target->flags & 64;
    if (op == 0x10000000) {
        target->flags |= flags;
        target->replacement = source;
        return 0;
    }
    target->flags |= input->flags & 64;
    if (!(target->flags & 0xe000000) &&
        (op == 0x10100000 || op == 0x10300000 || op == 0x10400000 || op == 0x10d00000 || op == 0x10e00000))
        target->flags |= input->flags & 0xe000000;
    switch (op) {
    case 0x10100000:
        target->flags |= ((flags & 8) >> 1) | ((flags & 4) << 1) | (flags & ~12u);
        break;
    case 0x10300000:
        if ((flags & 4) && (flags & 8))
            target->flags |= 4;
        else
            target->flags |= flags & 12;
        break;
    case 0x10400000:
    case 0x10500000:
    case 0x10700000:
        target->flags |= 4;
        break;
    }
    kind = self->types[input->type]->flags;
    if ((kind & 0x100) && input->index == -1) {
        switch (op) {
        case 0x10100000:
            result = -input->number;
            break;
        case 0x10300000:
            if (!relaxed && input->number == 0.0)
                result = 0.0;
            else
                result = 1.0 / input->number;
            break;
        case 0x10400000:
            if (fn_82F6DFB0(input->number))
                result = input->number - fn_82F68918(input->number);
            else
                result = 0.0;
            break;
        case 0x10500000:
            result = fn_82F655D8(2.0, input->number);
            break;
        case 0x10600000:
            if (!relaxed && input->number == 0.0)
                return 0;
            if (input->number < 0.0) {
                fn_82975B00(self, inst->location, 4002, "indefinite logarithm");
                result = 0.0;
            } else {
                double logValue = fn_82F65E20(input->number);
                result = logValue / fn_82F65E20(2.0);
            }
            break;
        case 0x10700000:
            if (!relaxed && input->number < 0.0) {
                fn_82975B00(self, inst->location, 4003, "imaginary square root");
                result = 0.0;
            } else if (!relaxed && input->number == 0.0) {
                fn_82975B00(self, inst->location, 4001, "division by zero");
                result = 0.0;
            } else
                result = 1.0 / sqrt(input->number);
            break;
        case 0x10800000:
            result = sin(input->number);
            break;
        case 0x10900000:
            result = cos(input->number);
            break;
        case 0x10a00000:
            if (!relaxed && (input->number < -1.0 || input->number > 1.0)) {
                fn_82975B00(self, inst->location, 4005, "indefinite arcsine");
                result = 0.0;
            } else
                result = fn_82F65D50(input->number);
            break;
        case 0x10b00000:
            if (!relaxed && (input->number < -1.0 || input->number > 1.0)) {
                fn_82975B00(self, inst->location, 4006, "indefinite arccosine");
                result = 0.0;
            } else
                result = fn_82F65E18(input->number);
            break;
        case 0x10c00000:
            result = fn_82F64F30(input->number);
            break;
        case 0x10d00000:
        case 0x10e00000:
            result = 0.0;
            break;
        default:
            return 0;
        }
        goto constant;
    }
    if ((flags & 1) && op == 0x10400000) {
        result = 0.0;
        goto constant;
    }
    if ((flags & 2) && op == 0x10400000) {
        result = 0.0;
        goto constant;
    }
    if (flags & 8) {
        switch (op) {
        case 0x10600000:
            if (!relaxed && !(flags & 4))
                fn_82975B00(self, inst->location, 4002, "indefinite logarithm");
            return 0;
        case 0x10700000:
            if (relaxed)
                return 0;
            fn_82975B00(self, inst->location, 4003, "imaginary square root");
            {
                result = 0.0;
                goto constant;
            }
        }
    }
    if ((kind & 0x200) && (op == 0x10d00000 || op == 0x10e00000)) {
        result = 0.0;
        goto constant;
    }
    if (relaxed || !(kind & 2))
        return 0;

    if ((op == 0x10100000 && OPCODE(self->ops[input->producer]) == 0x10100000) ||
        (op == 0x10300000 && OPCODE(self->ops[input->producer]) == 0x10300000) ||
        (op == 0x10500000 && OPCODE(self->ops[input->producer]) == 0x10600000) ||
        (op == 0x10600000 && OPCODE(self->ops[input->producer]) == 0x10500000)) {
        parent = self->ops[input->producer];
        i = outputIndex(parent, source);
        if (i < parent->count) {
            target->replacement = self->values[parent->inputs[i]]->replacement;
            return 0;
        }
    }
    if (op == 0x10300000 && OPCODE(self->ops[input->producer]) == 0x20500000) {
        parent = self->ops[input->producer];
        i = outputIndex(parent, source);
        for (j = 0; j < 2; j++) {
            unsigned int a = parent->inputs[j * parent->count + i],
                         b = parent->inputs[(1 - j) * parent->count + i];
            Value_82978C60 *v = self->values[a];
            if (!(self->types[v->type]->flags & 2))
                continue;
            inner = self->ops[v->producer];
            if (OPCODE(inner) == 0x10700000 && inner->inputs[outputIndex(inner, a)] == b) {
                target->replacement = v->replacement;
                return 0;
            }
        }
    }
    if (OPCODE(self->ops[input->producer]) == 0x20500000 && op == 0x10500000) {
        parent = self->ops[input->producer];
        i = outputIndex(parent, source);
        for (j = 0; j < 2; j++) {
            unsigned int a = parent->inputs[j * parent->count + i];
            Value_82978C60 *v = self->values[a];
            if (!(self->types[v->type]->flags & 2))
                continue;
            inner = self->ops[v->producer];
            if (OPCODE(inner) == 0x10600000) {
                unsigned int f = self->values[inner->inputs[outputIndex(inner, a)]]->flags;
                if ((f & 4) && (f & 8)) {
                    result = 0.0;
                    goto constant;
                }
            }
        }
    }
    return 0;

constant:
    target->replacement = fn_82964628(self, self->constantType, 0, 0, result);
    return 0;
}
