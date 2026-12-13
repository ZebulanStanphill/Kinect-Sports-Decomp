typedef struct Def_82AF8FA0 Def_82AF8FA0;
typedef struct Use_82AF8FA0 Use_82AF8FA0;

struct Def_82AF8FA0 {
    int unknown0;              /* 0x0 */
    Use_82AF8FA0 *uses;        /* 0x4 */
    unsigned int unknown14 : 18; /* 0x8 */
    unsigned int opcode : 7;
    unsigned int unknown1 : 6;
    unsigned int folded : 1;
    char padC[0x20];
    Use_82AF8FA0 *operands[2]; /* 0x2c */
};

struct Use_82AF8FA0 {
    unsigned int unknown28 : 4; /* 0x0 */
    unsigned int count : 3;
    unsigned int unknown13 : 12;
    unsigned int swizzle : 8;
    unsigned int modifier : 5;
    int unknown4;              /* 0x4 */
    Use_82AF8FA0 *next;        /* 0x8 */
    Def_82AF8FA0 *def;         /* 0xc */
    Def_82AF8FA0 *user;        /* 0x10 */
};

typedef struct Result_82AF8FA0 {
    unsigned int unknown23 : 9;
    unsigned int mask : 2;
    unsigned int operand : 1;
    unsigned int unknown0 : 20;
} Result_82AF8FA0;

extern unsigned char fn_82ABF768(Use_82AF8FA0 *source, double value);
extern unsigned int fn_82B86C90(Def_82AF8FA0 *constant, double *values, unsigned int *types);
extern int fn_82B8C058(void *ctx, Def_82AF8FA0 *def, float value, int zero, int arg);
extern unsigned int fn_82AF4E80(void *ctx, Def_82AF8FA0 *user, Def_82AF8FA0 *def, int a, int b);
extern double lbl_82005710;

static int NotNull_82AF8FA0(Use_82AF8FA0 *use)
{
    if (use != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Def_82AF8FA0 *FindUser_82AF8FA0(Def_82AF8FA0 *def)
{
    Use_82AF8FA0 *use;

    for (use = def->uses; NotNull_82AF8FA0(use); use = use->next) {
        Def_82AF8FA0 *user = use->user;
        if (user != 0 && user->opcode == 0x6e && use->count != 0) {
            return user;
        }
    }
    return 0;
}

int fn_82AF8FA0(void *ctx, Def_82AF8FA0 *def, Use_82AF8FA0 *src, Result_82AF8FA0 *out, int arg5, int arg6)
{
    Def_82AF8FA0 *srcDef = src->def;
    unsigned int kind = def->opcode;
    double values[4];
    unsigned int types[4];
    unsigned int i;

    if ((int)kind > 0 && (int)kind <= 2 && !def->folded) {
        float value = 0.0f;
        double one = lbl_82005710;

        if (kind == 2 && !fn_82ABF768(src, one)) {
            value = 1.0f;
        }
        for (i = 0; i < 2; i++) {
            Use_82AF8FA0 *x = def->operands[i];
            Def_82AF8FA0 *xd = x->def;
            Use_82AF8FA0 *y;
            Def_82AF8FA0 *yd;
            unsigned int avail;
            unsigned int mask;
            unsigned int count;
            unsigned int j;

            if (src->modifier != x->modifier) {
                continue;
            }
            if (xd != srcDef && (def->opcode != 2 || !fn_82ABF768(src, one))) {
                continue;
            }
            y = def->operands[1 - i];
            if (y->modifier != 0) {
                continue;
            }
            yd = y->def;
            avail = fn_82B86C90(yd, values, types);
            mask = 0;
            if (avail != 0) {
                for (j = 0; j < x->count; j++) {
                    unsigned int c = (y->swizzle >> (j * 2)) & 3;
                    if (((1 << c) & avail) != 0 && value == values[c]) {
                        mask |= 1 << ((x->swizzle >> (j * 2)) & 3);
                    }
                }
            }
            if (xd == srcDef) {
                unsigned int used = 0;
                for (j = 0; j < src->count; j++) {
                    used |= 1 << ((src->swizzle >> (j * 2)) & 3);
                }
                used &= ~mask;
                count = (unsigned int)(0x8DA691691448ULL >> used >> used >> used) & 7;
            } else {
                count = src->count;
            }
            if (count != 0) {
                Def_82AF8FA0 *user;
                if (x->count + count > 4) {
                    continue;
                }
                user = FindUser_82AF8FA0(def);
                if (user != 0 && fn_82AF4E80(ctx, user, def, 0, 0) + (count - arg6) > 4) {
                    continue;
                }
            }
            out->mask = count;
            if (yd->opcode == 0x7d) {
                out->operand = i;
                return 1;
            }
            if (fn_82B8C058(ctx, yd, value, 0, arg5) != 4) {
                out->operand = i;
                return 1;
            }
        }
    }
    return 0;
}
