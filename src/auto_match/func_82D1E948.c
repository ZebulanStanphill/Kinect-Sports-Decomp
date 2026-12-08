typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

typedef struct Aabb_82D1E948 {
    __vector4 min;
    __vector4 max;
} Aabb_82D1E948;

typedef struct Node_82D1E948 {
    struct Node_82D1E948 *next;
    int pad4[3];
    __vector4 position;
} Node_82D1E948;

typedef struct Owner_82D1E948 {
    int pad0[5];
    Node_82D1E948 *first;   /* 0x14 */
} Owner_82D1E948;
void fn_82D1E948(Aabb_82D1E948 *aabb, Owner_82D1E948 *owner)
{
    Node_82D1E948 *node = owner->first;
    const __vector4 *first = &node->position;
    __vector4 lo, hi;
    aabb->min = *first;
    aabb->max = *first;
    if (node == 0)
        return;
    lo = aabb->min;
    hi = aabb->max;
    do {
        const __vector4 *p = &node->position;
        node = node->next;
        lo = __vminfp(lo, *p);
        hi = __vmaxfp(hi, *p);
    } while (node != 0);
    aabb->min = lo;
    aabb->max = hi;
}
