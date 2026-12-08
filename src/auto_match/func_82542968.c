/* Skinning palette set-up: stores the bone count and its split into per-pass groups,
   transposes (several passes) or copies (one pass) the bone matrices into the object,
   and uploads the pass scale constants (register 0x84) through fn_82543BE0. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);

typedef struct Matrix_82542968 {
    __vector4 r[4];
} Matrix_82542968;

typedef struct Device_82542968 {
    char pad00[0x8c];
    int passes;                 /* 0x8c */
} Device_82542968;

typedef struct Context_82542968 {
    char pad00[0x14];
    Device_82542968 *device;    /* 0x14 */
} Context_82542968;

typedef struct Self_82542968 {
    char pad00[0x30];
    int current;                /* 0x30 */
    char pad34[0x3c - 0x34];
    int multiPass;              /* 0x3c */
    int count;                  /* 0x40 */
    int passes;                 /* 0x44 */
    int perPass;                /* 0x48 */
    int remainder;              /* 0x4c */
    Matrix_82542968 bones[1];   /* 0x50 */
} Self_82542968;

extern const float lbl_821CA45C[2];
extern const float lbl_82192604[];
extern void fn_82543BE0(void *self, unsigned int index, const __vector4 *values, unsigned int count);

static __forceinline Matrix_82542968 Transpose(Matrix_82542968 m)
{
    Matrix_82542968 t;
    __vector4 p0, p1, p2, p3;

    p0 = __vmrghw(m.r[0], m.r[2]);
    p1 = __vmrghw(m.r[1], m.r[3]);
    p2 = __vmrglw(m.r[0], m.r[2]);
    p3 = __vmrglw(m.r[1], m.r[3]);
    t.r[0] = __vmrghw(p0, p1);
    t.r[1] = __vmrglw(p0, p1);
    t.r[2] = __vmrghw(p2, p3);
    t.r[3] = __vmrglw(p2, p3);
    return t;
}

void fn_82542968(Self_82542968 *self, Context_82542968 *ctx, const Matrix_82542968 *bones, int count)
{
    int i, n;

    self->current = -1;
    self->count = count;
    self->multiPass = (unsigned int)ctx->device->passes > 1;
    n = ctx->device->passes;
    self->passes = n;
    self->perPass = count / n;
    self->remainder = count - count / self->passes * self->passes;
    if (n > 1) {
        __vector4 v;

        if (count > 0) {
            i = 0;
            do {
            Matrix_82542968 t = Transpose(bones[i]);
            self->bones[i].r[0] = t.r[0];
            self->bones[i].r[1] = t.r[1];
            self->bones[i].r[2] = t.r[2];
            self->bones[i].r[3] = t.r[3];
            i++;
            } while (--count);
        }
        v.vector4_f32[3] = lbl_82192604[0];
        v.vector4_f32[2] = 0.0f;
        v.vector4_f32[1] = (float)self->passes * lbl_82192604[0x130 / 4];
        v.vector4_f32[0] = lbl_821CA45C[1] / (float)self->passes;
        fn_82543BE0(self, 0x84, &v, 1);
    } else {
        for (i = 0; i < count; i++)
        {
            self->bones[i].r[0] = bones[i].r[0];
            self->bones[i].r[1] = bones[i].r[1];
            self->bones[i].r[2] = bones[i].r[2];
            self->bones[i].r[3] = bones[i].r[3];
        }
    }
}
