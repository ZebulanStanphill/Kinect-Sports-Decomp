#include "xdk/vectorintrinsics.h"

typedef struct Row_82269A48 {
    char pad0[0x2f8];
    float height; /* 0x2f8 */
    char pad2FC[0x14];
    __vector4 origin; /* 0x310 */
    char pad320[0x10];
    float spacing; /* 0x330 */
} Row_82269A48;

extern __vector4 lbl_8329EA10; /* select mask: z */

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

__vector4 *fn_82269A48(__vector4 *out, Row_82269A48 *row, unsigned int count, unsigned int index, int full)
{
    float center;
    __vector4 axis;
    __vector4 position;
    double scale;

    center = (float)(count - 1) * 0.5f;
    if (full != 0)
        scale = row->spacing;
    else
        scale = row->spacing * 0.85;
    axis = __VMXGetReg(73);
    position = __vmaddfp(axis, Replicate(((float)index - center) * (float)scale), row->origin);
    if (full != 0)
        position = __vsel(position, ReplicateP(&row->height), lbl_8329EA10);
    *out = position;
    return out;
}
