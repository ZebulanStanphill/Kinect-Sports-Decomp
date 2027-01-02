// Build the three ragdoll motor rows using the current and target constraint frames.
#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;

typedef struct {
    Vec col[3];
} Rotation;

typedef struct {
    char pad[0x30];
    Vec inverseMass;
    Vec center;
    Rotation coreFromWorld;
} Body;

typedef struct {
    float impulse, internal;
} Result;

typedef struct {
    float step, substep, invSubstep;
    char padC[0x24];
    const Body *a, *b;
    const Rotation *frameA, *frameB;
    char pad40[0xc];
    Result *runtime;
} Query;

typedef struct {
    float virtualMass;
    const Query *stepInfo;
    Result last;
    float deltaTarget, error;
} MotorInput;

typedef struct {
    float position, velocity, maxForce, minForce, tau, damping;
} MotorOutput;

typedef struct {
    Vec angularA, angularB;
    float maximum, minimum, velocity, tau, damping;
    char pad34[12];
} Schema;

typedef struct {
    Schema *current;
} Output;

extern const Vec lbl_82132D10, lbl_8209AB20;
extern float fn_82CECE68(float, float);
extern void fn_830A6E50(const void *, const MotorInput *, MotorOutput *);

static __forceinline float scalar(Vec v)
{
    float s;
    __stvewx(v, &s, 0);
    return s;
}

static __forceinline Vec cross(Vec a, Vec b)
{
    return __vsubfp(__vmulfp(__vpermwi(a, 99), __vpermwi(b, 135)),
                    __vmulfp(__vpermwi(a, 135), __vpermwi(b, 99)));
}

static __forceinline Vec rotate(const Rotation *m, Vec v)
{
    Vec t = __vmulfp(m->col[0], __vspltw(v, 0));
    t = __vmaddfp(m->col[1], __vspltw(v, 1), t);
    return __vmaddfp(m->col[2], __vspltw(v, 2), t);
}

static __forceinline void skip(Output *out, unsigned char n)
{
    unsigned char *p = (unsigned char *)out->current;
    p[3] = 3;
    p[4] = n;
    out->current = (Schema *)(p + 16);
}

static __forceinline float buildRow(Schema *row, const Body *a, const Body *b, Vec axis)
{
    Vec sum;
    Vec opposite = __vxor(axis, lbl_8209AB20);
    row->angularA = rotate(&a->coreFromWorld, axis);
    row->angularB = rotate(&b->coreFromWorld, opposite);
    sum = __vmulfp(__vmulfp(row->angularB, row->angularB), b->inverseMass);
    sum = __vmaddfp(__vmulfp(row->angularA, row->angularA), a->inverseMass, sum);
    row->angularA.w = 1.0f / (scalar(__vmsum3fp(sum, lbl_82132D10)) + 1.1920929e-7f);
    return row->angularA.w;
}

static __forceinline void finishRow(Schema *row, Output *out, const Query *q, const MotorOutput *m)
{
    Schema *s;
    row->angularB.w = q->invSubstep * m->position;
    s = out->current;
    ((unsigned char *)s)[3] = 15;
    s->maximum = q->substep * m->maxForce;
    s->minimum = q->substep * m->minForce;
    s->velocity = m->velocity;
    s->tau = m->tau;
    s->damping = m->damping;
    out->current = s + 1;
}

extern const Vec lbl_82132D70;

static __forceinline Vec inverseLength(Vec squared)
{
    Vec half = __vmulfp(squared, lbl_82132D70);
    Vec estimate = __vrsqrtefp(squared);
    Vec zero = __vspltisw(0);
    Vec mask = __vcmpeqfp(zero, squared);
    Vec error = __vnmsubfp(half, __vmulfp(estimate, estimate), lbl_82132D70);
    estimate = __vmaddfp(estimate, error, estimate);
    error = __vnmsubfp(half, __vmulfp(estimate, estimate), lbl_82132D70);
    estimate = __vmaddfp(estimate, error, estimate);
    return __vsel(estimate, zero, mask);
}

static __forceinline float length3(Vec v)
{
    Vec squared = __vmsum3fp(v, v);
    return scalar(__vmulfp(squared, inverseLength(squared)));
}

extern const float lbl_82187DEC;
extern void fn_82CEC688(Rotation *, const Rotation *, const Rotation *);

typedef struct {
    unsigned short type;
    unsigned char enabled;
    char pad3;
    short initializedOffset, previousOffset;
    Rotation target;
    const void *motors[3];
} RagdollMotor;

static __forceinline float angle(const Rotation *a, const Rotation *b, int i, int j, Vec *axis)
{
    Vec sum = __vaddfp(b->col[i], a->col[i]);
    float len = length3(sum);
    Vec tangent, perp;
    if (len > lbl_82187DEC) {
        float inv = 1.0f / len;
        *axis = __vmulfp(sum, __vspltw(__lvlx(&inv, 0), 0));
    } else
        *axis = b->col[i];
    tangent = cross(*axis, b->col[j]);
    perp = cross(tangent, *axis);
    return fn_82CECE68(scalar(__vmsum3fp(tangent, a->col[j])), scalar(__vmsum3fp(perp, a->col[j])));
}

void fn_830A0B88(const RagdollMotor *atom, const Query *q, const Rotation *a, const Rotation *b, Output *out)
{
    unsigned char *initialized = (unsigned char *)q->runtime + atom->initializedOffset;
    float *previous = (float *)((char *)q->runtime + atom->previousOffset);
    if (atom->enabled) {
        Rotation target;
        MotorInput input;
        MotorOutput output;
        fn_82CEC688(&target, q->frameB, &atom->target);
        {
            const void *const *motor = atom->motors;
            int i;
            int first[3] = {0, 1, 2};
            int next[3] = {1, 0, 0};
            input.stepInfo = q;
            input.last.impulse = input.last.internal = 0.0f;
            for (i = 0; i < 3; ++i, ++motor, ++initialized) {
                if (*motor) {
                    const void *current = *motor;
                    Vec axis;
                    float actual = angle(a, b, first[i], next[i], &axis);
                    float desired = angle(&target, b, first[i], next[i], &axis);
                    Schema *row;
                    if (!*initialized) {
                        previous[i] = actual;
                        *initialized = 1;
                    }
                    row = out->current;
                    input.virtualMass = buildRow(row, q->a, q->b, axis);
                    input.last = q->runtime[i];
                    input.deltaTarget = desired - previous[i];
                    input.error = previous[i] - actual;
                    fn_830A6E50(current, &input, &output);
                    finishRow(row, out, q, &output);
                    if (previous[i] != desired)
                        previous[i] = desired;
                } else
                    skip(out, 1);
            }
        }
    } else
        skip(out, 3);
}
