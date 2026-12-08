typedef struct Type_829035D8 {
    int kind;             /* 0x00 */
    unsigned int flags;   /* 0x04 */
} Type_829035D8;

typedef struct Register_829035D8 {
    int pad00;
    unsigned int type;      /* 0x04 */
    int pad08;
    unsigned int row;       /* 0x0c */
    unsigned int component; /* 0x10 */
    char pad14[0x48 - 0x14];
    unsigned int slot;      /* 0x48 */
} Register_829035D8;

typedef struct Program_829035D8 {
    char pad00[0x10];
    Type_829035D8 **types;         /* 0x10 */
    Register_829035D8 **registers; /* 0x14 */
} Program_829035D8;

typedef struct Compiler_829035D8 {
    char pad00[8];
    Program_829035D8 *program; /* 0x08 */
} Compiler_829035D8;

unsigned char fn_829035D8(Compiler_829035D8 *self, unsigned int *regs, int kind, unsigned int rows,
                          unsigned int columns)
{
    unsigned int i;
    unsigned int j;
    Register_829035D8 *first;
    Register_829035D8 *other;
    Type_829035D8 *type;
    unsigned int expected;
    unsigned int actual;

    if (kind != 2) {
        return rows > 1;
    }
    if (rows * columns == 0) {
        return 0;
    }
    for (i = 0; i < rows; i++) {
        first = self->program->registers[regs[i * columns]];
        type = self->program->types[first->type];
        for (j = 0; j < columns; j++) {
            other = self->program->registers[regs[i * columns + j]];
            if (first->type != other->type) {
                return 1;
            }
            if (type->flags & 0x40) {
                if ((j >> 2) + first->row != other->row) {
                    return 1;
                }
                expected = (j & 3) + first->component;
                actual = other->component;
            } else {
                expected = first->slot;
                actual = other->slot;
            }
            if (expected != actual) {
                return 1;
            }
        }
    }
    for (j = 0; j < columns; j++) {
        first = self->program->registers[regs[j]];
        type = self->program->types[first->type];
        for (i = 0; i < rows; i++) {
            other = self->program->registers[regs[i * columns + j]];
            if (first->type != other->type) {
                return 0;
            }
            if (type->flags & 0x40) {
                if ((i >> 2) + first->row != other->row) {
                    return 0;
                }
                expected = (i & 3) + first->component;
                actual = other->component;
            } else {
                expected = first->slot;
                actual = other->slot;
            }
            if (expected != actual) {
                return 0;
            }
        }
    }
    return 1;
}
