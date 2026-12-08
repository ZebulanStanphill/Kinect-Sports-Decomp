typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Matrix3_82CEC840 {
    __vector4 col[3];
} Matrix3_82CEC840;

extern void fn_82CEC6E0(Matrix3_82CEC840 *self, const Matrix3_82CEC840 *a, const Matrix3_82CEC840 *b);

/* this = this * b */
void fn_82CEC840(Matrix3_82CEC840 *self, const Matrix3_82CEC840 *b)
{
    Matrix3_82CEC840 t;
    __vector4 c0, c1, c2;

    fn_82CEC6E0(&t, self, b);
    c0 = t.col[0];
    c1 = t.col[1];
    c2 = t.col[2];
    self->col[0] = c0;
    self->col[1] = c1;
    self->col[2] = c2;
}
