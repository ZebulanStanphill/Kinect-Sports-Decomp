#include "xdk/vectorintrinsics.h"

typedef union DepthPoint {
    __vector4 position;

    struct {
        float x, y, z;
        unsigned short depth;
        unsigned short flags;
    } sample;
} DepthPoint;

typedef struct DepthPlaneContext {
    int randomState;
    char reserved0004[0x1c3ec];
    DepthPoint points[4800];
    unsigned short depth[4800];
    char reserved31570[0x414];
    unsigned int hasPreviousPlane;
    char reserved31988[0x259c];
    unsigned int sampleCount;
    unsigned int rejectedCount;
} DepthPlaneContext;

extern const float lbl_8200D8C4;
extern const float lbl_8207F254;
extern const float lbl_8207F258;

static __forceinline int SampleIndex(int *state)
{
    *state = *state * 214013 + 2531011;
    return (*state >> 16 & 0x7fff) % 2400;
}

static __forceinline __vector4 PlaneFromSamples(__vector4 origin, __vector4 first, __vector4 second)
{
    __vector4 zero = __vspltisw(0);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 allOnes = __vspltisw(-1);
    __vector4 signBit = __vslw(allOnes, allOnes);
    __vector4 ab = __vsubfp(first, origin);
    __vector4 ac = __vsubfp(second, origin);
    __vector4 cross = __vmulfp(__vpermwi(ab, 99), __vpermwi(ac, 135));
    __vector4 plane;
    __vector4 lengthSquared;
    __vector4 reciprocalLength;
    __vector4 correction;

    cross = __vnmsubfp(__vpermwi(ab, 135), __vpermwi(ac, 99), cross);
    plane = __vxor(__vmsum3fp(origin, cross), signBit);
    plane = __vrlimi(plane, cross, 14, 0);
    lengthSquared = __vmsum3fp(plane, plane);
    reciprocalLength = __vrsqrtefp(lengthSquared);
    correction =
        __vnmsubfp(__vmulfp(lengthSquared, half), __vmulfp(reciprocalLength, reciprocalLength), half);
    reciprocalLength = __vmaddfp(reciprocalLength, correction, reciprocalLength);
    return __vsel(__vmulfp(plane, reciprocalLength), lengthSquared, __vcmpeqfp(lengthSquared, zero));
}

int fn_829FB468(DepthPlaneContext *context)
{
    const DepthPoint *points;
    const unsigned short *depth;
    __vector4 plane;
    __vector4 zero;
    __vector4 one;
    __vector4 tolerance;
    __vector4 insideCount;
    __vector4 negativeCount;
    __vector4 negativeDistance;
    const float homogeneous = 1.0f;
    float upper;
    float lower;
    int attempt;
    int index;
    __vector4 point;

    if (context->hasPreviousPlane && context->sampleCount >= 20)
        return context->rejectedCount <= context->sampleCount / 8;

    upper = lbl_8207F254;
    lower = lbl_8207F258;
    for (attempt = 0; attempt < 32; attempt++) {
        int a = SampleIndex(&context->randomState);
        int b = SampleIndex(&context->randomState);
        int c = SampleIndex(&context->randomState);
        const DepthPoint *origin = &context->points[2400 + a];
        const DepthPoint *first = &context->points[2400 + b];
        const DepthPoint *second = &context->points[2400 + c];
        unsigned char valid;

        if ((origin->sample.flags & 8) || (first->sample.flags & 8) || (second->sample.flags & 8))
            continue;
        plane = PlaneFromSamples(origin->position, first->position, second->position);
        point = plane;
        valid = !(point.vector4_f32[1] < lower) && !(point.vector4_f32[2] > upper);
        if (valid)
            break;
    }

    if (attempt >= 32)
        return 0;

    zero = __vspltisw(0);
    insideCount = zero;
    negativeCount = zero;
    negativeDistance = zero;
    one = __vspltw(__lvlx(&homogeneous, 0), 0);
    tolerance = __vspltw(__lvlx(&lbl_8200D8C4, 0), 0);
    points = context->points;
    depth = context->depth;

    for (index = 0; index < 4800; index++) {
        if (!(points->sample.flags & 8) && *depth <= 3999) {
            __vector4 distance;
            __vector4 negative;
            __vector4 absolute;
            point = (*points).position;
            point.vector4_f32[3] = homogeneous;
            distance = __vmsum4fp(plane, point);
            negative = __vcmpgtfp(zero, distance);
            absolute = __vmaxfp(distance, __vsubfp(zero, distance));
            negativeCount = __vaddfp(__vand(negative, one), negativeCount);
            negativeDistance = __vsubfp(negativeDistance, __vand(negative, distance));
            insideCount = __vaddfp(__vand(__vcmpgtfp(tolerance, absolute), one), insideCount);
        }
        points++;
        depth++;
    }

    if (negativeCount.vector4_f32[0] > 0.0f &&
        negativeDistance.vector4_f32[0] / negativeCount.vector4_f32[0] > 30.0f)
        return 0;
    return insideCount.vector4_f32[0] >= 50.0f;
}
