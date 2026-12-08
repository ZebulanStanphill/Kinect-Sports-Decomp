typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Matrix_825A1440 {
    __vector4 rows[4];
} Matrix_825A1440;

typedef struct Bounds_825A1440 {
    __vector4 min; /* 0x00 */
    __vector4 max; /* 0x10 */
} Bounds_825A1440;

typedef struct Owner_825A1440 {
    char pad0[0x4c];
    char *world; /* 0x4c */
} Owner_825A1440;

typedef struct Object_825A1440 {
    Owner_825A1440 *owner; /* 0x000 */
    char pad4[0x1c];
    Bounds_825A1440 bounds; /* 0x020 */
    char pad40[0xa0];
    Matrix_825A1440 transform; /* 0x0e0 */
    __vector4 extent;          /* 0x120 */
} Object_825A1440;

extern void *XMemCpy(void *dst, const void *src, unsigned int size);
extern void fn_8258AF18(void *grid, Bounds_825A1440 *bounds);

void fn_825A1440(Object_825A1440 *self, const Matrix_825A1440 *transform, const __vector4 *extent)
{
    Bounds_825A1440 *bounds;
    float radius;
    float height;

    XMemCpy(&self->transform, transform, sizeof(Matrix_825A1440));
    bounds = &self->bounds;
    self->extent = *extent;
    radius = transform->rows[3].vector4_f32[0];
    height = transform->rows[2].vector4_f32[1];
    bounds->min = transform->rows[1];
    bounds->max = transform->rows[1];
    bounds->min.vector4_f32[0] -= radius;
    bounds->min.vector4_f32[2] -= radius;
    bounds->max.vector4_f32[0] += radius;
    bounds->max.vector4_f32[1] += height;
    bounds->max.vector4_f32[2] += radius;
    fn_8258AF18(self->owner->world + 0x6d4, bounds);
}
