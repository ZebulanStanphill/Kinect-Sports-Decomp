typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vec2_8237F360 {
    float x;
    float y;
} Vec2_8237F360;

typedef struct Limits_8237F360 {
    char pad0[0x10];
    float low;  /* 0x10 */
    float high; /* 0x14 */
} Limits_8237F360;

typedef struct Target_8237F360 {
    char pad0[0x1c];
    float scale; /* 0x1c */
} Target_8237F360;

extern Limits_8237F360 lbl_831CB348;
extern void fn_8237F8E0(Vec2_8237F360 *out, void *self, __vector4 point);
extern float fn_8237F4A8(Vec2_8237F360 position, float low, float high);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

float fn_8237F360(void *self, Target_8237F360 *target, int useThird, int useSecond, __vector4 first,
                  __vector4 second, __vector4 third)
{
    Vec2_8237F360 a;
    Vec2_8237F360 b;
    Vec2_8237F360 c;
    float weightA;
    float weightB;
    float weightC;
    float weight;
    float low;
    float high;

    fn_8237F8E0(&a, self, first);
    fn_8237F8E0(&b, self, second);
    fn_8237F8E0(&c, self, third);
    low = lbl_831CB348.low;
    high = lbl_831CB348.high;
    weightA = fn_8237F4A8(a, low, high);
    weightB = fn_8237F4A8(b, low, high);
    weightC = 0.0f;
    if (useThird != 0) {
        weightC = fn_8237F4A8(c, low, high);
    }
    weight = Max(weightA, weightC);
    if (useSecond != 0) {
        weight = Max(weight, weightB);
    }
    return target->scale * weight;
}
