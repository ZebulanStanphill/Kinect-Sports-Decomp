typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

extern const float lbl_82192730[];
void fn_8226A780(__vector4 *out)
{
    __vector4 v;
    v.vector4_f32[0] = 0.0f;
    v.vector4_f32[1] = lbl_82192730[1];
    v.vector4_f32[2] = 0.0f;
    v.vector4_f32[3] = 0.0f;
    *out = v;
}
