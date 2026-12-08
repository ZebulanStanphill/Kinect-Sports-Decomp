typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Matrix3_82DCDDD0 {
    __vector4 col0;
    __vector4 col1;
    __vector4 col2;
} Matrix3_82DCDDD0;

typedef struct Block_82DCDDD0 {
    Matrix3_82DCDDD0 m[2];
    __int64 a;
    __int64 b;
} Block_82DCDDD0;

void fn_82DCDDD0(Block_82DCDDD0 *dst, const Block_82DCDDD0 *src)
{
    int i = 2;
    Matrix3_82DCDDD0 *d = dst->m;
    const Matrix3_82DCDDD0 *s = src->m;
    do {
        d->col0 = s->col0;
        d->col1 = s->col1;
        d->col2 = s->col2;
        d++;
        s++;
    } while (--i);
    dst->a = src->a;
    dst->b = src->b;
}
