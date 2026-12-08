typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vspltisw(int value);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);

extern const float lbl_821CA45C[2];
extern float lbl_831C659C[47];

typedef struct Path_8247DAC8 {
    char pad0[0x24];
    char a[0xc];                    /* 0x24 */
    char b[0xc];                    /* 0x30 */
    char c[0xc];                    /* 0x3c */
    char d[0xc];                    /* 0x48 */
} Path_8247DAC8;

typedef struct Track_8247DAC8 {
    char pad0[0x10];
    char *data;                     /* 0x10 */
} Track_8247DAC8;

typedef struct Self_8247DAC8 {
    char pad0[0x24];
    float t;                        /* 0x24 */
    Track_8247DAC8 *track;          /* 0x28 */
    float speed;                    /* 0x2c */
    float length;                   /* 0x30 */
} Self_8247DAC8;

extern void fn_82559D80(Path_8247DAC8 *path, float t, const __vector4 *position, int flag);
extern void fn_825B9A58(void *a, void *b, void *c, void *d, float t, __vector4 *out);
extern float fn_82539560(float t, float a, float b, float c, float d);

static __forceinline __vector4 QuaternionMultiply(__vector4 a, __vector4 b, __vector4 sign)
{
    __vector4 neg = __vxor(a, sign);
    __vector4 ax = neg, ay = neg, az = neg, aw = neg;
    __vector4 rx, ry, rz, rw;

    ax = __vrlimi(ax, a, 0xb, 0);
    ay = __vrlimi(ay, a, 0xd, 0);
    aw = __vrlimi(aw, a, 0x1, 0);
    az = __vrlimi(az, a, 0x7, 0);
    rx = __vmsum4fp(ax, __vpermwi(b, 228));
    ry = __vmsum4fp(ay, __vpermwi(b, 177));
    rz = __vmsum4fp(az, __vpermwi(b, 78));
    rw = __vmsum4fp(aw, b);
    return __vmrghw(__vmrghw(rx, rz), __vmrghw(ry, rw));
}

void fn_8247DAC8(Self_8247DAC8 *self, const __vector4 *position, __vector4 *out, float *speed, float *scale)
{
    Path_8247DAC8 *path = (Path_8247DAC8 *)(self->track->data + 4);
    __vector4 rotation;
    float k;

    fn_82559D80(path, self->t, position, 1);
    fn_825B9A58(path->a, path->b, path->c, path->d, self->t, &rotation);
    k = lbl_831C659C[0];
    {
        __vector4 sign = __vspltisw(-1);
        __vector4 q = rotation;
        __vector4 axis = __vrlimi(__vspltisw(0), __VMXGetReg(68), 0xe, 0);
        __vector4 conj, r;

        sign = __vslw(sign, sign);
        conj = __vrlimi(__vxor(q, sign), q, 1, 0);
        r = QuaternionMultiply(conj, axis, sign);
        r = QuaternionMultiply(r, q, sign);
        *out = __vaddfp(*position, r);
    }
    *speed = fn_82539560(self->t, 0.0f, self->length, self->speed, k);
    *scale = lbl_821CA45C[1];
}
