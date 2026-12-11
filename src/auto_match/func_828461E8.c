#include "xdk/render_state.h"

typedef unsigned int Word;
typedef unsigned __int64 Mask;
typedef struct Texture Texture;
typedef struct Shader Shader;
typedef struct Parameter Parameter;
typedef struct Binding {
    Word offset, index, sampler;
    int kind;
    Word field10, lodBias, border;
    unsigned char addressU, addressV, addressW;
    unsigned char filter, mipFilter, anisotropy;
    Word selector;
    char pad28[12];
} Binding;

typedef struct Constant {
    Word offset, slot, count;
    int vertex;
} Constant;

typedef struct Matrix {
    Word offset, slot;
} Matrix;

typedef struct Register {
    Word slot, offset;
} Register;

typedef void (*Callback)(void *, unsigned char *, Word, Word, Word);

typedef struct Action {
    Word id, arg1, arg2;
    Callback apply;
} Action;

typedef struct Layout {
    Constant *constants;
    Binding *textures, *vertexTextures;
    Matrix *matrices;
    unsigned short constantCount, textureCount, vertexTextureCount;
    int matrixCount;
    Action *actions;
    int actionCount;
    Word alphaBlendEnable, state64, state150, state154;
    char pad34[8];
    Register *pixelBool;
    int pixelBoolCount;
    Register *vertexBool;
    int vertexBoolCount;
    Register *pixelInt;
    int pixelIntCount;
    Register *vertexInt;
    int vertexIntCount;
} Layout;

typedef struct Material {
    Word blend;
    Word field04;
    Shader *pixel;
} Material;

typedef struct Pass {
    Material *material;
    Layout *layout;
} Pass;

typedef struct Program {
    Word id;
    Shader *vertex;
    int reset;
} Program;

typedef struct Entry {
    Pass *pass;
    Program *program;
    Word field08;
} Entry;

typedef struct Effect {
    char pad[0x24];
    Entry *entries;
} Effect;

extern void fn_8283F728(Material *, RenderDevice *);
extern void fn_82631578(RenderDevice *, Shader *);
extern void fn_82631920(RenderDevice *, Shader *);
extern void fn_82631AF0(RenderDevice *, Word);
extern void fn_82840268(RenderDevice *, Word, const Binding *, const Parameter *,
                        const unsigned char *, Texture **, void *);
extern void fn_826310E0(RenderDevice *, Word, const float *, Word, Mask);
extern void fn_826311B8(RenderDevice *, Word, const float *, Word, Mask);

/* The dirty bits cover groups of four constants, starting with the high bit.
 * Vertex and pixel shader constants occupy consecutive 64-bit words. */
static __forceinline Mask DirtyRange(Word base, Word first, Word last)
{
    return (Mask)((__int64)(1ULL << 63) >> (((base & 63) + last) - ((base & 63) + first)))
        >> ((base & 63) + first);
}

static __forceinline Mask ConstantMask(Word base, Word start, Word count)
{
    Word first = start / 4;
    return DirtyRange(base, first, (start + count - 1) / 4);
}

static __forceinline float *ConstantAt(float (*constants)[4], Word slot)
{
    return constants[slot];
}

/* The original inlines the single-vector shortcut for fixed counts and
 * dispatches directly to the bulk upload for counts read from the layout. */
enum { LayoutCount, FixedCount };

static __forceinline void SetVertex(RenderDevice *dev, Word slot, const float *data,
                                    Word count, int fixedCount)
{
    if (fixedCount) {
        if (count == 1) {
            { float value = data[0]; ConstantAt(dev->vertexConstants, slot)[0] = value; }
            { float value = data[1]; ConstantAt(dev->vertexConstants, slot)[1] = value; }
            { float value = data[2]; ConstantAt(dev->vertexConstants, slot)[2] = value; }
            { float value = data[3]; ConstantAt(dev->vertexConstants, slot)[3] = value; }
            {
                Word first = slot / 4;
                Word group = 0;
                dev->dirty[group] |= DirtyRange(0, first, (slot + 1 - 1) / 4);
            }
        } else {
            fn_826310E0(dev, slot, data, count, ConstantMask(0, slot, count));
        }
    } else {
        fn_826310E0(dev, slot, data, count, ConstantMask(0, slot, count));
    }
}

static __forceinline void SetPixel(RenderDevice *dev, Word slot, const float *data,
                                   Word count, int fixedCount)
{
    if (fixedCount) {
        if (count == 1) {
            { float value = data[0]; ConstantAt(dev->pixelConstants, slot)[0] = value; }
            { float value = data[1]; ConstantAt(dev->pixelConstants, slot)[1] = value; }
            { float value = data[2]; ConstantAt(dev->pixelConstants, slot)[2] = value; }
            { float value = data[3]; ConstantAt(dev->pixelConstants, slot)[3] = value; }
            {
                Word first = slot / 4;
                Word group = 1;
                dev->dirty[group] |= DirtyRange(64, first, (slot + 1 - 1) / 4);
            }
        } else {
            fn_826311B8(dev, slot, data, count, ConstantMask(64, slot, count));
        }
    } else {
        fn_826311B8(dev, slot, data, count, ConstantMask(64, slot, count));
    }
}

