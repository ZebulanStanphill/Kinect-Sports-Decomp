typedef unsigned int uint;

typedef struct Operand {
    int tag, kind, pad[2];
    uint type, modifier;

    union {
        uint index;
        double real;
    } value;

    uint mask, swizzle;
    struct Operand *address;
} Operand;

typedef struct Instruction {
    int pad[4], location[8];
    uint opcode, flags, detail;
    Operand *dest, *predicate, *source[4];
    int coissue;
    uint offset;
} Instruction;

typedef struct Assembler {
    void *log;
    int pad[13], profile, reserved[4], failed, fatal, more[2];
    uint *words, count, capacity, last;
    int unused[4];
    uint fragment;
} Assembler;

extern void fn_828FA8D8(void *, void *, int, const char *, ...);
extern int fn_828FDE70(Assembler *, uint);
extern int fn_828FC7D8(Assembler *, void *);

#define ERROR(code, msg)                                                                                     \
    do {                                                                                                     \
        fn_828FA8D8(a->log, ins->location, code, msg);                                                       \
        a->failed = 1;                                                                                       \
    } while (0)
#define WRITE(word)                                                                                          \
    do {                                                                                                     \
        a->words[a->count] = (word);                                                                         \
        ++a->count;                                                                                          \
    } while (0)
#define REG_BITS(r) ((((r)->type & 7) << 20 | 0xff800000 | ((r)->type & 0x18)) << 8)
#define SRC_BITS(r)                                                                                          \
    (REG_BITS(r) | ((r)->modifier & 0xf000000) | ((r)->value.index & 0x7ff) | ((r)->swizzle & 0xff0000))

