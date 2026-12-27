#include "xdk/ucode_ir.h"
#include "xdk/ucode_ssm.h"

#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
#define ASSERT_FAIL(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, ASM_FILE, line)

extern char lbl_82196F10[];
extern int fn_82AB15D0(int level, const char *fmt, ...);

typedef struct TextureFields_82BAB5C0 {
    unsigned short magFilter, minFilter, mipFilter, anisoFilter, arbitraryFilter;
    unsigned short volMagFilter, volMinFilter, useCompLod, useRegLod;
    unsigned short sampleLocation, useRegGradients, word16;
    unsigned short offset_x, offset_y, offset_z;
} TextureFields_82BAB5C0;

typedef struct TextureInfo_82BAB5C0 {
    unsigned int word00, sampler;
    int stateIndex, unnormalized;
    TextureFields_82BAB5C0 *fields;
} TextureInfo_82BAB5C0;

#define TEXTURE_INFO(inst) ((TextureInfo_82BAB5C0 *)&(inst)->info)

typedef struct Fetch_82BAB5C0 {
    unsigned int srcZ : 2, srcY : 2, srcX : 2, unnormalized : 1, sampler : 5;
    unsigned int validity : 2, dest : 6, srcRel : 1, src : 6, opcode : 5;

    unsigned int predicated : 1, useRegLod : 2, useCompLod : 1;
    unsigned int volMinFilter : 2, volMagFilter : 2, arbitraryFilter : 3, anisoFilter : 3;
    unsigned int mipFilter : 2, minFilter : 2, magFilter : 2;
    unsigned int destW : 3, destZ : 3, destY : 3, destX : 3;

    unsigned int condition : 1, offsetZ : 5, offsetY : 5, offsetX : 5;
    unsigned int bias : 14, sampleLocation : 1, useRegGradients : 1;
} Fetch_82BAB5C0;

typedef struct Slot_82BAB5C0 {
    XdkIRInst *first, *second;
} Slot_82BAB5C0;

typedef struct Output_82BAB5C0 {
    unsigned int word00;
    Fetch_82BAB5C0 *code;
    char pad08[0x2c];
    Slot_82BAB5C0 *slots;
} Output_82BAB5C0;

typedef struct Sampler_82BAB5C0 {
    unsigned int validity, unnormalized, filters[8];
} Sampler_82BAB5C0;

extern unsigned int lbl_820E2FB8[];
extern void fn_82B7C800(void *, const char *, ...);
extern int fn_82B9CE48(XdkASObject *, int, Sampler_82BAB5C0 *, XdkSsmPrintFn, XdkIRContext *);
extern int fn_82BA8F38(int, int);
extern int fn_82BD09F0(XdkCFG *, XdkIRInst *);

void fn_82BAB5C0(XdkIRInst *inst, Output_82BAB5C0 *output, Fetch_82BAB5C0 *fetch, XdkIRContext *ctx)
{
    TextureFields_82BAB5C0 *fields = inst->info.extra;
    Slot_82BAB5C0 *slot = &output->slots[fetch - output->code];
    Sampler_82BAB5C0 sampler;

    if (!slot->first)
        slot->first = inst;
    else
        slot->second = inst;

    fn_82B9CE48(ctx->states, TEXTURE_INFO(inst)->stateIndex, &sampler, fn_82B7C800, ctx);
    fetch->opcode = lbl_820E2FB8[inst->opcode];
    {
        XdkCFG *cfg = ctx->cfg;
        fetch->src = fn_82BD09F0(cfg, inst->inputs[1]);
    }
    fetch->srcRel = ((int *)inst->pad68)[1];
    fetch->dest = fn_82BD09F0(ctx->cfg, inst);
    fetch->validity = (((int *)inst->pad68)[0] & 1) | ((sampler.validity & 1) << 1);
    fetch->sampler = TEXTURE_INFO(inst)->sampler;
    if (TEXTURE_INFO(inst)->unnormalized == 0)
        fetch->unnormalized = 0;
    else if (TEXTURE_INFO(inst)->unnormalized == 1)
        fetch->unnormalized = 1;
    else
        fetch->unnormalized = sampler.unnormalized;
    fetch->srcX = inst->swizzle[1].channel[0];
    fetch->srcY = inst->swizzle[1].channel[1];
    fetch->srcZ = inst->swizzle[1].channel[2];
    if (inst->opcode != 0x71 && inst->opcode != 0x72 && inst->opcode != 0x73 && inst->opcode != 0x74) {
        fetch->destX = fn_82BA8F38(0, inst->swizzle[0].channel[0]);
        fetch->destY = fn_82BA8F38(1, inst->swizzle[0].channel[1]);
        fetch->destZ = fn_82BA8F38(2, inst->swizzle[0].channel[2]);
        fetch->destW = fn_82BA8F38(3, inst->swizzle[0].channel[3]);
    } else {
        fetch->destX = fetch->destY = fetch->destZ = fetch->destW = 7;
    }
    fetch->magFilter = fields->magFilter;
    fetch->minFilter = fields->minFilter;
    fetch->mipFilter = fields->mipFilter;
    fetch->anisoFilter = fields->anisoFilter;
    fetch->arbitraryFilter = fields->arbitraryFilter;
    fetch->volMagFilter = fields->volMagFilter;
    fetch->volMinFilter = fields->volMinFilter;
    fetch->useCompLod = fields->useCompLod;
    fetch->useRegLod = fields->useRegLod;
    fetch->useRegGradients = fields->useRegGradients;
    fetch->sampleLocation = fields->sampleLocation;
    fetch->bias = 0;

    /* These offsets are read as unsigned halfwords even for the half-texel comparisons. */
    if (!(fields->offset_x == 0.0f || fields->offset_x == 0.5f || fields->offset_x == -0.5f))
        ASSERT_FAIL("fields->offset_x == 0.0f || fields->offset_x == 0.5f || fields->offset_x == -0.5f",
                    0xbf1);
    if (!(fields->offset_y == 0.0f || fields->offset_y == 0.5f || fields->offset_y == -0.5f))
        ASSERT_FAIL("fields->offset_y == 0.0f || fields->offset_y == 0.5f || fields->offset_y == -0.5f",
                    0xbf3);
    if (!(fields->offset_z == 0.0f || fields->offset_z == 0.5f || fields->offset_z == -0.5f))
        ASSERT_FAIL("fields->offset_z == 0.0f || fields->offset_z == 0.5f || fields->offset_z == -0.5f",
                    0xbf5);

    if (fields->offset_x == 0.0f)
        fetch->offsetX = 0;
    else if (fields->offset_x == 0.5f)
        fetch->offsetX = 1;
    else if (fields->offset_x == -0.5f)
        fetch->offsetX = 17;
    if (fields->offset_y == 0.0f)
        fetch->offsetY = 0;
    else if (fields->offset_y == 0.5f)
        fetch->offsetY = 1;
    else if (fields->offset_y == -0.5f)
        fetch->offsetY = 17;
    if (fields->offset_z == 0.0f)
        fetch->offsetZ = 0;
    else if (fields->offset_z == 0.5f)
        fetch->offsetZ = 1;
    else if (fields->offset_z == -0.5f)
        fetch->offsetZ = 17;

    switch ((int)inst->pad34) {
    case 0:
        fetch->predicated = 0;
        fetch->condition = 0;
        break;
    case 2:
        fetch->predicated = 1;
        fetch->condition = 0;
        break;
    case 3:
        fetch->predicated = 1;
        fetch->condition = 1;
        break;
    default:
        ASSERT_FAIL(lbl_82196F10, 0xc1b);
        break;
    }
}
