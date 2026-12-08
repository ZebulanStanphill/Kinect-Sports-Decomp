typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmsum4fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Matrix4_82D06938 {
    __vector4 rows[4];
} Matrix4_82D06938;

static __forceinline void SwapFloats_82D06938(float *a, float *b)
{
    float t = *a;

    *a = *b;
    *b = t;
}

void fn_82D06938(float *out, const Matrix4_82D06938 *a, const Matrix4_82D06938 *b)
{
    Matrix4_82D06938 t;
    float dot;
    int i;
    int j;

    t.rows[0] = a->rows[0];
    t.rows[1] = a->rows[1];
    t.rows[2] = a->rows[2];
    t.rows[3] = a->rows[3];
    SwapFloats_82D06938(&t.rows[0].vector4_f32[1], &t.rows[1].vector4_f32[0]);
    SwapFloats_82D06938(&t.rows[0].vector4_f32[2], &t.rows[2].vector4_f32[0]);
    SwapFloats_82D06938(&t.rows[0].vector4_f32[3], &t.rows[3].vector4_f32[0]);
    SwapFloats_82D06938(&t.rows[1].vector4_f32[2], &t.rows[2].vector4_f32[1]);
    SwapFloats_82D06938(&t.rows[1].vector4_f32[3], &t.rows[3].vector4_f32[1]);
    SwapFloats_82D06938(&t.rows[2].vector4_f32[3], &t.rows[3].vector4_f32[2]);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            __stvewx(__vmsum4fp(t.rows[j], b->rows[i]), &dot, 0);
            *out = dot;
            out++;
        }
    }
}
