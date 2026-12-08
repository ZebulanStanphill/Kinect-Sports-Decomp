typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vec2_82463328 {
    float x;
    float z;
} Vec2_82463328;

typedef struct Area_82463328 {
    char pad0[0x2b0];
    Vec2_82463328 outer[3]; /* 0x2b0 */
    Vec2_82463328 inner[3]; /* 0x2c8 */
} Area_82463328;

extern void *fn_82F4EBC0(unsigned char id);
extern void fn_82F4EEC0(__vector4 *out, void *device);
extern float fn_82463578(Vec2_82463328 outerStart, Vec2_82463328 outerEnd, Vec2_82463328 innerStart,
                         Vec2_82463328 innerEnd, __vector4 point);

static __forceinline unsigned char IsLeft(Vec2_82463328 *start, Vec2_82463328 *end, __vector4 *point)
{
    return (point->vector4_f32[2] - start->z) * (end->x - start->x) -
               (point->vector4_f32[0] - start->x) * (end->z - start->z) >
           0.0f;
}

/* 1.0 inside the inner triangle, else how far into the border towards the outer one. */
float fn_82463328(Area_82463328 *self)
{
    __vector4 position;
    __vector4 point;
    unsigned char inside;
    float nearest;
    float distance;

    fn_82F4EEC0(&position, fn_82F4EBC0(0));
    point = position;
    point.vector4_f32[1] = 0.0f;
    inside = 1;
    nearest = 3.402823466e+38f;
    if (!IsLeft(&self->inner[0], &self->inner[1], &point)) {
        inside = 0;
        distance = fn_82463578(self->outer[0], self->outer[1], self->inner[0], self->inner[1], point);
        nearest = nearest - distance >= 0.0f ? distance : nearest;
    }
    if (!IsLeft(&self->inner[1], &self->inner[2], &point)) {
        inside = 0;
        distance = fn_82463578(self->outer[1], self->outer[2], self->inner[1], self->inner[2], point);
        nearest = nearest - distance >= 0.0f ? distance : nearest;
    }
    if (!IsLeft(&self->inner[2], &self->inner[0], &point)) {
        inside = 0;
        distance = fn_82463578(self->outer[2], self->outer[0], self->inner[2], self->inner[0], point);
        nearest = nearest - distance >= 0.0f ? distance : nearest;
    }
    if (inside) {
        return 1.0f;
    }
    nearest = nearest >= 0.0f ? nearest : 0.0f;
    return nearest - 1.0f >= 0.0f ? 1.0f : nearest;
}
