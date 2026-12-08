typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __VMXGetReg(int n);

typedef struct Float3_82368EA8 {
    float x, y, z;
} Float3_82368EA8;

typedef struct Node_82368EA8 {
    char pad0[4];
    __vector4 *position;    /* 0x04 */
} Node_82368EA8;

typedef struct Self_82368EA8 {
    char pad0[0x1c];
    Node_82368EA8 *node;    /* 0x1c */
    char pad20[0x264];
    void *items[1];         /* 0x284 */
} Self_82368EA8;

void fn_8255C890(void *item, Float3_82368EA8 *min, Float3_82368EA8 *max);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline float GetZ(__vector4 v)
{
    return v.vector4_f32[2];
}

void fn_82368EA8(Self_82368EA8 *self, int index, __vector4 *farCorner, __vector4 *nearCorner,
                 __vector4 *direction, float *width, float *height)
{
    Float3_82368EA8 min, max;
    const __vector4 *pos;

    fn_8255C890(self->items[index], &min, &max);
    pos = self->node->position;
    *width = max.x - min.x;
    *height = max.y - min.y;
    if (min.z < GetZ(*pos)) {
        *direction = __VMXGetReg(71);
        *nearCorner = VectorSet(max.x, pos->vector4_f32[1], max.z, 0.0f);
        *farCorner = VectorSet(min.x, pos->vector4_f32[1], max.z, 0.0f);
    } else {
        *direction = __VMXGetReg(68);
        *nearCorner = VectorSet(min.x, pos->vector4_f32[1], min.z, 0.0f);
        *farCorner = VectorSet(max.x, pos->vector4_f32[1], min.z, 0.0f);
    }
}
