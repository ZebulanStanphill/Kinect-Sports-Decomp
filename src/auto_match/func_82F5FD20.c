typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct {
    union {
        __vector4 r[4];
        float m[4][4];
    };
} XMMATRIX;

typedef struct Camera_82F5FD20 {
    char pad0[0x200];
    __vector4 eye;    /* 0x200 */
    __vector4 target; /* 0x210 */
    char pad220[0x180];
    XMMATRIX view;     /* 0x3a0 */
    XMMATRIX viewCopy; /* 0x3e0 */
    char pad420[0x900];
    __vector4 up; /* 0xd20 */
} Camera_82F5FD20;

extern float lbl_82167E14[5];
__vector4 __vsubfp(__vector4 a, __vector4 b);
extern __vector4 fn_82F53548(__vector4 v);
extern float fn_82F535C8(__vector4 v);
extern unsigned char fn_8306E8D8(float a, float b, float eps);
extern __vector4 fn_82F53528(__vector4 a, __vector4 b);
extern void fn_82F595E0(XMMATRIX *out, __vector4 x, __vector4 y, __vector4 z);

static __forceinline void CopyMatrix(XMMATRIX *dst, const XMMATRIX *src)
{
    dst->r[0] = src->r[0];
    dst->r[1] = src->r[1];
    dst->r[2] = src->r[2];
    dst->r[3] = src->r[3];
}

/* Rebuilds the view orientation from eye, target and up; returns 0 when eye and target coincide. */
int fn_82F5FD20(Camera_82F5FD20 *self)
{
    __vector4 forward;
    __vector4 right;
    __vector4 up;
    XMMATRIX m;
    float length;

    forward = fn_82F53548(__vsubfp(self->target, self->eye));
    length = fn_82F535C8(forward);
    if (fn_8306E8D8(length, 0.0f, lbl_82167E14[0])) {
        return 0;
    }
    forward = fn_82F53548(forward);
    right = fn_82F53548(fn_82F53528(forward, self->up));
    up = fn_82F53528(right, forward);
    fn_82F595E0(&m, right, forward, up);
    CopyMatrix(&self->view, &m);
    CopyMatrix(&self->viewCopy, &m);
    return 1;
}
