/* Back-substitute the chain, then release the active axis with the largest constraint error. */
#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;

typedef struct {
    Vec a, b;
} Pair_830A7C88;

typedef struct {
    Vec col[3];
} Matrix_830A7C88;

typedef struct {
    Matrix_830A7C88 block[4];
} Transform_830A7C88;

typedef struct {
    Transform_830A7C88 blocks[5];
} Link_830A7C88;

typedef struct {
    float lower, upper, unused, scale, damping;
} Axis_830A7C88;

typedef struct {
    unsigned char flags;
    char pad[3];
    Axis_830A7C88 axis[3];
} Joint_830A7C88;

typedef struct {
    char pad[0x40];
    Vec factor;
} Step_830A7C88;

typedef struct {
    Vec pad, linear, angular, inverse, other, base;
} Body_830A7C88;

typedef struct {
    const Step_830A7C88 *step;
    int count;
    char pad[12];
    const Pair_830A7C88 *jac;
    const int *offsets;
    const char *bodies;
    Link_830A7C88 *links;
    Joint_830A7C88 *joints;
    Pair_830A7C88 *pairs;
} Chain_830A7C88;

extern double fabs(double);
extern void fn_830B50C8(Pair_830A7C88 *, const Transform_830A7C88 *, const Pair_830A7C88 *);
extern void fn_830B4D98(Transform_830A7C88 *, const Transform_830A7C88 *);

static __forceinline void clear(Pair_830A7C88 *p)
{
    p->a = __vxor(p->a, p->a);
    p->b = __vxor(p->b, p->b);
}

static __forceinline void zero(Matrix_830A7C88 *m)
{
    Vec v;
    v = __vxor(v, v);
    m->col[0] = v;
    m->col[1] = v;
    m->col[2] = v;
}

static __forceinline void identity(Matrix_830A7C88 *m)
{
    zero(m);
    m->col[0].x = 1.0f;
    m->col[1].y = 1.0f;
    m->col[2].z = 1.0f;
}

static __forceinline void subtract(Pair_830A7C88 *out, const Pair_830A7C88 *p, const Pair_830A7C88 *q)
{
    out->a = __vsubfp(p->a, q->a);
    out->b = __vsubfp(p->b, q->b);
}

static __forceinline void add(Pair_830A7C88 *p, const Pair_830A7C88 *q)
{
    p->a = __vaddfp(p->a, q->a);
    p->b = __vaddfp(p->b, q->b);
}

static __forceinline float limit(const Chain_830A7C88 *s, int i, int j, const Axis_830A7C88 *axis)
{
    const Pair_830A7C88 *jac = s->jac + i * 3 + j;
    const Body_830A7C88 *a = (const Body_830A7C88 *)(s->bodies + s->offsets[i]);
    const Body_830A7C88 *b = (const Body_830A7C88 *)(s->bodies + s->offsets[i + 1]);
    Vec scale = __vspltw(__lvlx(&axis->scale, 0), 0);
    Vec damping = __vspltw(__lvlx(&axis->damping, 0), 0);
    Vec step = __vspltw(s->step->factor, 0);
    Vec base, delta, combined;
    float value;
    /* The solver keeps the Jacobian and the two velocity accumulators in reserved VMX registers. */
    __VMXSetReg(84, jac->a);
    __VMXSetReg(85, jac->b);
    __VMXSetReg(86, a->linear);
    __VMXSetReg(87, a->angular);
    __VMXSetReg(88, a->inverse);
    __VMXSetReg(89, b->linear);
    __VMXSetReg(90, b->angular);
    __VMXSetReg(91, b->inverse);
    base = __vmaddfp(a->base, __VMXGetReg(84), __vmulfp(b->base, __VMXGetReg(85)));
    delta = __vmaddfp(__vsubfp(__VMXGetReg(87), a->base), __VMXGetReg(84),
                      __vmulfp(__vsubfp(__VMXGetReg(90), b->base), __VMXGetReg(85)));
    combined = __vmaddfp(base, __vmulfp(scale, step), __vmulfp(delta, damping));
    combined = __vrlimi(combined, __vmulfp(__VMXGetReg(85), scale), 1, 0);
    __stvewx(__vmsum4fp(__VMXGetReg(92), combined), &value, 0);
    return value;
}

void fn_830A7C88(Chain_830A7C88 *s, int *outIndex, int *outAxis)
{
    Pair_830A7C88 current, prev, older, tmp, initial, next, result;
    Transform_830A7C88 transposed;
    int bestIndex = -1, bestAxis = -1;
    float best = 0;
    int i;
    const Pair_830A7C88 *pairs = s->pairs + 1;
    clear(&older);
    clear(&prev);
    clear(&current);
    fn_830B50C8(&initial, &s->links[s->count - 1].blocks[2], &current);
    subtract(&current, &pairs[s->count - 1], &initial);
    for (i = s->count - 1; i >= 0; i--) {
        int j;
        unsigned base = (unsigned)s->links + (short)(i - 1) * sizeof(Link_830A7C88);
        Joint_830A7C88 *joint;
        older.a = prev.a;
        older.b = prev.b;
        prev.a = current.a;
        prev.b = current.b;
        if (i - 1 >= 0) {
            fn_830B50C8(&next, &((const Link_830A7C88 *)base)->blocks[2], &current);
            subtract(&current, &pairs[i - 1], &next);
        } else
            clear(&current);
        if (i - 1 >= 0)
            fn_830B4D98(&transposed, &((const Link_830A7C88 *)base)->blocks[4]);
        else {
            identity(&transposed.block[0]);
            identity(&transposed.block[3]);
            zero(&transposed.block[1]);
            zero(&transposed.block[2]);
        }
        fn_830B50C8(&result, &transposed, &current);
        fn_830B50C8(&tmp, &((const Link_830A7C88 *)(base + sizeof(Link_830A7C88)))->blocks[3], &prev);
        add(&result, &tmp);
        fn_830B50C8(&tmp, &((const Link_830A7C88 *)(base + sizeof(Link_830A7C88)))->blocks[4], &older);
        add(&result, &tmp);
        joint = s->joints + i;
        for (j = 0; j < 3; j++) {
            int state = (joint->flags >> (unsigned char)(j * 2)) & 3;
            if (state == 3 || state == 1) {
                float boundary = limit(s, i, j, joint->axis + j);
                float x = result.b.v[j];
                if ((state == 3 && x <= boundary) || (state == 1 && x >= boundary)) {
                    float error = (float)fabs(x - boundary);
                    if (error > best) {
                        best = error;
                        bestIndex = i;
                        bestAxis = j;
                    }
                }
            }
        }
    }
    if (bestIndex >= 0) {
        unsigned shift = bestAxis * 2;
        s->joints[bestIndex].flags =
            (unsigned char)((s->joints[bestIndex].flags & ~(3u << shift)) | (0u << shift));
        *outIndex = bestIndex;
        *outAxis = bestAxis;
    }
}
