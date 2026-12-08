typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

extern const double lbl_821954B0[];

typedef struct Target_825413A8 {
    unsigned long long dirty;       /* 0x000 */
    char pad8[0x8f8];
    float value[4];                 /* 0x900 */
} Target_825413A8;

typedef struct Self_825413A8 {
    Target_825413A8 *target;        /* 0x0000 */
    char pad4[0xabb8];
    float scale;                    /* 0xabbc */
    float base;                     /* 0xabc0 */
    float z;                        /* 0xabc4 */
    float w;                        /* 0xabc8 */
} Self_825413A8;

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline void StoreFloat4(float *dst, __vector4 v)
{
    __vector4 t = v;
    dst[0] = t.vector4_f32[0];
    dst[1] = t.vector4_f32[1];
    dst[2] = t.vector4_f32[2];
    dst[3] = t.vector4_f32[3];
}

static __forceinline void SetValue(Target_825413A8 *target, float x, float z, float w)
{
    StoreFloat4(target->value, VectorSet(x, (float)(x * lbl_821954B0[0x560 / 8]), z, w));
}

void fn_825413A8(Self_825413A8 *self)
{
    Target_825413A8 *target = self->target;

    SetValue(target, self->base * self->scale, self->z, self->w);
    target->dirty |= 0x0200000000000000ULL;
}
