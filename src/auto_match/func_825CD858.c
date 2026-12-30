#include "xdk/vectorintrinsics.h"

typedef struct Cloud_825CD858 {
    __vector4 transform[4];
    float color[4];
    float halfWidth, halfHeight, age;
    float speed, minSpeed, maxSpeed, scale, targetScale;
    float x, y, z;
    int unused;
    float radius;
    void *texture;
    struct Cloud_825CD858 *next;
} Cloud_825CD858;

typedef struct Clouds_825CD858 {
    char pad[0x11c];
    unsigned char locked, initialized;
    char pad11e[10];
    Cloud_825CD858 *head;
} Clouds_825CD858;

extern void fn_825CDA68(Clouds_825CD858 *);
extern void fn_82A1F2B8(const char *);
extern void *fn_82522D98(unsigned);
extern void *fn_825CE590(Clouds_825CD858 *, const void *);
extern unsigned lbl_83265A28;

typedef union {
    unsigned bits;
    float value;
} Random_825CD858;

static __forceinline float randomUnit(void)
{
    Random_825CD858 u;

    lbl_83265A28 = lbl_83265A28 * 1664525 + 1013904223;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline float randomRange(float lo, float hi)
{
    return randomUnit() * (hi - lo) + lo;
}

Cloud_825CD858 *fn_825CD858(Clouds_825CD858 *self, const void *texture, const __vector4 *matrix, float width,
                            float height, float r, float g, float b, float a, float radius, float low,
                            float high, float scale)
{
    Cloud_825CD858 *node;
    if (!self->initialized)
        fn_825CDA68(self);
    while (self->locked)
        fn_82A1F2B8("Warning: Blocking on critical section in volumetric clouds!\n");
    self->locked = 1;
    node = (Cloud_825CD858 *)fn_82522D98(sizeof(*node));
    node->transform[0] = matrix[0];
    node->transform[1] = matrix[1];
    node->transform[2] = matrix[2];
    node->transform[3] = matrix[3];
    node->color[0] = r;
    node->color[1] = g;
    node->color[2] = b;
    node->color[3] = a;
    node->halfWidth = width * 0.5f;
    node->halfHeight = height * 0.5f;
    node->age = 0.0f;
    node->texture = texture ? fn_825CE590(self, texture) : 0;
    node->x = randomRange(-radius, radius);
    node->y = 0.0f;
    node->z = randomRange(-radius, radius);
    node->radius = radius;
    node->speed = (high - low) * randomUnit() + low;
    node->minSpeed = low;
    node->maxSpeed = high;
    node->scale = node->targetScale = scale;
    node->next = self->head;
    self->head = node;
    self->locked = 0;
    return node;
}