int fn_828FDF80(Assembler *a, Instruction *ins)
{
    int unresolved = 0, hr;
    uint size = 1, end, i, token, op;
    Operand *r;
    ins->offset = a->count * 4;
    if (ins->opcode == 0x1f)
        size++;
    if (a->fragment) {
        if (ins->opcode == 0x1a || ins->opcode == 0x19 || ins->opcode == 0x1c || ins->opcode == 0x1e) {
            fn_828FA8D8(a->log, ins->location, 0x7e9,
                        "call, callnz, label, and ret instructions are not allowed in assembly fragments");
            return 0x80004005;
        }
        if ((ins->opcode == 0x14 || ins->opcode == 0x15 || ins->opcode == 0x16 || ins->opcode == 0x17 ||
             ins->opcode == 0x18) &&
            ins->source[1] && !ins->source[1]->type) {
            fn_828FA8D8(a->log, ins->location, 0x7ea,
                        "Matrices cannot be specified in temp registers with the fragment linker");
            return 0x80004005;
        }
    }
    r = ins->dest;
    if (r && r->kind == 0x19) {
        size++;
        if ((int)r->type == -1)
            unresolved = 1;
        if (r->modifier)
            ERROR(0x7de, "source modifiers are not allowed on destination parameters");
        r = r->address;
        if (r) {
            if (a->profile >= 4 && a->profile <= 5) {
                if ((int)r->type == -1)
                    unresolved = 1;
                if (r->address)
                    ERROR(0x7d9,
                          "only one address register reference is allowed in a relative address expression");
                size++;
            } else
                ERROR(
                    0x7d8,
                    "relative addressing of destination parameters is not supported in this shader version");
        }
    }
    if (ins->predicate && ins->predicate->kind == 0x19) {
        if ((a->profile >= 0 && a->profile <= 1) || (a->profile >= 6 && a->profile <= 10))
            ERROR(0x7e5, "predicates are not supported in this shader version");
        r = ins->predicate;
        size++;
        if ((int)r->type == -1)
            unresolved = 1;
        if (r->modifier && r->modifier != 0xd000000)
            ERROR(0x7e3, "source modifiers are not allowed on predicates");
        if (r->address)
            ERROR(0x7e4, "relative addressing of predicates is not supported in this shader version");
    }
    for (i = 0; i < 4 && ins->source[i]; i++) {
        r = ins->source[i];
        size++;
        if (ins->opcode == 0x51 || ins->opcode == 0x30 || ins->opcode == 0x2f)
            continue;
        if ((int)r->type == -1)
            unresolved = 1;
        r = r->address;
        if (r) {
            if ((int)r->type == -1)
                unresolved = 1;
            if (r->address)
                ERROR(0x7d9,
                      "only one address register reference is allowed in a relative address expression");
            if (a->profile)
                size++;
        }
    }
    hr = fn_828FDE70(a, size);
    if (hr < 0)
        return hr;
    end = a->count + size;
    token = ins->opcode;
    if (token == 3 && ((a->profile >= 0 && a->profile <= 5) || (a->profile >= 10 && a->profile <= 15))) {
        token = 2;
        r = ins->source[1];
        switch (r->modifier) {
        case 0x0:
            r->modifier = 0x1000000;
            break;
        case 0x1000000:
            r->modifier = 0x0;
            break;
        case 0x2000000:
            r->modifier = 0x3000000;
            break;
        case 0x3000000:
            r->modifier = 0x2000000;
            break;
        case 0x4000000:
            r->modifier = 0x5000000;
            break;
        case 0x5000000:
            r->modifier = 0x4000000;
            break;
        case 0x7000000:
            r->modifier = 0x8000000;
            break;
        case 0x8000000:
            r->modifier = 0x7000000;
            break;
        case 0xb000000:
            r->modifier = 0xc000000;
            break;
        case 0xc000000:
            r->modifier = 0xb000000;
            break;
        case 0x6000000:
        case 0x9000000:
        case 0xa000000:
        case 0xd000000:
            ERROR(0x7dd, "source modifiers incompatible with SUB instruction");
            break;
        }
    }
    if (ins->coissue)
        token |= 0x40000000;
    if (ins->predicate)
        token |= 0x10000000;
    if ((a->profile >= 1 && a->profile <= 5) || (a->profile >= 10 && a->profile <= 15))
        token |= (size - 1) << 24;
    if (ins->opcode == 0x29 || ins->opcode == 0x2d || ins->opcode == 0x5e)
        token |= (ins->detail & 7) << 16;
    WRITE(token);
    if (ins->opcode == 0x1f)
        WRITE(ins->detail | 0x80000000);
    r = ins->dest;
    if (r && r->kind == 0x19) {
        if (!a->profile && r->mask == 0xf0000) {
            if (ins->opcode == 0x15 || ins->opcode == 0x17)
                r->mask = 0x70000;
            else if (ins->opcode == 0x18)
                r->mask = 0x30000;
        }
        token = REG_BITS(r) | (ins->flags & 0xff00000) | (r->value.index & 0x7ff) | (r->mask & 0xf0000);
        if (r->address)
            token |= 0x2000;
        WRITE(token);
        r = r->address;
        if (r)
            WRITE(SRC_BITS(r));
    }
    r = ins->predicate;
    if (r && r->kind == 0x19)
        WRITE(SRC_BITS(r));
    if (ins->opcode == 0x51) {
        for (i = 0; i < 4 && ins->source[i]; i++) {
            r = ins->source[i];
            if ((int)r->type >= 5 && (int)r->type <= 8) {
                union {
                    float real;
                    uint bits;
                } literal;

                literal.real = (float)r->value.real;
                a->words[a->count] = literal.bits;
            }
            ++a->count;
        }
    } else if (ins->opcode == 0x30) {
        for (i = 0; i < 4 && ins->source[i]; i++) {
            r = ins->source[i];
            if ((int)r->type == 2 || (int)r->type == 4)
                a->words[a->count] = r->value.index;
            ++a->count;
        }
    } else if (ins->opcode == 0x2f) {
        WRITE(ins->source[0]->value.index != 0);
    } else {
        for (i = 0; i < 4 && ins->source[i]; i++) {
            r = ins->source[i];
            if (!a->profile && r->swizzle == 0xe40000) {
                op = ins->opcode;
                if (op == 6 || op == 7 || op == 0xe || op == 0x4e || op == 0xf || op == 0x4f)
                    r->swizzle = 0xff0000;
            }
            token = SRC_BITS(r);
            if (r->address)
                token |= 0x2000;
            WRITE(token);
            r = r->address;
            if (r) {
                if (!a->profile) {
                    if (r->type != 3 || r->modifier || r->value.index || r->swizzle)
                        ERROR(0x7d7, "only a0.x is allowed as a relative address register in vs_1_1");
                } else
                    WRITE(SRC_BITS(r));
            }
        }
    }
    if (a->count != end)
        ERROR(0, "internal error: instruction size mismatch");
    if (unresolved)
        a->last = a->count;
    else if (fn_828FC7D8(a, ins->location) < 0)
        a->fatal = 1;
    return 0;
}
