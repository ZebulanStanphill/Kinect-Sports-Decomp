// Classifies the motion of a hand joint (left or right by flag 0x38) between an earlier sample and the
// latest one against the latest frame's shoulder axis.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
double fabs(double);

typedef struct Joint_824AB838 {
    __vector4 position;
    char pad10[0x30];
} Joint_824AB838;

typedef struct Frame_824AB838 {
    Joint_824AB838 joints[0x19];
} Frame_824AB838;

typedef struct Sample_824AB838 {
    char pad0[0x40];
    Frame_824AB838 *frame;   /* 0x40 */
} Sample_824AB838;

typedef struct Source_824AB838 Source_824AB838;
typedef struct SourceVtbl_824AB838 {
    void (*getRange)(Source_824AB838 *self, int *first, int *last);
    void (*getSample)(Source_824AB838 *self, int index, Sample_824AB838 **out);
} SourceVtbl_824AB838;
struct Source_824AB838 {
    SourceVtbl_824AB838 *vt;
};

typedef struct Self_824AB838 {
    char pad0[0x30];
    float weight;            /* 0x30 */
    char pad34[0x4];
    unsigned char left;      /* 0x38 */
    char pad39[0x3];
    int state;               /* 0x3c */
} Self_824AB838;

typedef struct Settings_824AB838 {
    int window;
    float threshold;
} Settings_824AB838;

extern Settings_824AB838 lbl_831C4FD8;
extern const float lbl_821CA45C[];

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_824AB838(Self_824AB838 *self, Source_824AB838 *source)
{
    int first;
    int last;
    int start;
    int joint;
    Sample_824AB838 *previous;
    Sample_824AB838 *current;
    Frame_824AB838 *frame;
    __vector4 axis;
    __vector4 delta;
    __vector4 length;
    __vector4 dir;
    __vector4 proj;
    float inv;

    self->state = 0;
    self->weight = 0.0f;
    source->vt->getRange(source, &first, &last);
    start = first < (last - lbl_831C4FD8.window + 1) ? (last - lbl_831C4FD8.window + 1) : first;
    source->vt->getSample(source, start, &previous);
    source->vt->getSample(source, last, &current);
    axis = __vsubfp(current->frame->joints[0x15].position, current->frame->joints[0x11].position);
    joint = self->left ? 0x18 : 0x14;
    delta = __vsubfp(current->frame->joints[joint].position, previous->frame->joints[joint].position);
    axis = Normalize3(axis);
    length = Length3(delta);
    inv = lbl_821CA45C[1] / length.vector4_f32[0];
    dir = __vmulfp(delta, Replicate(&inv));
    proj = __vmsum3fp(dir, axis);
    if ((float)fabs(proj.vector4_f32[0] * length.vector4_f32[0]) > lbl_831C4FD8.threshold) {
        self->state = dir.vector4_f32[0] < 0.0f ? 3 : 2;
        self->weight = (float)fabs(dir.vector4_f32[0]);
    }
}
