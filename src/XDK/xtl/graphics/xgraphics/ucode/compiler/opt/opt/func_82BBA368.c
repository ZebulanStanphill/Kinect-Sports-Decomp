#include "xdk/ucode_ir.h"

#define OPT_FILE "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\" \
                 "compiler\\opt\\opt.cpp"

extern void fn_82AB15D0(int, const char *, ...);

typedef struct OptVtbl {
    void *slot0;
    int (*operationInputs)(XdkIRInst *);
    void *slots2[3];
    unsigned char (*isAlu)(XdkIRInst *);
    void *slots6[2];
    unsigned char (*isTexture)(XdkIRInst *);
} OptVtbl;

typedef struct OpcodeInfo {
    unsigned int reserved : 29;
    unsigned int scalar : 1;
    unsigned int unused : 2;
    char pad04[0x30];
} OpcodeInfo;

typedef struct TextureInfo {
    int word00;
    int dimension;
} TextureInfo;

typedef struct TextureInstInfo {
    unsigned int word00;
    unsigned int condition;
    int texture;
} TextureInstInfo;

typedef struct OptCFG {
    char pad00[0x58];
    TextureInfo *textures;
} OptCFG;

extern const char lbl_82196F10[];
extern const unsigned int lbl_820E0814[4];
extern OpcodeInfo lbl_8316FF50[];

static __forceinline unsigned int ReadMask(XdkSwizzle src, int count)
{
    unsigned int mask = 0;
    int i;
    for (i = 0; i < count; i++)
        mask |= lbl_820E0814[src.channel[i]];
    return mask;
}

#define CHANNEL(n) lbl_820E0814[src.channel[n]]

XdkSwizzle fn_82BBA368(XdkIRInst *inst, int operand, XdkCFG *cfg)
{
    XdkSwizzle src = inst->swizzle[operand];
    XdkSwizzle dest = inst->swizzle[0];
    XdkSwizzle required, result;
    int i;

    /* Ignore destination channels which no consumer needs. */
    required.word = inst->tempMask;
    for (i = 0; i < 4; i++)
        dest.channel[i] = required.channel[i] ? dest.channel[i] : 1;

    result.word = 0;
    if (((OptVtbl *)inst->vt)->isAlu(inst)) {
        if ((unsigned char)lbl_8316FF50[inst->opcode].scalar) {
            switch (((OptVtbl *)inst->vt)->operationInputs(inst)) {
            case 1:
                result.word = CHANNEL(3);
                break;
            case 2:
                if (operand == 1) {
                    result.word = CHANNEL(3);
                } else if (operand == 2) {
                    result.word = CHANNEL(0);
                } else {
                    result.word = CHANNEL(0);
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, OPT_FILE, 0x27b);
                }
                break;
            default:
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, OPT_FILE, 0x27f);
                break;
            }
        } else {
            switch (inst->opcode) {
            case 0x1c:
                result.word = ReadMask(src, 3);
                break;
            case 0x1d:
            case 0x32:
            case 0x86:
            case 0x87:
                result.word = ReadMask(src, 4);
                break;
            case 0x1e:
                result.word = ReadMask(src, 2);
                break;
            default:
                result.word = dest.channel[0] == 0 ? CHANNEL(0) : 0;
                result.word |= dest.channel[1] == 0 ? CHANNEL(1) : 0;
                result.word |= dest.channel[2] == 0 ? CHANNEL(2) : 0;
                result.word |= dest.channel[3] == 0 ? CHANNEL(3) : 0;
                break;
            }
        }
    } else if (((OptVtbl *)inst->vt)->isTexture(inst)) {
        int texture = ((TextureInstInfo *)&inst->info)->texture;
        switch (((OptCFG *)cfg)->textures[texture].dimension) {
        case 1:
            result.word = CHANNEL(0);
            break;
        case 2:
        case 5:
            result.word = CHANNEL(0) | CHANNEL(1);
            break;
        case 3:
            result.word = CHANNEL(0) | CHANNEL(1) | CHANNEL(2);
            break;
        case 4:
            result.word = CHANNEL(0) | CHANNEL(1) | CHANNEL(2) | CHANNEL(3);
            break;
        default:
            result.word = CHANNEL(0) | CHANNEL(1) | CHANNEL(2) | CHANNEL(3);
            break;
        }
    } else {
        result.channel[0] = 1;
        result.channel[1] = 1;
        result.channel[2] = 1;
        result.channel[3] = 1;
    }
    return result;
}
