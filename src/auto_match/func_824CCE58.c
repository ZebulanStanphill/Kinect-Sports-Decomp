typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Skeleton_824CCE58 Skeleton_824CCE58;

typedef struct Self_824CCE58 {
    char pad0[0x20];
    Skeleton_824CCE58 *skeleton; /* 0x20 */
    char pad24[0x80 - 0x24];
    __vector4 scaled;   /* 0x80 */
    __vector4 unscaled; /* 0x90 */
} Self_824CCE58;

__vector4 __VMXGetReg(int reg);

extern const float lbl_821CA45C[2];

extern __vector4 *fn_82F52188(__vector4 *out, Skeleton_824CCE58 *skeleton, int space);
extern void fn_82F50E10(__vector4 *out, Skeleton_824CCE58 *skeleton);
extern void fn_82F50D88(Skeleton_824CCE58 *skeleton, float x, float y, float z, int flag, __vector4 v);

__vector4 *fn_824CCE58(__vector4 *out, Self_824CCE58 *self, unsigned char scaled)
{
    __vector4 saved;
    float one;

    {
        __vector4 tmp;

        self->scaled = *fn_82F52188(&tmp, self->skeleton, 1);
    }
    fn_82F50E10(&saved, self->skeleton);
    one = lbl_821CA45C[1];
    fn_82F50D88(self->skeleton, one, one, one, 0, __VMXGetReg(75));
    {
        __vector4 tmp;

        self->unscaled = *fn_82F52188(&tmp, self->skeleton, 1);
    }
    fn_82F50D88(self->skeleton, one, one, one, 0, saved);
    if (scaled == 0) {
        *out = self->unscaled;
        return out;
    }
    *out = self->scaled;
    return out;
}
