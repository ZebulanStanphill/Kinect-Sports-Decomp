typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct XMMATRIX {
    __vector4 r[4];
} XMMATRIX;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

extern const __vector4 lbl_821657F0;

extern __vector4 fn_82F59F48(__vector4 a, __vector4 b);
extern __vector4 fn_82F534D8(float x, float y, float z, float w);
extern XMMATRIX *fn_82F59AE8(XMMATRIX *result, __vector4 offset, __vector4 rotation);

void fn_82F50258(void *self, __vector4 *points, __vector4 direction)
{
    __vector4 axis;
    __vector4 rotation;
    __vector4 point;
    __vector4 x;
    __vector4 y;
    __vector4 z;
    __vector4 result;
    XMMATRIX transform;
    int i;

    axis = direction;
    axis.vector4_f32[3] = 0.0f;
    rotation = fn_82F59F48(lbl_821657F0, axis);
    fn_82F59AE8(&transform, fn_82F534D8(0.0f, direction.vector4_f32[3], 0.0f, 0.0f), rotation);
    for (i = 0; i < 20; i++) {
        point = points[i];
        z = __vspltw(point, 2);
        y = __vspltw(point, 1);
        x = __vspltw(point, 0);
        result = __vmaddfp(z, transform.r[2], transform.r[3]);
        result = __vmaddfp(y, transform.r[1], result);
        result = __vmaddfp(x, transform.r[0], result);
        points[i] = result;
    }
}
