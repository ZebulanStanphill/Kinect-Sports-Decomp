/* Normalize texture inputs before dispatching the pixel shader instructions. */
typedef unsigned int UInt;
typedef struct Compiler Compiler;

typedef struct Source {
    UInt tag;
    int kind;
    char pad08[0x28];
    char location[1];
} Source;

typedef struct Instruction {
    UInt opcode, inputCount;
    UInt *inputs;
    UInt outputCount;
    UInt *outputs;
    char pad14[0x28];
    Source *source;
    char pad40[0x34];
} Instruction;

typedef struct Node {
    UInt tag, reg, index, component, lane;
    char pad14[0x28];
    UInt flags;
    char pad40[0x2c];
    UInt slot;
} Node;

typedef int (*Emit)(Compiler *);

typedef struct Methods {
    char pad00[0x70];
    UInt (*bank)(Compiler *, UInt);
    Emit op[56];
    int (*allocate)(Compiler *, UInt, UInt *, UInt, int, int);
} Methods;

struct Compiler {
    Methods *vt;
    char pad04[8];
    UInt count;
    void *registers;
    Node **nodes;
    Instruction **instructions;
    char pad1c[0x54];
    UInt flags;
    char pad74[0xc];
    UInt portB, portC, portD;
    char pad8c[0x74];
    UInt position;
    Instruction *current;
    char *location;
};

extern void fn_8294C090(Compiler *);
extern void fn_8294B7A8(Compiler *);
extern Instruction *fn_82963998(UInt);
extern Instruction *fn_829632A0(Instruction *);
extern int fn_82963A30(Instruction *, UInt, UInt, UInt, int);
extern int fn_829632F0(Instruction *, Instruction *);
extern int fn_829644B8(Compiler *, Instruction *);
extern int fn_82964868(Compiler *, Instruction *);
extern void fn_82BA02A8(Instruction *);
extern void fn_829639F0(Instruction *);
extern void *memcpy(void *, const void *, UInt);
extern int fn_82975B00(Compiler *, Source *, int, const char *, ...);
extern int fn_82993CE8(Compiler *);
extern int fn_82993EA8(Compiler *);
extern int fn_82993A78(Compiler *);
extern int fn_82993BB0(Compiler *);
extern const char lbl_8204FDE4[];

static __forceinline Instruction *createInstruction(void)
{
    Instruction *p = fn_82963998(sizeof(Instruction));
    return p ? fn_829632A0(p) : 0;
}

static __forceinline void destroyInstruction(Instruction *p)
{
    if (p) {
        fn_82BA02A8(p);
        fn_829639F0(p);
    }
}

#define EMIT(offset) c->vt->op[((offset) - 0x74) / 4](c)
#define UNSUPPORTED ((int)0x80004001)
#define NO_MEMORY ((int)0x8007000e)

