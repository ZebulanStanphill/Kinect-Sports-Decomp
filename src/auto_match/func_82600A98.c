// Attachment position: the point is transformed by the bone matrix of the attachment's joint
// (fn_82532C90; skipped when the joint index is -1) and then by an optional parent matrix. Both
// are the XMVector3Transform shape with w cleared through the reserved zero v77 and mask v67.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Matrix_82600A98 {
    __vector4 r[4];
} Matrix_82600A98;

typedef struct Attachment_82600A98 {
    char pad0[8];
    short joint;        /* 0x08 */
} Attachment_82600A98;

void fn_82532C90(Matrix_82600A98 *out, void *skeleton, int joint);

static __forceinline __vector4 Transform3(__vector4 v, Matrix_82600A98 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline __vector4 TransformPoint(__vector4 p, Matrix_82600A98 m)
{
    __vector4 v, zero, mask;

    v = Transform3(p, m);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(v, zero, mask);
}

void fn_82600A98(Attachment_82600A98 *self, const Matrix_82600A98 *parent, void *skeleton,
                 const __vector4 *point, __vector4 *out)
{
    if (self->joint == -1) {
        *out = *point;
    } else {
        Matrix_82600A98 bone;

        fn_82532C90(&bone, skeleton, self->joint);
        *out = TransformPoint(*point, bone);
    }
    if (parent != 0) {
        *out = TransformPoint(*out, *parent);
    }
}
