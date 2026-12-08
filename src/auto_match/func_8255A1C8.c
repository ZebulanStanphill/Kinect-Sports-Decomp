typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;

extern void fn_8253FDC8(float angle, float *s, float *c);

__vector4 fn_8255A1C8(__vector4 pos, float pitch, float yaw, float distance)
{
    float s1;
    float c1;
    float s2;
    float c2;
    float horizontal;

    fn_8253FDC8(pitch, &s1, &c1);
    fn_8253FDC8(yaw, &s2, &c2);
    horizontal = c1 * distance;
    pos.vector4_f32[1] = pos.vector4_f32[1] - s1 * distance;
    pos.vector4_f32[0] = horizontal * s2 + pos.vector4_f32[0];
    pos.vector4_f32[2] = horizontal * c2 + pos.vector4_f32[2];
    return pos;
}
