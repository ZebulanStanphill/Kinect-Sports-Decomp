typedef struct Instruction_82B4EA48 Instruction_82B4EA48;

typedef struct Operand_82B4EA48 {
    unsigned int reserved : 4;
    unsigned int count : 3;
    unsigned int flags : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
    char pad04[8];
    Instruction_82B4EA48 *def;
} Operand_82B4EA48;

struct Instruction_82B4EA48 {
    char pad00[8];
    unsigned int flags : 10;
    unsigned int components : 3;
    unsigned int reserved : 2;
    unsigned int rows : 3;
    unsigned int opcode : 7;
    unsigned int modifiers : 7;
    char pad0c[0x20];
    Operand_82B4EA48 *src[3];
};

typedef struct Register_82B4EA48 {
    int pad;
    unsigned int flags;
    char pad08[0x20];
} Register_82B4EA48;

typedef struct Compiler_82B4EA48 {
    char pad00[12];
    Register_82B4EA48 *registers;
    char pad10[0x18];
    unsigned int flags;
    char pad2c[0x208];
    char *block;
} Compiler_82B4EA48;

typedef struct Value_82B4EA48 {
    void *def;
    unsigned int slot : 15;
    unsigned int reserved : 15;
    unsigned int type : 2;
} Value_82B4EA48;

typedef struct Texture_82B4EA48 {
    unsigned int reserved : 27;
    unsigned int kind : 5;
    unsigned int flags;
    unsigned int pad : 16;
    unsigned int components : 2;
    unsigned int options : 14;
} Texture_82B4EA48;

