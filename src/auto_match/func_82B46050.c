typedef struct Value_82B46050 {
    int pad0;
    int kind; /* 0x4: 0xb */
    char pad8[0x10 - 0x8];
    unsigned int index; /* 0x10 */
} Value_82B46050;

typedef struct Operand_82B46050 {
    char pad0[0x10];
    unsigned int file; /* 0x10 */
    char pad14[0x18 - 0x14];
    unsigned int index; /* 0x18 */
    char pad1c[0x2c - 0x1c];
    Value_82B46050 *value; /* 0x2c */
} Operand_82B46050;

typedef struct Register_82B46050 {
    unsigned int bits0; /* 0x0 */
    unsigned int bits4; /* 0x4 */
    char pad8[0x28 - 0x8];
} Register_82B46050;

typedef struct Context_82B46050 {
    char pad0[0xc];
    Register_82B46050 *registers; /* 0xc */
    unsigned int registerCount;   /* 0x10 */
    char pad14[0x28 - 0x14];
    unsigned int flags; /* 0x28 */
    char pad2c[0x258 - 0x2c];
    unsigned int constBase; /* 0x258 */
} Context_82B46050;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern int fn_82F6DCE0(char *buffer, unsigned int count, const char *format, ...);

unsigned int fn_82B46050(Context_82B46050 *ctx, Operand_82B46050 *op, unsigned int *offset)
{
    unsigned int index;
    unsigned int count;
    char name[10];

    if (op->value != 0) {
        *offset = op->index != 0 ? op->index - 1 : 0;
        if (op->value != 0 && op->value->kind == 0xb) {
            return op->value->index;
        }
        fn_82AA66A8(ctx, 0x12c1);
    }
    if (ctx->flags & 0x40000) {
        if (op->file == 2) {
            for (index = 0; index < ctx->registerCount; index++) {
                Register_82B46050 *registers = ctx->registers;
                Register_82B46050 *reg = &registers[index];
                unsigned int type;

                if (reg->bits0 & 0x80000) {
                    type = (reg->bits4 >> 4) & 7;
                    if (type == 2 || type == 7) {
                        unsigned int first = (reg->bits0 >> 20) & 0x1ff;

                        if (op->index >= first && op->index < first + ((reg->bits4 >> 16) & 0x1ff)) {
                            return index;
                        }
                    }
                }
            }
            fn_82F6DCE0(name, sizeof(name), "c%u", op->index);
            fn_82AA66A8(ctx, 0xdc1, name);
        }
        if (op->file != 4) {
            fn_82AA66A8(ctx, 0xde2);
        }
        if (op->index >= 0x20 && op->index <= 0x25) {
            *offset = 0;
            return ctx->constBase + op->index - 0x20;
        }
        fn_82AA66A8(ctx, 0xdd4);
    }
    switch (op->file) {
    case 0:
        index = op->index;
        break;
    case 2:
        index = op->index + 0x40;
        break;
    case 3:
        index = op->index + 0x2d0;
        break;
    case 4:
    case 6:
    case 8:
    case 9:
        index = op->index + 0x270;
        break;
    case 10:
        index = op->index + 0x2b0;
        break;
    case 14:
        index = op->index + 0x160;
        break;
    case 15:
        index = op->index + 0x140;
        break;
    case 19:
        index = op->index + 0x2d1;
        break;
    default:
        fn_82AA66A8(ctx, 0x12c1);
    }
    count = 0;
    while ((ctx->registers[index].bits0 & 7) == 5) {
        if (index == 0) {
            fn_82AA66A8(ctx, 0x12c0);
        }
        index--;
        count++;
    }
    *offset = count;
    return index;
}
