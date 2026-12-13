typedef struct RegisterIndex {
    unsigned int index;
    int scalar;
} RegisterIndex;

typedef struct Node Node;

typedef union NodeValue {
    unsigned int integer;
    double real;
    RegisterIndex reg;
} NodeValue;

struct Node {
    char pad[16];
    unsigned int type, modifier;
    NodeValue value;
};

typedef struct Register {
    Node node;
    unsigned int mask, swizzle;
    Node *address;
} Register;

typedef struct Instruction {
    Node node;
    char pad2[0x3c - 0x20];
    Node *dest, *predicate, *source[4];
    int coissue;
} Instruction;

typedef struct Stack {
    unsigned int pad[2];
    Node *node;
    struct Stack *next;
    unsigned int name;
} Stack;

typedef struct Assembler {
    void *log;
    unsigned int pad[3], location[9];
    Stack *top;
    int profile;
    unsigned int pad3, opcode, flags, detail;
    int failed, fatal;
    char pad4[0x78 - 0x54];
    unsigned int format;
} Assembler;

extern void fn_828FA8D8(void *, void *, int, const char *, ...);
extern Node *fn_828FC540(Assembler *, Node *);
extern unsigned int fn_828FC5B8(Assembler *, void *);
extern unsigned int fn_828FC6C8(Assembler *, void *);
extern Node *fn_828FD678(Assembler *, void *, Node *);
extern void fn_828FDF80(Assembler *, Node *);
extern void *fn_82930318(unsigned int);
extern Node *fn_82930478(Node *, Node *);
extern Stack *fn_829304E0(void *, Node *, Stack *, const char *);
extern Node *fn_82930940(void *, void *);
extern Node *fn_82934EB8(void *, void *, unsigned int, unsigned int, unsigned int);
extern Node *fn_829350F0(void *, unsigned int, unsigned int, unsigned int, unsigned int, Node *);

static __forceinline void ReportError(Assembler *a, void *loc, int id, const char *msg)
{
    fn_828FA8D8(a->log, loc, id, msg);
    a->failed = 1;
}

