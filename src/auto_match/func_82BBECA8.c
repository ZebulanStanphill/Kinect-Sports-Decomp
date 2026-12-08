/* Decodes one 4x4 DXT1 color block into sixteen RGBA float texels. */
#include "xdk/vectorintrinsics.h"

typedef struct Float4_82BBECA8 {
    float x;
    float y;
    float z;
    float w;
} Float4_82BBECA8;

typedef struct Block_82BBECA8 {
    unsigned short color0;
    unsigned short color1;
    unsigned int indices;
} Block_82BBECA8;

extern const float lbl_8202EE4C; /* 1/31 */
extern const float lbl_8202EE50; /* 1/63 */
extern const float lbl_820151C0; /* 2/3 */

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Load4(const Float4_82BBECA8 *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline void Store4(Float4_82BBECA8 *p, __vector4 v)
{
    __stvlx(v, p, 0);
    __stvrx(v, p, 16);
}

static __forceinline void Lerp(Float4_82BBECA8 *out, const Float4_82BBECA8 *a,
                               const Float4_82BBECA8 *b, float t)
{
    __vector4 va = Load4(a);
    __vector4 vb = Load4(b);

    Store4(out, __vmaddfp(__vsubfp(vb, va), Replicate(t), va));
}

static __forceinline void Unpack565(Float4_82BBECA8 *out, unsigned int c)
{
    out->x = (float)(int)(c >> 11) * lbl_8202EE4C;
    out->y = (float)(int)((c >> 5) & 0x3f) * lbl_8202EE50;
    out->z = (float)(int)(c & 0x1f) * lbl_8202EE4C;
    out->w = 1.0f;
}

int fn_82BBECA8(Float4_82BBECA8 *out, const Block_82BBECA8 *block)
{
    Float4_82BBECA8 colors[4];
    unsigned int bits;
    int i;

    Unpack565(&colors[0], block->color0);
    Unpack565(&colors[1], block->color1);
    if (block->color0 <= block->color1) {
        Float4_82BBECA8 black = {0.0f, 0.0f, 0.0f, 0.0f};

        Lerp(&colors[2], &colors[0], &colors[1], 0.5f);
        colors[3] = black;
    } else {
        Lerp(&colors[2], &colors[0], &colors[1], 0.333333343f);
        Lerp(&colors[3], &colors[0], &colors[1], lbl_820151C0);
    }
    bits = (block->indices << 16) | (block->indices >> 16);
    for (i = 0; i < 16; i++) {
        out[i] = colors[bits & 3];
        bits >>= 2;
    }
    return 0;
}
