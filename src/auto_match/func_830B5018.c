typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern void fn_82CEC688(__vector4 *, const __vector4 *, const __vector4 *);
extern __vector4 __vaddfp(__vector4, __vector4);

static __forceinline void AddVector(__vector4 *out, const __vector4 *value)
{
    *out = __vaddfp(*out, *value);
}

void fn_830B5018(__vector4 *out, const __vector4 *left, const __vector4 *right)
{
    int row;
    int column;
    out += 2;
    for (row = 0; row < 2; row++) {
        const __vector4 *cursor = right;
        for (column = 0; column < 2; column++) {
            __vector4 temp[3];
            fn_82CEC688(temp, left, cursor);
            fn_82CEC688(out - 2, left + 3, cursor + 6);
            {
                __vector4 sum = __vaddfp(out[-2], temp[0]);
                __vector4 second = temp[1];
                __vector4 third = temp[2];
                out[-2] = sum;
                AddVector(out - 1, &second);
                AddVector(out, &third);
            }
            cursor += 3;
            out += 3;
        }
        left += 6;
    }
}