void fn_828FF2C0(Assembler *a, unsigned int rule, unsigned int count)
{
    Node *args[16], *result;
    unsigned int i;
    void *mem;
    Stack *stack;
    if (a->fatal)
        return;
    result = 0;
    for (i = count; i;) {
        Stack *entry = a->top;
        Node *node;
        --i;
        if (!entry) {
            ReportError(a, a->location, 0, "internal error: stack underflow");
            return;
        }
        node = entry->node;
        a->top = entry->next;
        args[i] = node;
        entry->node = 0;
        entry->next = 0;
    }
    /* Reduce the operands in source order, then push the result back onto the parser stack. */
    switch (rule) {
    case 0:
        result = 0;
        break;
    case 1:
    case 2:
    case 4:
        result = args[0];
        break;
    case 3:
        result = fn_82930478(args[1], args[0]);
        break;
    case 5:
    case 10:
    case 23:
    case 25:
    case 29:
    case 35:
    case 41:
    case 42:
    case 47:
    case 48:
        result = args[0];
        break;
    case 6:
        result = 0;
        break;
    case 7:
        if (!a->format)
            a->format = args[0]->value.integer;
        result = 0;
        break;

    case 8:
        result = args[0];
        fn_828FDF80(a, result);
        break;
    case 9:
        result = args[0];
        if (a->profile >= 6 && a->profile <= 9) {
            ((Instruction *)result)->coissue = 1;
            fn_828FDF80(a, result);
        } else
            ReportError(a, &result->type, 0x7eb,
                        "instruction coissue is not supported in this shader version");
        break;
    case 11:
        result = args[1];
        if ((a->profile >= 2 && a->profile <= 5) || (a->profile >= 12 && a->profile <= 15))
            ((Instruction *)result)->predicate = args[0];
        else
            ReportError(a, &result->type, 0x7ec,
                        "instruction predication is not supported in this shader version");
        break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
        result = args[0];
        args[0] = 0;
        if (count > 1) {
            ((Instruction *)result)->dest = args[1];
            args[1] = 0;
        }
        for (i = 2; i < count; ++i) {
            ((Instruction *)result)->source[i - 2] = args[i];
            args[i] = 0;
        }
        break;
    case 21:
    case 22:
        result = args[0];
        args[0] = 0;
        for (i = 1; i < count; ++i) {
            ((Instruction *)result)->source[i - 1] = args[i];
            args[i] = 0;
        }
        break;
    case 24:
        result = args[0];
        if (result->value.reg.scalar) {
            ReportError(a, a->location, 0x7e6, "scalar registers cannot be masked");
            ((Register *)result)->mask = 0xf0000;
        } else
            ((Register *)result)->mask = fn_828FC5B8(a, &args[1]->type);
        break;
    case 26:
        result = args[0];
        if (result->modifier)
            ReportError(a, a->location, 0x7e2, "not cannot be used with other modifiers");
        else
            result->modifier = 0xd000000;
        break;
    case 27:
        result = args[0];
        switch (result->modifier) {
        case 0:
            result->modifier = 0x1000000;
            break;
        case 0x2000000:
            result->modifier = 0x3000000;
            break;
        case 0x4000000:
            result->modifier = 0x5000000;
            break;
        case 0x7000000:
            result->modifier = 0x8000000;
            break;
        case 0x9000000:
        case 0xa000000:
            ReportError(a, a->location, 0x7db, "negate and divide modifiers cannot be combined");
            break;
        case 0xb000000:
            result->modifier = 0xc000000;
            break;
        }
        break;
    case 28:
        result = args[1];
        if (args[0]->value.integer != 1)
            ReportError(a, a->location, 0x7da, "invalid complement expression");
        else if (a->profile < 6 || a->profile > 9)
            ReportError(a, a->location, 0x7ed, "complement is not supported in this shader version");
        else if (result->modifier)
            ReportError(a, a->location, 0x7dc, "complement cannot be used with other modifiers");
        else
            result->modifier = 0x6000000;
        break;
    case 30:
        result = args[0];
        if (result->value.reg.scalar) {
            ReportError(a, a->location, 0x7e6, "scalar registers cannot be swizzled");
            ((Register *)result)->swizzle = 0xe40000;
        } else
            ((Register *)result)->swizzle = fn_828FC6C8(a, &args[1]->type);
        break;
    case 33:
        result = fn_828FD678(a, &args[0]->type, 0);
        fn_828FC540(a, result);
        break;
    case 34:
        result = fn_828FD678(a, &args[0]->type, args[1]);
        fn_828FC540(a, result);
        break;
    case 36:
        result = args[0];
        result->value.integer += args[1]->value.integer;
        if (!((Register *)result)->address) {
            ((Register *)result)->address = ((Register *)args[1])->address;
            ((Register *)args[1])->address = 0;
        } else if (((Register *)args[1])->address)
            ReportError(a, a->location, 0x7d9,
                        "only one address register reference allowed in a relative address expression");
        break;
    case 37:
        mem = fn_82930318(0x2c);
        result = mem ? fn_829350F0(mem, 0, 0, 0, 0, args[0]) : 0;
        fn_828FC540(a, result);
        break;
    case 38:
        mem = fn_82930318(0x2c);
        result = mem ? fn_829350F0(mem, 0, 0, args[0]->value.integer, 0, 0) : 0;
        fn_828FC540(a, result);
        break;
    case 39:
        mem = fn_82930318(0x30);
        result = mem ? fn_82930940(mem, a->location) : 0;
        fn_828FC540(a, result);
        result->value.integer = 1;
        result->type = 2;
        break;
    case 40:
        mem = fn_82930318(0x30);
        result = mem ? fn_82930940(mem, a->location) : 0;
        fn_828FC540(a, result);
        result->value.integer = 0;
        result->type = 2;
        break;
    case 43:
        result = args[0];
        result->value.integer = -result->value.integer;
        break;
    case 44:
    case 45:
        result = args[0];
        result->type = 5;
        result->value.real = (double)result->value.integer;
        break;
    case 46:
        result = args[0];
        result->type = 5;
        result->value.real = -(double)result->value.integer;
        break;
    case 49:
        result = args[0];
        result->value.real = -result->value.real;
        break;
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
        mem = fn_82930318(0x60);
        result = mem ? fn_82934EB8(mem, a->location, a->opcode, a->flags, a->detail) : 0;
        fn_828FC540(a, result);
        break;
    case 61:
    case 62:
    case 63:
        mem = fn_82930318(0x30);
        result = mem ? fn_82930940(mem, a->location) : 0;
        fn_828FC540(a, result);
        break;
    }
    if (!a->fatal) {
        mem = fn_82930318(0x14);
        stack = mem ? fn_829304E0(mem, result, a->top, "Stack") : 0;
        if (!stack) {
            fn_828FA8D8(a->log, a->location, 0, "internal error: out of memory");
            a->fatal = 1;
            a->failed = 1;
        } else
            a->top = stack;
    }
}
