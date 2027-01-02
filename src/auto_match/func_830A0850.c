// Build one angular motor row, unwrapping the current angle against the runtime limit.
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

typedef struct {
    unsigned short type;
    unsigned char enabled, axis;
    short initializedOffset, previousOffset, limitOffset;
    float target;
    const void *motor;
} AngularMotor;

extern const unsigned char lbl_82187DE0[];
extern const float lbl_82015468;

void fn_830A0850(const AngularMotor *atom, const Query *q, const Rotation *a, const Rotation *b, Output *out)
{
    unsigned char *initialized = (unsigned char *)q->runtime + atom->initializedOffset;
    float *previous = (float *)((char *)q->runtime + atom->previousOffset);
    if (atom->motor && atom->enabled) {
        const void *motor = atom->motor;
        int i = atom->axis;
        Vec ref = *(const Vec *)((const char *)a + lbl_82187DE0[i + 1]);
        Vec perp = *(const Vec *)((const char *)b + lbl_82187DE0[i + 2]);
        Vec tangent = cross(perp, b->col[i]);
        float angle = fn_82CECE68(scalar(__vmsum3fp(perp, ref)), scalar(__vmsum3fp(tangent, ref)));
        MotorInput input;
        MotorOutput output;
        Schema *row;
        if (atom->limitOffset) {
            const Result *limit = (const Result *)((const char *)q->runtime + atom->limitOffset);
            float last = limit->internal * -1.0f;
            while (last - angle > 3.14159265f)
                angle += lbl_82015468;
            while (angle - last > 3.14159265f)
                angle -= lbl_82015468;
        }
        if (!*initialized)
            *previous = angle;
        input.last.impulse = input.last.internal = 0.0f;
        row = out->current;
        input.virtualMass = buildRow(row, q->a, q->b, a->col[atom->axis]);
        input.stepInfo = q;
        input.last = *q->runtime;
        input.deltaTarget = atom->target - *previous;
        input.error = *previous - angle;
        fn_830A6E50(motor, &input, &output);
        finishRow(row, out, q, &output);
        if (*previous != atom->target || !*initialized) {
            *previous = atom->target;
            *initialized = 1;
        }
    } else
        skip(out, 1);
}
