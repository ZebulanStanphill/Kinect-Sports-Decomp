typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Triple_823C8830 {
    float x;
    float y;
    float z;
} Triple_823C8830;

typedef struct Field_823C8830 {
    int pad0;
    void *bounds; /* 0x04 */
} Field_823C8830;

typedef struct World_823C8830 {
    char pad0[0x1c];
    Field_823C8830 *field; /* 0x1c */
} World_823C8830;

typedef struct Self_823C8830 {
    char pad0[0x240];
    World_823C8830 *world; /* 0x240 */
} Self_823C8830;

extern void fn_823CB4A0(Self_823C8830 *self, int mode, __vector4 *position, __vector4 *offset,
                        Triple_823C8830 *scale, float *distance, int extra);
extern void fn_823C9098(__vector4 position, float x, __vector4 offset, float y, float z, __vector4 *target,
                        Triple_823C8830 *angles);
extern unsigned char fn_822B33B0(void *bounds, __vector4 point, float margin);

void fn_823C8830(Self_823C8830 *self, int mode, __vector4 *target, Triple_823C8830 *angles, float *distance,
                 int extra)
{
    Triple_823C8830 scale;
    __vector4 offset;
    __vector4 position;

    fn_823CB4A0(self, mode, &position, &offset, &scale, distance, extra);
    fn_823C9098(position, scale.x, offset, scale.y, scale.z, target, angles);
    if (!fn_822B33B0(self->world->field->bounds, *target, 3.0f)) {
        offset.vector4_f32[2] = 3.0f;
        fn_823C9098(position, scale.x, offset, scale.y, scale.z, target, angles);
        *distance -= 10.0f;
    }
}