extern __declspec(noreturn) void fn_82AA66A8(Compiler_82B4EA48 *, int, ...);
extern unsigned char fn_82ABDBE8(Operand_82B4EA48 *, Operand_82B4EA48 *);
extern int fn_82ABDD90(Compiler_82B4EA48 *, unsigned int, unsigned int, unsigned int);
extern Operand_82B4EA48 *fn_82ACA920(Compiler_82B4EA48 *, Operand_82B4EA48 *, Instruction_82B4EA48 *);
extern Operand_82B4EA48 *fn_82AC9F80(Compiler_82B4EA48 *, Instruction_82B4EA48 *, int);
extern Operand_82B4EA48 *fn_82AD17B0(Compiler_82B4EA48 *, Instruction_82B4EA48 *);
extern Operand_82B4EA48 *fn_82AD1978(Instruction_82B4EA48 *, Operand_82B4EA48 *);
extern Operand_82B4EA48 *fn_82B4BAA8(Compiler_82B4EA48 *, Value_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B479B0(Compiler_82B4EA48 *, Operand_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B47AA0(Compiler_82B4EA48 *, Operand_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B48578(Compiler_82B4EA48 *, Operand_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B48A50(Compiler_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B48D98(Compiler_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B48F18(Compiler_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B48FC0(Compiler_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B4CB88(Compiler_82B4EA48 *, Value_82B4EA48 *, Operand_82B4EA48 *);
extern Instruction_82B4EA48 *fn_82B84350(Compiler_82B4EA48 *, char *, char *, int);
extern void fn_82B866A0(Value_82B4EA48 *, Compiler_82B4EA48 *, int, float, float, float, float);

static __forceinline Operand_82B4EA48 *copyOperand(Compiler_82B4EA48 *ctx, Operand_82B4EA48 *src)
{
    return fn_82ACA920(ctx, src, src->def);
}

static __forceinline Operand_82B4EA48 *lastComponent(Compiler_82B4EA48 *ctx, Operand_82B4EA48 *src)
{
    Operand_82B4EA48 *result = copyOperand(ctx, src);
    unsigned int sw = result->swizzle;
    result->swizzle = 0xe4 | (sw >> 6);
    result->count = 1;
    return result;
}

static __forceinline int samplerRegister(Compiler_82B4EA48 *ctx, unsigned int slot)
{
    return (ctx->registers[slot].flags & 0x70) == 0x30;
}

static __forceinline int sizeOfInstruction(Compiler_82B4EA48 *ctx, Instruction_82B4EA48 *def)
{
    return fn_82ABDD90(ctx, def->opcode, def->components, def->rows);
}

/* Each two-bit selector in map picks one component from the old swizzle. */
static __forceinline unsigned int compose(unsigned char source, unsigned int map)
{
    return (((((source >> ((map >> 6 & 3) * 2)) & 3) << 2 | ((source >> ((map >> 4 & 3) * 2)) & 3)) << 2 |
             ((source >> ((map >> 2 & 3) * 2)) & 3))
            << 2) |
           ((source >> ((map & 3) * 2)) & 3);
}

Instruction_82B4EA48 *fn_82B4EA48(Compiler_82B4EA48 *ctx, Value_82B4EA48 *sampler, Operand_82B4EA48 *src,
                                  unsigned int count, unsigned char cube, int mode,
                                  Instruction_82B4EA48 *level, Operand_82B4EA48 *dx, Operand_82B4EA48 *dy,
                                  Operand_82B4EA48 *extra)
{
    Operand_82B4EA48 *a, *b, *c;
    Instruction_82B4EA48 *def, *result;
    Texture_82B4EA48 *texture;
    unsigned char direct;
    unsigned int opcode, usage;
    switch (mode) {
    case 0:
        break;
    case 1: {
        Instruction_82B4EA48 *gradientX = fn_82B48F18(ctx, dx);
        Instruction_82B4EA48 *gradientY = fn_82B48FC0(ctx, dy);
        dx = fn_82AC9F80(ctx, gradientX, 2);
        dy = fn_82AC9F80(ctx, gradientY, 3);
        ctx->flags |= 0x400000;
        break;
    }
    case 2:
        if (src->count != 4)
            fn_82AA66A8(ctx, 0xdd0);
        a = fn_82AD17B0(ctx, fn_82B48A50(ctx, lastComponent(ctx, src)));
        a->swizzle = 0xc0;
        a->count = count;
        b = copyOperand(ctx, src);
        b->count = count;
        src = fn_82AD17B0(ctx, fn_82B47AA0(ctx, b, a));
        break;
    case 3:
    case 4:
        if (!extra)
            extra = lastComponent(ctx, src);
        level = fn_82B48D98(ctx, extra);
        break;
    default:
        fn_82AA66A8(ctx, 0x12c1);
    }
    /* Project cube coordinates and assemble the three inputs to the texture instruction. */
    if (cube) {
        Value_82B4EA48 constant;
        Instruction_82B4EA48 *major, *inverse, *scaled, *shifted;

        a = copyOperand(ctx, src);
        a->count = 4;
        a->swizzle = compose(a->swizzle, 0x4a);
        b = copyOperand(ctx, src);
        b->count = 4;
        b->swizzle = compose(b->swizzle, 0xa1);
        major = fn_82B48578(ctx, a, b);
        a = fn_82AD17B0(ctx, major);
        a->count = 1;
        a->swizzle = 0xe6;
        a->modifiers = 2;
        inverse = fn_82B48A50(ctx, a);
        a = fn_82AD17B0(ctx, major);
        a->count = 2;
        b = fn_82AD17B0(ctx, inverse);
        b->count = 2;
        b->swizzle = 0xe0;
        scaled = fn_82B47AA0(ctx, a, b);
        fn_82B866A0(&constant, ctx, 1, 1.5f, 0.0f, 0.0f, 0.0f);
        a = fn_82AD17B0(ctx, scaled);
        a->count = 2;
        b = fn_82B4BAA8(ctx, &constant);
        b->count = 2;
        {
            unsigned int sw = b->swizzle;
            unsigned int x = sw & 3;
            unsigned int splat = (sw & ~12) | ((sw & 3) << 2);
            b->swizzle = (splat & ~3) | x;
        }
        shifted = fn_82B479B0(ctx, a, b);
        def = fn_82B84350(ctx, ctx->block, ctx->block + 0x18, 3);
        a = fn_82AD17B0(ctx, shifted);
        a->count = 1;
        a->swizzle = 0xe5;
        b = fn_82AD17B0(ctx, shifted);
        b->count = 1;
        c = fn_82AD17B0(ctx, major);
        c->count = 1;
        c->swizzle = 0xe7;
        def->src[0] = fn_82AD1978(def, a);
        def->src[1] = fn_82AD1978(def, b);
        def->src[2] = fn_82AD1978(def, c);
        src = fn_82AD17B0(ctx, def);
    }
    src->count = count;
    direct = sampler->def != 0 && sampler->type == 0;
    if (direct) {
        if ((ctx->registers[sampler->slot].flags & 0x70) != 0x30)
            fn_82AA66A8(ctx, 0x12c1);
        usage = ctx->flags;
        if (!(usage & 8))
            goto emit;
        goto mark;
    } else {
        def = sampler->def;
        if ((int)sampler->type == 3)
            fn_82AA66A8(ctx, 0x12c1);
        if (sampler->type != 1) {
            if (sampler->type == 2) {
                a = (Operand_82B4EA48 *)def;
                if (!(a->swizzle & 3) && !a->modifiers)
                    def = a->def;
                else
                    goto invalidOperand;
            } else
                goto invalidType;
        }
        if (def->opcode == 3) {
            a = def->src[0];
            if (fn_82ABDBE8(a, def->src[1]) && a->count == 1 && !(a->swizzle & 3) && !(a->modifiers & 0x17))
                def = a->def;
            else
                fn_82AA66A8(ctx, 0xdd2);
        }
        opcode = def->opcode;
        if (opcode == 0x76)
            goto emit;
        if ((int)def->opcode == 0x70) {
            unsigned int slot = *(unsigned int *)((char *)def - 8 + fn_82ABDD90(ctx, 0x70, 0, 1)) & 0x7fff;
            if ((ctx->registers[slot].flags & 0x70) == 0x30) {
                usage = ctx->flags;
                goto mark;
            }
        }
        if (opcode != 0x7c ||
            !samplerRegister(ctx,
                             *(unsigned int *)((char *)def - 8 +
                                               fn_82ABDD90(ctx, def->opcode, def->components, def->rows)) &
                                 0x7fff))
            goto invalidSampler;
        goto emit;
    }
mark:
    ctx->flags = usage | 0x80;
emit:
    result = fn_82B4CB88(ctx, sampler, src);
    texture = (Texture_82B4EA48 *)((char *)result + sizeOfInstruction(ctx, result) - 0x18);
    texture->kind = 1;
    if (cube)
        texture->components = 3;
    else
        texture->components = count - 1;
    if (mode != 4)
        texture->flags |= 0x10000000;
    if (level) {
        fn_82AD1978(result, fn_82AC9F80(ctx, level, 1));
        texture->flags |= 0x20000000;
    }
    if (dx) {
        fn_82AD1978(result, dx);
        fn_82AD1978(result, dy);
        texture->options |= 1;
    }
    return result;
invalidSampler:
    fn_82AA66A8(ctx, 0xdd2);
invalidOperand:
    fn_82AA66A8(ctx, 0x12c1);
invalidType:
    fn_82AA66A8(ctx, 0x12c1);
}
