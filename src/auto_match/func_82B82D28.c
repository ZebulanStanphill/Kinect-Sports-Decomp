#include "xdk/ucode_ir.h"

/* Trace the defining instruction, composing channel swizzles and source modifiers along the way. */
extern double fn_82B80EF8(XdkUcodeInstr *instr, unsigned int channel, int modifiers);
extern unsigned char fn_82ABDBE8(XdkUcodeUse *a, XdkUcodeUse *b);

static __forceinline XdkUcodeUse **Operands(XdkUcodeInstr *instr)
{
    return (XdkUcodeUse **)(instr + 1);
}

static __forceinline unsigned int Channel(XdkUcodeUse *use, unsigned int channel)
{
    return (use->flags.swizzle >> (2 * channel)) & 3;
}

static __forceinline unsigned char Compatible(unsigned int inner, unsigned int outer, int checkBoth)
{
    if (checkBoth && (inner & 0x18) && (outer & 0x18))
        return 0;
    if ((inner & 2) && (outer & 1))
        return 0;
    if ((inner & 4) && (outer & 1))
        return 0;
    return 1;
}

static __forceinline void Normalize(unsigned int *inner, unsigned int *outer)
{
    if ((*inner & 4) && (*outer & 2))
        *inner -= 4;
    if (*inner & *outer & 4) {
        *inner -= 4;
        *outer -= 4;
    }
    if ((*inner & 1) && (*outer & 2))
        *outer -= 2;
}

static __forceinline unsigned int Combine(unsigned int inner, unsigned int outer)
{
    Normalize(&inner, &outer);
    return inner | outer;
}

static __forceinline unsigned int CombineSource(unsigned int accumulated, XdkUcodeUse *source)
{
    unsigned int inner = source->flags.modifiers;
    unsigned int outer = accumulated;
    Normalize(&inner, &outer);
    return inner | outer;
}

static __forceinline unsigned char HasMultipleOperands(XdkUcodeInstr *instr)
{
    return instr->uses && instr->uses->next;
}

void fn_82B82D28(XdkUcodeUse *use, unsigned int lane, XdkUcodeInstr **outInstr,
                 unsigned int *outChannel, unsigned int *outModifiers, XdkUcodeBlock *stopBlock,
                 XdkUcodeInstr *reference, unsigned int stopMask)
{
    XdkUcodeInstr *instr = use->value;
    unsigned int channel = Channel(use, lane);
    unsigned int modifiers = use->flags.modifiers;

    while (!(modifiers & stopMask)) {
        XdkUcodeUse *src;
        unsigned int inner;
        switch ((int)instr->flags.opcode) {
        case 0x70: {
            XdkUcodeInstr *value;
            unsigned int index;
            if (stopBlock || HasMultipleOperands(instr))
                goto done;
            src = instr->uses;
            if (!src || instr == src->value)
                goto done;
            value = src->value;
            index = instr->block->index;
            if (value->block->bits[1 + (index >> 5)] & (1u << (index & 31)))
                goto done;
            inner = src->flags.modifiers;
            if (!Compatible(inner, modifiers, 1))
                goto done;
            if (reference && value->block->group != reference->block->group)
                goto done;
            if ((unsigned char)instr->block->flag21 || (unsigned char)instr->block->flag19)
                goto done;
            channel = Channel(src, 0);
            modifiers = CombineSource(modifiers, src);
            instr = value;
            break;
        }
        case 0x6e:
            src = Operands(instr)[channel];
            inner = src->flags.modifiers;
            if ((inner & 0x18) || !Compatible(inner, modifiers, 0))
                goto done;
            if (reference && src->value->block->group != reference->block->group)
                goto done;
            channel = Channel(src, 0);
            modifiers = Combine(inner, modifiers);
            instr = src->value;
            break;
        case 0xd: {
            XdkUcodeUse *test = Operands(instr)[0];
            XdkUcodeUse *zero = Operands(instr)[1];
            XdkUcodeUse *nonzero = Operands(instr)[2];
            if (test->value->flags.opcode != 0x7d)
                goto done;
            src = fn_82B80EF8(test->value, Channel(test, channel), test->flags.modifiers) == 0.0
                ? zero : nonzero;
            inner = src->flags.modifiers;
            if ((inner & 0x18) || !Compatible(inner, modifiers, 0))
                goto done;
            if (reference && src->value->block->group != reference->block->group)
                goto done;
            instr = src->value;
            channel = Channel(src, channel);
            modifiers = Combine(inner, modifiers);
            break;
        }
        case 3:
            src = Operands(instr)[0];
            if (!fn_82ABDBE8(src, Operands(instr)[1]))
                goto done;
            inner = src->flags.modifiers;
            if ((inner & 0x18) || !Compatible(inner, modifiers, 0))
                goto done;
            if (reference && src->value->block->group != reference->block->group)
                goto done;
            instr = src->value;
            channel = Channel(src, channel);
            modifiers = Combine(inner, modifiers);
            break;
        default:
            goto done;
        }
    }
done:
    *outInstr = instr;
    *outChannel = channel;
    *outModifiers = modifiers;
}
