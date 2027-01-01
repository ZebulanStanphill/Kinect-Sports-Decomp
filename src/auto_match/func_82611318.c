#include "xdk/vectorintrinsics.h"

typedef struct {
    float m[4][4];
    char pad[32];
    int valid;
    char rest[12];
} View;

typedef struct {
    char projection[64];
    View view;
} Camera;

typedef struct {
    char pad[0x8c4];
    void *terrain;
    char pad8c8[0x64];
    void *effects;
} Scene;

extern Camera lbl_83296BE0[2];
extern View lbl_83296890;
extern unsigned int lbl_83265A28;
extern void fn_82611DE8(void *, __vector4, __vector4, float, float, Scene *);
extern void fn_825F9620(void *, int);
extern int fn_82577EE0(void *, __vector4 *, float *, void *);

typedef union {
    unsigned int bits;
    float value;
} RandomBits;

static __forceinline float randomUnit(void)
{
    RandomBits u;

    lbl_83265A28 = lbl_83265A28 * 1664525 + 1013904223;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline __vector4 vector(float x, float y, float z, float w)
{
    __vector4 xy = __vrlimi(__lvlx(&x, 0), __lvlx(&y, 0), 4, 3);
    __vector4 zw = __vrlimi(__lvlx(&z, 0), __lvlx(&w, 0), 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

void fn_82611318(void *self, __vector4 origin, __vector4 direction, float scale, Scene *scene, __vector4 low,
                 __vector4 high)
{
    __vector4 extent = __vsubfp(high, low);
    float size = extent.x < extent.z ? extent.x : extent.z;
    float factor = randomUnit() * 0.19999999f + 0.6f;
    void *effects;
    int i;
    fn_82611DE8(self, origin, vector(direction.x, 0.0f, direction.z, 0.0f), size * 0.7f, factor * scale,
                scene);
    effects = scene->effects;
    for (i = 0; i < 2; i++) {
        View *v = &lbl_83296BE0[i].view;
        float (*m)[4];
        __vector4 pos, offset;
        float height[4];
        float x, y, z;
        if (!v->valid)
            v = &lbl_83296890;
        m = v->m;
        z = -(m[2][0] * m[3][0] + m[2][1] * m[3][1] + m[2][2] * m[3][2]);
        y = -(m[1][0] * m[3][0] + m[1][1] * m[3][1] + m[1][2] * m[3][2]);
        x = -(m[3][0] * m[0][0] + (m[0][1] * m[3][1] + m[0][2] * m[3][2]));
        pos = vector(x, y, z, 0.0f);
        offset = __vsubfp(origin, pos);
        if (!scene->terrain || !fn_82577EE0(scene->terrain, &pos, height, 0) || pos.y - height[0] > 1.0f) {
            __vector4 sq = __vmsum3fp(offset, offset);
            __vector4 length = __vsel(__vmulfp(sq, __vrsqrtefp(sq)), sq, __vcmpeqfp(sq, __vspltisw(0)));
            if (length.x < 20.0f) {
                unsigned int count = (int)(randomUnit() * 10.0f + 10.0f);
                if (count)
                    do {
                        fn_825F9620(effects, i);
                    } while (--count);
            }
        }
    }
}
