#include <math.h>

typedef struct Object_823AC5D8 {
    char pad00[0x50];
    int mode50; /* 0x50 */
    int mode54; /* 0x54 */
} Object_823AC5D8;

typedef struct Bounds_823AC5D8 {
    float minimum[4]; /* 0x00 */
    float maximum[4]; /* 0x10 */
} Bounds_823AC5D8;

extern const float lbl_831D2C60[0x3a];

extern void fn_823AC278(Bounds_823AC5D8 *bounds, Object_823AC5D8 *object);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

float fn_823AC5D8(Object_823AC5D8 *object)
{
    Bounds_823AC5D8 bounds;
    float x;
    float y;
    float z;

    if (*(const int *)&lbl_831D2C60[2] != 0) {
        fn_823AC278(&bounds, object);
        x = Max(fabsf(bounds.minimum[0]), fabsf(bounds.maximum[0]));
        y = Max(fabsf(bounds.minimum[1]), fabsf(bounds.maximum[1]));
        z = Max(fabsf(bounds.minimum[2]), fabsf(bounds.maximum[2]));
        return Max(x, Max(y, z));
    }
    if (object->mode50 != 0) {
        return lbl_831D2C60[54];
    }
    if (object->mode54 != 0) {
        return lbl_831D2C60[38];
    }
    return lbl_831D2C60[22];
}
