typedef struct Def_82AF9DC8 {
    int unknown0;
    int unknown4;
    unsigned int flags; /* 0x08 */
} Def_82AF9DC8;

typedef struct Operand_82AF9DC8 {
    unsigned int bits; /* 0x00 */
    int unknown4;
    int unknown8;
    Def_82AF9DC8 *def; /* 0x0c */
} Operand_82AF9DC8;

typedef struct Result_82AF9DC8 {
    unsigned int bits; /* 0x00 */
    int unknown4;
    unsigned int source; /* 0x08 */
} Result_82AF9DC8;

extern int fn_82AF9758(void *ctx, void *a, Operand_82AF9DC8 *x, void *b, Operand_82AF9DC8 *y, void *target,
                       Result_82AF9DC8 *out, int flag);
extern unsigned char fn_82ACAFD8(Def_82AF9DC8 *def);
extern unsigned char fn_82B85910(Def_82AF9DC8 *def, void *target);
extern unsigned char fn_82B8BCB0(void *ctx, Def_82AF9DC8 *def, void *target, int flag);
extern unsigned int fn_82AD12C8(void *value);

static __forceinline unsigned char IsCopy_82AF9DC8(Def_82AF9DC8 *def)
{
    unsigned int opcode = (def->flags >> 7) & 0x7f;
    return opcode == 0x7d || opcode == 0x7c;
}

int fn_82AF9DC8(void *ctx, void *a, Operand_82AF9DC8 *x, void *b, Operand_82AF9DC8 *y, void *target,
                Result_82AF9DC8 *out)
{
    int kind;
    Def_82AF9DC8 *defX;
    Def_82AF9DC8 *defY;
    unsigned int sourceX;
    unsigned int sourceY;

    kind = fn_82AF9758(ctx, a, x, b, y, target, out, 1);
    if (kind == 0)
        return 1;
    if (kind == 3)
        return 0;
    out->bits &= ~1u;
    defX = x->def;
    defY = y->def;
    if (((x->bits >> 25) & 7) + ((y->bits >> 25) & 7) > 4)
        return 0;
    out->bits &= ~4u;
    if (fn_82ACAFD8(defX) && fn_82B85910(defX, target)) {
        if (!fn_82B8BCB0(ctx, defX, target, 1))
            return 0;
        out->bits |= 4;
    }
    out->bits &= ~8u;
    if (fn_82ACAFD8(defY) && fn_82B85910(defY, target)) {
        if (!fn_82B8BCB0(ctx, defY, target, 1))
            return 0;
        out->bits |= 8;
    }
    out->bits &= ~0x2000u;
    if (IsCopy_82AF9DC8(defX) && IsCopy_82AF9DC8(defY) &&
        ((unsigned char)((x->bits >> 1) & 1) != (unsigned char)((y->bits >> 1) & 1) ||
         (x->bits & 0x18) != (y->bits & 0x18))) {
        out->bits |= 0x2000;
    } else {
        sourceX = 0;
        sourceY = 0;
        if (x->bits & 8)
            sourceX = fn_82AD12C8(a);
        if (y->bits & 8)
            sourceY = fn_82AD12C8(b);
        if (sourceX != sourceY)
            out->bits |= 0x2000;
        else
            out->source = sourceX;
    }
    if (out->bits & 0x2000)
        out->bits = (out->bits & ~0x7f0u) | 0x140;
    else
        out->bits = (out->bits & ~0x7f0u) | 0xa0;
    return 1;
}
