typedef unsigned int Word;
typedef unsigned __int64 Mask;

enum {
    FirstSampler = 0,
    LastSampler = 25
};

typedef struct Device Device;
typedef struct Texture Texture;
typedef void (*SamplerSetter)(Device *, Word, Word);

typedef struct TextureFetch {
    Word : 13;
    Word addressW : 3;
    Word addressV : 3;
    Word addressU : 3;
    Word : 10;
    Word : 20;
    Word clampPolicy : 1;
    Word : 11;
    Word word2;
    Word : 7;
    Word mipFilter : 2;
    Word : 23;
    Word lodHigh : 5;
    Word lodLow : 5;
    Word : 22;
    Word : 27;
    Word borderMode : 2;
    Word borderFlag : 1;
    Word border : 2;
} TextureFetch;

struct Device {
    Mask dirty[4];
    char pad20[0x1d4 - 0x20];
    char samplerState[0x480 - 0x1d4];
    TextureFetch fetch[LastSampler - FirstSampler + 1];
};

typedef struct Binding {
    Word offset;
    Word index;
    Word sampler;
    int kind;
    Word field10;
    Word lodBias;
    Word border;
    unsigned char addressU, addressV, addressW;
    unsigned char filter, mipFilter, anisotropy;
    Word selector;
    char pad28[12];
} Binding;

typedef struct Parameter {
    char pad[8];
    void *resource;
} Parameter;

extern struct {
    char pad[12];
    void (*resolve)(void *context, int kind, Word index, Texture **out);
} lbl_83211304;

extern void fn_82837D98(void *, int, Texture **);
extern void fn_828387B8(void *, Texture **);
extern void fn_8263CBB0(Device *, Word, Texture *, Mask);
extern void fn_82639528(Device *, Word, Word);
extern void fn_82639380(Device *, Word, Word);
extern void fn_826398E8(Device *, Word, Word);
extern void fn_82639990(Device *, Word, Word);
extern void fn_826397C8(Device *, Word, Word);
extern void fn_82639628(Device *, Word, Word);
extern void fn_82639480(Device *, Word, Word);
extern void fn_82639720(Device *, Word, Word);
extern void fn_82639A10(Device *, Word, Word);
extern void fn_82639840(Device *, Word, Word);

/* A dirty bit range is numbered from the high bit of a 64-bit word.
 * Texture fetch slots start at bit 32 of dirty word 3. */
#define DIRTY_RANGE(first, last) \
    ((Mask)((__int64)(1ULL << 63) >> ((last) - (first))) >> (first))

static __forceinline Mask DirtyRange(Word base, Word first, Word last)
{
    return DIRTY_RANGE((base & 63) + first, (base & 63) + last);
}

static __forceinline void TextureMask(Word sampler, Mask *mask)
{
    Word index = sampler;
    *mask = DIRTY_RANGE(index + 32, index + 32);
}

#undef DIRTY_RANGE

static __forceinline void BindTexture(Device *dev, Word sampler, Texture *texture)
{
    Mask dirty;
    TextureMask(sampler, &dirty);
    fn_8263CBB0(dev, sampler, texture, dirty);
}

static __forceinline void MarkDirty(Device *dev, Word index)
{
    Word group = 3;
    dev->dirty[group] |= DirtyRange(3 * 64 + 32, index, index);
}

/* Each inline setter converts the device slot to a zero-based fetch
 * index before updating both the fetch constant and its dirty bit. */
static __forceinline void Set_addressU(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].addressU = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_addressV(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].addressV = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_addressW(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].addressW = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_border(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].border = value != 0;
    MarkDirty(dev, index);
}

static __forceinline void Set_mipFilter(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].mipFilter = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_borderMode(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].borderMode = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_lodLow(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].lodLow = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_lodHigh(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].lodHigh = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_borderFlag(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].borderFlag = value;
    MarkDirty(dev, index);
}

static __forceinline void Set_clampPolicy(Device *dev, Word index, Word value)
{
    index -= FirstSampler;
    dev->fetch[index].clampPolicy = value == 0;
    MarkDirty(dev, index);
}

/* State is a byte offset in the device's table. These calls all use
 * the inline switch. The fallback threshold is inferred from its extent. */
static __forceinline void SetSamplerState(Device *dev, Word sampler, int state, Word value)
{
    if ((unsigned)state >= 0x50) {
        (*(SamplerSetter *)((char *)dev + 0x1d4 + state))(dev, sampler, value);
    } else {
        switch (state) {
        case 0x00: Set_addressU(dev, sampler, value); break;
        case 0x04: Set_addressV(dev, sampler, value); break;
        case 0x08: Set_addressW(dev, sampler, value); break;
        case 0x0c: Set_border(dev, sampler, value); break;
        case 0x10: fn_82639528(dev, sampler, value); break;
        case 0x14: fn_82639380(dev, sampler, value); break;
        case 0x18: Set_mipFilter(dev, sampler, value); break;
        case 0x1c: fn_826398E8(dev, sampler, value); break;
        case 0x20: fn_82639990(dev, sampler, value); break;
        case 0x24: fn_826397C8(dev, sampler, value); break;
        case 0x28: fn_82639628(dev, sampler, value); break;
        case 0x2c: fn_82639480(dev, sampler, value); break;
        case 0x30: fn_82639720(dev, sampler, value); break;
        case 0x34: fn_82639A10(dev, sampler, value); break;
        case 0x38: Set_borderMode(dev, sampler, value); break;
        case 0x3c: fn_82639840(dev, sampler, value); break;
        case 0x40: Set_lodLow(dev, sampler, value); break;
        case 0x44: Set_lodHigh(dev, sampler, value); break;
        case 0x48: Set_borderFlag(dev, sampler, value); break;
        case 0x4c: Set_clampPolicy(dev, sampler, value); break;
        }
    }
}

void fn_82840268(Device *dev, Word sampler, const Binding *binding, const Parameter *parameter,
                 const unsigned char *data, Texture **textures, void *context)
{
    /* Both resource lookup paths require a texture-bearing parameter.
     * A tag of 6 would leave the output untouched in these helpers. */
    if (binding->kind == 0) {
        if (binding->selector) {
            Texture *selected;
            fn_82837D98(parameter->resource, data[binding->selector], &selected);
            BindTexture(dev, sampler, selected);
        } else if (parameter->resource) {
            Texture *texture;
            fn_828387B8(parameter->resource, &texture);
            BindTexture(dev, sampler, texture);
        } else {
            BindTexture(dev, sampler, 0);
        }
    } else if (binding->kind == 3) {
        if (textures)
            BindTexture(dev, sampler, textures[binding->index]);
    } else if (lbl_83211304.resolve) {
        Texture *resolved;
        lbl_83211304.resolve(context, binding->kind, binding->index, &resolved);
        BindTexture(dev, sampler, resolved);
    }

    SetSamplerState(dev, sampler, 0x00, binding->addressU);
    SetSamplerState(dev, sampler, 0x04, binding->addressV);
    SetSamplerState(dev, sampler, 0x08, binding->addressW);
    SetSamplerState(dev, sampler, 0x20, 0);
    SetSamplerState(dev, sampler, 0x14, binding->filter);
    SetSamplerState(dev, sampler, 0x18, binding->mipFilter);
    SetSamplerState(dev, sampler, 0x10, binding->filter);
    SetSamplerState(dev, sampler, 0x1c, binding->lodBias);
    SetSamplerState(dev, sampler, 0x24, binding->anisotropy);
    SetSamplerState(dev, sampler, 0x0c, binding->border);
}
