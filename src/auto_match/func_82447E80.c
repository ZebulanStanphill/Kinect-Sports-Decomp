typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Body_82447E80 {
    char pad0[0x20];
    __vector4 position; /* 0x20 */
} Body_82447E80;

typedef struct Physics_82447E80 {
    int pad0;
    Body_82447E80 *body; /* 0x04 */
} Physics_82447E80;

typedef struct Actor_82447E80 {
    char pad0[0x174];
    Physics_82447E80 *physics; /* 0x174 */
} Actor_82447E80;

typedef struct Owner_82447E80 {
    char pad0[0x40];
    Actor_82447E80 **actor; /* 0x40 */
} Owner_82447E80;

typedef struct Source_82447E80 {
    char pad0[0x24];
    int tracked; /* 0x24 */
} Source_82447E80;

extern float lbl_831C78F0;
extern double sqrt(double);
extern __vector4 *fn_822B6A58(__vector4 *out, Source_82447E80 *source, int index);

int fn_82447E80(Owner_82447E80 *self, Source_82447E80 *source)
{
    __vector4 feet[2];
    __vector4 temp0;
    __vector4 temp1;
    __vector4 center;
    __vector4 delta;
    float radius;
    int i;

    if (source->tracked != 0) {
        feet[0] = *fn_822B6A58(&temp0, source, 0x13);
        feet[1] = *fn_822B6A58(&temp1, source, 0x12);
        center = (*self->actor)->physics->body->position;
        radius = lbl_831C78F0 * 1.25f;
        for (i = 0; i < 2; i++) {
            if (feet[i].vector4_f32[1] < 0.2f) {
                delta = __vsubfp(feet[i], center);
                if ((float)sqrt(delta.vector4_f32[0] * delta.vector4_f32[0] +
                                delta.vector4_f32[2] * delta.vector4_f32[2]) > radius) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
