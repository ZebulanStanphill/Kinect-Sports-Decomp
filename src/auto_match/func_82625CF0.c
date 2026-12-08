typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

/* the random number generator's state */
extern unsigned int lbl_83265A28;

extern float fn_825C2F80(float from, float to);
extern __vector4 fn_8255A160(__vector4 pos, float angle, float distance);

/* Returns a pseudo-random number in [0, 1). */
static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline void Scale(__vector4 *v, const float *scale)
{
    float x = v->vector4_f32[0];
    float sx = scale[0];
    float sz = scale[1];
    float z = v->vector4_f32[2];

    v->vector4_f32[0] = x * sx;
    v->vector4_f32[2] = sz * z;
}

/* Places out at a random angle, at full or random distance, scaled in x and z. */
void fn_82625CF0(__vector4 *out, int full, const float *scale)
{
    float distance;
    float angle;

    if (full != 0) {
        distance = 1.0f;
    } else {
        distance = RandomUnit();
    }
    angle = fn_825C2F80(-3.1415927f, 3.1415927f);
    *out = fn_8255A160(__VMXGetReg(77), angle, distance);
    Scale(out, scale);
}
