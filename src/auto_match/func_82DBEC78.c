/* Havok: set the transform of child `index` of a shape, following container shapes. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Transform_82DBEC78 {
    __vector4 col[3];
    __vector4 translation;
} Transform_82DBEC78;

typedef struct Shape_82DBEC78 Shape_82DBEC78;

typedef struct ShapeVtbl_82DBEC78 {
    void *slots[8];
    int (*getType)(const Shape_82DBEC78 *self);   /* 0x20 */
} ShapeVtbl_82DBEC78;

struct Shape_82DBEC78 {
    ShapeVtbl_82DBEC78 *vt;     /* 0x00 */
    char pad04[0x18 - 4];
    Shape_82DBEC78 *child;      /* 0x18 */
    char pad1c[0x20 - 0x1c];
    union {
        __vector4 points[1];                /* 0x20 */
        Transform_82DBEC78 transforms[1];   /* 0x20 */
    } u;
};

extern Shape_82DBEC78 *fn_82D98A80(Shape_82DBEC78 *shape);

void fn_82DBEC78(Shape_82DBEC78 *self, const Transform_82DBEC78 *transform, int index)
{
    Shape_82DBEC78 *shape = self;

    for (;;) {
        switch (shape->vt->getType(shape)) {
        case 1:
        case 2:
        case 6:
        case 7:
        case 9:
        case 14:
            {
                Transform_82DBEC78 *dst = &shape->u.transforms[index];
                dst->col[0] = transform->col[0];
                dst->col[1] = transform->col[1];
                dst->col[2] = transform->col[2];
                dst->translation = transform->translation;
            }
            return;
        case 0:
        case 8:
        case 15:
            shape->u.points[index] = transform->translation;
            return;
        default:
            return;
        case 12:
            shape = shape->child;
            break;
        case 13:
            shape = fn_82D98A80(shape);
            break;
        }
    }
}
