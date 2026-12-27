#include "xdk/ucode_ir.h"

typedef XdkUcodeInstr Instr;
typedef XdkUcodeUse Use;

typedef struct UcodeArena {
    char pad00[0x94];
    void *context;
} UcodeArena;

extern unsigned char fn_82ABDBE8(Use *, Use *);
extern unsigned char fn_82B8D038(void *, Instr *, Instr **, unsigned *, unsigned *, Instr *, void *);

static __forceinline unsigned char compatible(unsigned inner, unsigned outer)
{
    if ((inner & 24) && (outer & 24))
        return 0;
    if ((inner & 2) && (outer & 1))
        return 0;
    if ((inner & 4) && (outer & 1))
        return 0;
    return 1;
}

static __forceinline unsigned combine(unsigned inner, unsigned outer)
{
    if ((inner & 4) && (outer & 2))
        inner -= 4;
    if (inner & outer & 4) {
        inner -= 4;
        outer -= 4;
    }
    if ((inner & 1) && (outer & 2))
        outer -= 2;
    return inner | outer;
}

static __forceinline unsigned pack(unsigned x, unsigned y, unsigned z, unsigned w)
{
    return ((((w << 2) | z) << 2 | y) << 2) | x;
}

static __forceinline unsigned compose(unsigned a, unsigned b)
{
    return ((((a >> ((b >> 5) & 6) & 3) << 2 | (a >> ((b >> 3) & 6) & 3)) << 2 | (a >> ((b >> 1) & 6) & 3))
            << 2) |
           (a >> ((b & 3) * 2) & 3);
}

void fn_82B8E778(Use *use, Instr **out, unsigned *swizzle, unsigned *modifiers, Instr *limit)
{
    Instr *value = use->value;
    unsigned sw = use->flags.swizzle;
    unsigned mods = use->flags.modifiers;
    for (;;) {
        Use **args = (Use **)(value + 1);
        Use *a;
        Instr *src;
        switch ((int)value->flags.opcode) {
        case 0x70: {
            UcodeArena *arena = *(UcodeArena **)((unsigned)use & ~0xfffu);
            Instr *next;
            unsigned channel, inner;
            if (!fn_82B8D038(arena->context, value, &next, &channel, &inner, limit, 0) || !next ||
                !compatible(inner, mods))
                goto done;
            value = next;
            sw = pack(channel, channel, channel, channel);
            mods = combine(inner, mods);
            continue;
        }
        case 0x68:
            if (limit)
                goto done;
            a = args[0];
            src = a->value;
            if ((a->flags.modifiers & 24) || src->flags.opcode == 0x76 ||
                !compatible(a->flags.modifiers, mods))
                goto done;
            sw = compose(a->flags.swizzle, sw);
            value = src;
            mods = combine(a->flags.modifiers, mods);
            continue;
        case 3:
            a = args[0];
            if (!fn_82ABDBE8(a, args[1]))
                goto done;
            src = a->value;
            if ((a->flags.modifiers & 24) || src->flags.opcode == 0x76 ||
                !compatible(a->flags.modifiers, mods))
                goto done;
            if (limit && src->block->group != limit->block->group)
                goto done;
            sw = compose(a->flags.swizzle, sw);
            value = src;
            mods = combine(a->flags.modifiers, mods);
            continue;
        default:
            goto done;
        }
    }
done:
    *out = value;
    *swizzle = sw;
    *modifiers = mods;
}