int fn_82995CA0(Compiler *compiler)
{
    Compiler *c = compiler;
    UInt n = c->count, i, j;
    int status = 0;
    Instruction *temp = 0;
    for (i = 0; i < c->count; i++) {
        c->position = i;
        c->current = c->instructions[i];
        fn_8294C090(c);
    }
    /* Process only the original instructions, even as moves are appended. */
    for (i = 0; i < n; i++) {
        UInt op;
        Instruction *inst;
        c->position = i;
        inst = c->instructions[i];
        c->current = inst;
        op = inst->opcode & 0xfff00000;
        if (op == 0x60500000 || op == 0x60f00000 || op == 0x60a00000 || op == 0x60200000 ||
            op == 0x60700000 || op == 0x60c00000 || op == 0x61100000 || op == 0x60300000 ||
            op == 0x60800000 || op == 0x60d00000 || op == 0x61200000 || op == 0x60000000 ||
            op == 0x11000000) {
            UInt width = c->current->opcode & 0xfffff;
            UInt start = (c->current->opcode & 0xfff00000) == 0x11000000 ? 0 : width;
            for (j = 0; j < width; j++) {
                Node *node = c->nodes[c->current->inputs[start + j]];
                if (node->lane != j || (node->flags & 0x1f0000))
                    break;
                if (node->reg == c->portB) {
                    if (c->vt->bank(c, node->slot) != 6)
                        break;
                } else if (node->reg != c->portD)
                    break;
            }
            if ((c->current->opcode & 0xfff00000) == 0x60000000 && width == 1) {
                /* Expand a scalar texture instruction to two lanes. */
                UInt slots[4];
                Instruction *replacement;
                status = c->vt->allocate(c, c->position, slots, 4, 0, 0);
                if (status < 0)
                    goto done;
                temp = createInstruction();
                if (!temp)
                    return NO_MEMORY;
                status = fn_82963A30(temp, 0x10000002, 2, 2, 0);
                if (status < 0)
                    goto cleanup;
                status = fn_829632F0(temp, c->current);
                if (status < 0)
                    goto cleanup;
                temp->inputs[0] = c->current->inputs[1];
                temp->inputs[1] = c->current->inputs[1];
                temp->outputs[0] = slots[0];
                temp->outputs[1] = slots[1];
                status = fn_829644B8(c, temp);
                if (status < 0)
                    goto cleanup;
                replacement = createInstruction();
                if (!replacement) {
                    status = NO_MEMORY;
                    goto done;
                }
                status = fn_82963A30(replacement, 0x60500002, 4, c->current->outputCount, 0);
                if (status < 0) {
                    destroyInstruction(replacement);
                    goto done;
                }
                status = fn_829632F0(replacement, c->current);
                if (status < 0) {
                    destroyInstruction(replacement);
                    goto done;
                }
                for (j = 0; j < 2; j++) {
                    replacement->inputs[j] = c->current->inputs[0];
                    replacement->inputs[j + 2] = slots[j];
                }
                memcpy(replacement->outputs, c->current->outputs, c->current->outputCount * 4);
                destroyInstruction(c->current);
                c->instructions[i] = replacement;
                c->current = replacement;
                temp = 0;
            } else if (j != width) {
                UInt slots[4];
                status = c->vt->allocate(c, c->position, slots, 4, 0, 0);
                if (status < 0)
                    goto done;
                temp = createInstruction();
                if (!temp)
                    return NO_MEMORY;
                status = fn_82963A30(temp, 0x10000000 | (width & 0xfffff), width, width, 0);
                if (status < 0)
                    goto cleanup;
                status = fn_829632F0(temp, c->current);
                if (status < 0)
                    goto cleanup;
                for (j = 0; j < width; j++) {
                    temp->inputs[j] = c->current->inputs[start + j];
                    temp->outputs[j] = slots[j];
                    c->current->inputs[start + j] = temp->outputs[j];
                }
                status = fn_829644B8(c, temp);
                if (status < 0)
                    goto cleanup;
                temp = 0;
            }
            inst = c->current;
        }
        status = fn_82964868(c, inst);
        if (status < 0)
            goto done;
        c->current->opcode = 0;
    }
    fn_8294B7A8(c);
    n = c->count;
    for (i = 0; i < n; i++) {
        UInt op;
        Source *source;
        c->position = i;
        c->current = c->instructions[i];
        source = c->current->source;
        if (source && source->kind == 14)
            c->location = source->location;
        op = c->current->opcode & 0xfff00000;
        if (op && c->current->inputCount && c->nodes[c->current->inputs[0]]->index != 0xffffffff) {
            fn_82975B00(c, c->current->source, 0x119f, lbl_8204FDE4);
            status = (int)0x80004005;
            goto done;
        }
        switch (op) {
        case 0:
            break;
        case 0x10000000:
            status = EMIT(0x7c);
            break;
        case 0x10100000:
            status = EMIT(0x80);
            break;
        case 0x10300000:
            status = EMIT(0x84);
            break;
        case 0x10400000:
            status = EMIT(0x88);
            break;
        case 0x10500000:
            status = EMIT(0x8c);
            break;
        case 0x10600000:
            status = EMIT(0x90);
            break;
        case 0x10700000:
            status = EMIT(0x98);
            break;
        case 0x10d00000:
            status = (c->flags & 0x4000000) ? EMIT(0xe0) : UNSUPPORTED;
            break;
        case 0x10e00000:
            status = (c->flags & 0x4000000) ? EMIT(0xe4) : UNSUPPORTED;
            break;
        case 0x11000000:
            status = EMIT(0xdc);
            break;
        case 0x20000000:
        case 0x70b00000:
            status = fn_82993EA8(c);
            break;
        case 0x20100000:
        case 0x70c00000:
            status = fn_82993CE8(c);
            break;
        case 0x20200000:
            status = fn_82993BB0(c);
            break;
        case 0x20300000:
            status = fn_82993A78(c);
            break;
        case 0x20400000:
            status = EMIT(0xac);
            break;
        case 0x20500000:
            status = EMIT(0xb0);
            break;
        case 0x20700000:
            status = EMIT(0x104);
            break;
        case 0x30000000:
            status = EMIT(0xbc);
            break;
        case 0x50000000:
            status = EMIT(0xb4);
            break;
        case 0x50300000:
            status = EMIT(0xe8);
            break;
        case 0x60000000:
        case 0x60500000:
        case 0x60a00000:
        case 0x60f00000:
            status = EMIT(0x108);
            break;
        case 0x60100000:
        case 0x60600000:
        case 0x60b00000:
        case 0x61000000:
            status = EMIT(0x118);
            break;
        case 0x60200000:
        case 0x60700000:
        case 0x60c00000:
        case 0x61100000:
            status = EMIT(0x10c);
            break;
        case 0x60300000:
        case 0x60800000:
        case 0x60d00000:
        case 0x61200000:
            status = EMIT(0x110);
            break;
        case 0x60400000:
        case 0x60900000:
        case 0x60e00000:
        case 0x61300000:
            if (!(c->flags & 0x2000000)) {
                fn_82975B00(c, c->current->source, 0x11b4, "texlod not supported on this target");
                status = UNSUPPORTED;
                goto done;
            }
            status = EMIT(0x114);
            break;
        case 0x70000000:
            status = EMIT(0xc4);
            break;
        case 0x70100000:
            status = EMIT(0xc8);
            break;
        case 0x70200000:
            status = EMIT(0xcc);
            break;
        case 0x70300000:
        case 0x70400000:
            status = EMIT(0xd0);
            break;
        case 0x70800000:
            status = EMIT(0x11c);
            break;
        case 0x70d00000:
            status = EMIT(0x94);
            break;
        case 0x10f00000:
        case 0x73500000:
        case 0x73600000:
        case 0x73700000:
        case 0x73800000:
            status = EMIT(0x100);
            break;
        default:
            status = UNSUPPORTED;
            break;
        }
        if (status == UNSUPPORTED) {
            fn_82975B00(c, c->current->source, 0x11b4,
                        "cannot map expression to pixel shader instruction set");
            goto cleanup;
        }
    }
    goto done;
cleanup:
    destroyInstruction(temp);
done:
    return status;
}
