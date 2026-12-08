// Classifies the motion of the last sampled frame against an earlier one: the direction from the
// earlier frame's position to the latest, projected on the latest frame's axis (b - a); if the
// projected distance exceeds the threshold, state 2 (forward) or 3 (backward) with full weight.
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

typedef struct Frame_824ABA88 {
    char pad0[0x40];
    __vector4 position;      /* 0x40 */
    char pad50[0x3f0];
    __vector4 axisStart;     /* 0x440 */
    char pad450[0xf0];
    __vector4 axisEnd;       /* 0x540 */
} Frame_824ABA88;

typedef struct Sample_824ABA88 {
    char pad0[0x40];
    Frame_824ABA88 *frame;   /* 0x40 */
} Sample_824ABA88;

typedef struct Source_824ABA88 Source_824ABA88;
typedef struct SourceVtbl_824ABA88 {
    void (*getRange)(Source_824ABA88 *self, int *first, int *last);
    void (*getSample)(Source_824ABA88 *self, int index, Sample_824ABA88 **out);
} SourceVtbl_824ABA88;
struct Source_824ABA88 {
    SourceVtbl_824ABA88 *vt;
};

typedef struct Self_824ABA88 {
    char pad0[0x30];
    float weight;            /* 0x30 */
    char pad34[0x8];
    int state;               /* 0x3c */
} Self_824ABA88;

typedef struct Settings_824ABA88 {
    int window;
    float threshold;
} Settings_824ABA88;

extern Settings_824ABA88 lbl_831C4F80;
extern const float lbl_821CA45C[];

#define max(a, b) (((a) > (b)) ? (a) : (b))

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

void fn_824ABA88(Self_824ABA88 *self, Source_824ABA88 *source)
{
    int first;
    int last;
    int start;
    Sample_824ABA88 *previous;
    Sample_824ABA88 *current;
    Frame_824ABA88 *frame;
    __vector4 axis;
    __vector4 delta;
    __vector4 length;
    __vector4 proj;
    float inv;
    float one;
    int end;
    int f;

    self->state = 0;
    self->weight = 0.0f;
    source->vt->getRange(source, &first, &last);
    end = last;
    start = first < (end - lbl_831C4F80.window + 1) ? (end - lbl_831C4F80.window + 1) : first;
    source->vt->getSample(source, start, &previous);
    source->vt->getSample(source, end, &current);
    axis = Normalize3(__vsubfp(current->frame->axisEnd, current->frame->axisStart));
    delta = __vsubfp(current->frame->position, previous->frame->position);
    length = Length3(delta);
    one = lbl_821CA45C[1];
    inv = one / length.vector4_f32[0];
    proj = __vmsum3fp(__vmulfp(delta, Replicate(&inv)), axis);
    if ((float)fabs(proj.vector4_f32[0] * length.vector4_f32[0]) > lbl_831C4F80.threshold) {
        self->state = proj.vector4_f32[0] < 0.0f ? 3 : 2;
        self->weight = one;
    }
}