extern void fn_826312F0(RenderDevice *, Word, const Word *, int);

static __forceinline void SetPixelBool(RenderDevice *dev, Word slot, const Word *data)
{
    fn_826312F0(dev, slot, data, 1);
}

extern void fn_82631290(RenderDevice *, Word, const Word *, int);

static __forceinline void SetVertexBool(RenderDevice *dev, Word slot, const Word *data)
{
    fn_82631290(dev, slot, data, 1);
}

extern void fn_826313A8(RenderDevice *, Word, const Word *, int);

static __forceinline void SetPixelInt(RenderDevice *dev, Word slot, const Word *data)
{
    fn_826313A8(dev, slot, data, 1);
}

extern void fn_82631350(RenderDevice *, Word, const Word *, int);

static __forceinline void SetVertexInt(RenderDevice *dev, Word slot, const Word *data)
{
    fn_82631350(dev, slot, data, 1);
}

static __forceinline void SetPixelShader(RenderDevice *dev, Shader *shader)
{
    fn_82631578(dev, shader);
}

static __forceinline void SetVertexShader(RenderDevice *dev, Shader *shader)
{
    fn_82631920(dev, shader);
}

static __forceinline void SetOverride(RenderDevice *dev, Word value)
{
    fn_82631AF0(dev, value);
}

void fn_828461E8(Effect *effect, unsigned char *data, RenderDevice *dev, const void *transform, int pass,
                 Texture **textures, void *context, const Word *stateOverride)
{
    Layout *layout = 0;

    fn_8283F728(effect->entries[pass].pass->material, dev);
    SetPixelShader(dev, effect->entries[pass].pass->material->pixel);
    layout = effect->entries[pass].pass->layout;
    if (!data)
        return;

    {
        int i;
        for (i = 0; i < layout->actionCount; ++i) {
            Callback apply = layout->actions[i].apply;
            if (apply)
                apply(context, data, layout->actions[i].arg2, layout->actions[i].arg1, 0);
        }
    }

    {
        int i;
        for (i = 0; i < layout->constantCount; ++i) {
            if (layout->constants[i].vertex)
                SetVertex(dev, layout->constants[i].slot, (const float *)(data + layout->constants[i].offset),
                          layout->constants[i].count, LayoutCount);
            else
                SetPixel(dev, layout->constants[i].slot, (const float *)(data + layout->constants[i].offset),
                         layout->constants[i].count, LayoutCount);
        }
    }

    {
        int i;
        for (i = 0; i < layout->pixelBoolCount; ++i)
            SetPixelBool(dev, layout->pixelBool[i].slot,
                         (const Word *)(data + layout->pixelBool[i].offset));
    }

    {
        int i;
        for (i = 0; i < layout->vertexBoolCount; ++i)
            SetVertexBool(dev, layout->vertexBool[i].slot,
                         (const Word *)(data + layout->vertexBool[i].offset));
    }

    {
        int i;
        for (i = 0; i < layout->pixelIntCount; ++i)
            SetPixelInt(dev, layout->pixelInt[i].slot,
                         (const Word *)(data + layout->pixelInt[i].offset));
    }

    {
        int i;
        for (i = 0; i < layout->vertexIntCount; ++i)
            SetVertexInt(dev, layout->vertexInt[i].slot,
                         (const Word *)(data + layout->vertexInt[i].offset));
    }

    {
        int i;
        for (i = 0; i < layout->textureCount; ++i)
            fn_82840268(dev, layout->textures[i].sampler, &layout->textures[i],
                        (const Parameter *)(data + layout->textures[i].offset),
                        data, textures, context);
    }

    {
        int i;
        for (i = 0; i < layout->vertexTextureCount; ++i)
            fn_82840268(dev, 16 + i, &layout->vertexTextures[i],
                        (const Parameter *)(data + layout->vertexTextures[i].offset),
                        data, textures, context);
    }

    {
        int i;
        for (i = 0; i < layout->matrixCount; ++i) {
            if (layout->matrices[i].slot != 0xffff) {
                const float *matrix = (const float *)(layout->matrices[i].offset + (Word)data);
                SetVertex(dev, layout->matrices[i].slot, matrix, 3, FixedCount);
            }
        }
    }

    SetRenderState(dev, RS_ALPHA_BLEND_ENABLE, layout->alphaBlendEnable);
    SetRenderState(dev, 0x64, layout->state64);
    SetRenderState(dev, 0x150, layout->state150);
    SetRenderState(dev, 0x154, layout->state154);
    SetVertexShader(dev, effect->entries[pass].program->vertex);
    if (effect->entries[pass].program->reset)
        SetOverride(dev, 0);
    else if (stateOverride && *stateOverride)
        SetOverride(dev, *stateOverride);
}
