#include "xdk/vectorintrinsics.h"

extern const float lbl_821CA45C[2];
extern const float ltcg_pool_0_0f;

typedef struct Frame_82590C38 {
    char pad0[0x10];
    __vector4 position;
    __vector4 direction;
    __vector4 up;
    __vector4 side;
    char pad50[0x50];
    __vector4 savedPosition;
    __vector4 savedDirection;
    __vector4 savedUp;
    __vector4 savedSide;
} Frame_82590C38;

typedef struct Obj_82590C38 {
    char pad[4];
    Frame_82590C38 *frame;
} Obj_82590C38;

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 ayzx = __vpermwi(a, 99);
    __vector4 bzxy = __vpermwi(b, 135);
    __vector4 azxy = __vpermwi(a, 135);
    __vector4 byzx = __vpermwi(b, 99);
    __vector4 first = __vmulfp(ayzx, bzxy);
    return __vnmsubfp(azxy, byzx, first);
}

static __forceinline __vector4 ScaleByInverseLength(__vector4 v, __vector4 square)
{
    __vector4 half = __vspltisw(1);
    __vector4 zero = __vspltisw(0);
    __vector4 inv, halfSquare, mask, correction;
    half = __vcfsx(half, 1);
    inv = __vrsqrtefp(square);
    halfSquare = __vmulfp(square, half);
    mask = __vcmpeqfp(square, zero);
    correction = __vnmsubfp(halfSquare, __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vsel(__vmulfp(v, inv), square, mask);
}

static __forceinline __vector4 Normalize(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    return ScaleByInverseLength(v, d);
}

void fn_82590C38(Obj_82590C38 *self, __vector4 position, __vector4 direction)
{
    __vector4 side, up;
    __vector4 one, zero, xy, zw, axis, delta, square, length;

    self->frame->position = position;
    self->frame->savedPosition = position;
    self->frame->direction = direction;
    self->frame->savedDirection = direction;

    one = __lvlx(&lbl_821CA45C[1], 0);
    zero = __lvlx(&ltcg_pool_0_0f, 0);
    xy = __vrlimi(one, zero, 4, 3);
    zw = __vrlimi(zero, zero, 4, 3);
    axis = __vrlimi(xy, zw, 3, 2);
    delta = __vsubfp(direction, axis);
    square = __vmsum3fp(delta, delta);
    length = ScaleByInverseLength(square, square);
    if (length.vector4_f32[0] < 0.0001f) {
        axis = __vrlimi(zw, xy, 3, 2);
    }

    delta = Cross(axis, direction);
    self->frame->savedSide = Normalize(delta);
    self->frame->side = self->frame->savedSide;
    side = self->frame->savedSide;
    delta = Cross(side, direction);
    up = Normalize(delta);
    self->frame->savedUp = up;
    self->frame->up = self->frame->savedUp;
}
