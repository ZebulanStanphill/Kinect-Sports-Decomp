#include "xdk/vectorintrinsics.h"

typedef struct Body_824FE578 {
    char pad000[0xa0];
    float width; /* 0xa0 */
    char pad0a4[0xa8 - 0xa4];
    float depth; /* 0xa8 */
    char pad0ac[0x280 - 0xac];
    float heightFactor; /* 0x280 */
    char pad284[0x8bc - 0x284];
    float scale; /* 0x8bc */
    char pad8c0[0xb88 - 0x8c0];
    float floorHeight;    /* 0xb88 */
    unsigned char landed; /* 0xb8c */
} Body_824FE578;

extern const __vector4 lbl_8329EA20; /* select mask for vsel */

extern void fn_8253C548(Body_824FE578 *body, const __vector4 *position, int teleport);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

/* Moves the body to position, lifted onto the floor when its bottom would sink below it. */
void fn_824FE578(Body_824FE578 *body, __vector4 position)
{
    float lift = Max(body->width * body->scale, body->depth * body->scale) * body->heightFactor;
    __vector4 placed;

    if (position.vector4_f32[1] - lift < body->floorHeight + 0.000009999999747378752f) {
        body->landed = 1;
        placed = __vsel(position, Replicate(body->floorHeight + lift), lbl_8329EA20);
        fn_8253C548(body, &placed, 0);
    } else {
        body->landed = 0;
        fn_8253C548(body, &position, 0);
    }
}
