typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

typedef struct {
    __vector4 col[3];
    __vector4 translation;
} Transform_82D41C68;

typedef struct {
    __vector4 min;
    __vector4 max;
} Aabb_82D41C68;

typedef struct Shape_82D41C68 Shape_82D41C68;
typedef struct {
    void *slot[7];
    void (*getAabb)(Shape_82D41C68 *self, const Transform_82D41C68 *t, float tolerance, Aabb_82D41C68 *out);
} ShapeVtbl_82D41C68;
struct Shape_82D41C68 {
    ShapeVtbl_82D41C68 *vt;
};

typedef struct {
    char pad[0x14];
    Shape_82D41C68 **children;
    int count;
    char pad1c[4];
    __vector4 rotation;
    __vector4 translation;
} Compound_82D41C68;

extern const float lbl_82134508;
extern const __vector4 lbl_8209AB20;
extern void fn_82CE6010(Transform_82D41C68 *self, const __vector4 *q);

void fn_82D41C68(Compound_82D41C68 *self, Aabb_82D41C68 *out)
{
    Transform_82D41C68 t;
    int i;

    out->min.vector4_f32[0] = lbl_82134508;
    out->min = __vspltw(out->min, 0);
    out->max = __vxor(out->min, lbl_8209AB20);
    t.translation = self->translation;
    fn_82CE6010(&t, &self->rotation);
    for (i = 0; i < self->count; i++) {
        Aabb_82D41C68 aabb;
        Shape_82D41C68 *child = self->children[i];
        child->vt->getAabb(child, &t, 0.0f, &aabb);
        out->max = __vmaxfp(out->max, aabb.max);
        out->min = __vminfp(out->min, aabb.min);
    }
}
