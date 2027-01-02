// Solve and apply the contact impulse, limiting its normal and tangential components.
#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;

typedef struct {
    float friction, restitution, maxImpulse, maxVelocity, bias, extraFriction;
    unsigned char limited;
} Contact;

typedef struct {
    char pad[0x130];
    Vec mass[3];
    Vec inverse[3];
} Jacobian;

extern unsigned char lbl_83265715;
extern const Vec lbl_8209AB20;
extern void fn_830B1CB0(unsigned char *);
extern void fn_830B1810(const Jacobian *, void *, void *, Vec *);
extern void fn_830B16E8(const Jacobian *, const Vec *, void *, void *);
double __fsel(double, double, double);
float __fsqrts(float);

static __forceinline Vec splat(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

float fn_830B18C8(const Jacobian *jac, Contact *contact, void *a, void *b)
{
    Vec velocity, impulse, squared;
    const Vec *inv;
    float bounce, limit;
    if (!lbl_83265715) {
        fn_830B1CB0(&lbl_83265715);
        if (!lbl_83265715)
            return 0.0f;
    }
    fn_830B1810(jac, a, b, &velocity);
    if (velocity.x > contact->maxVelocity) {
        velocity.x = contact->maxVelocity;
        if (velocity.x >= contact->bias)
            return 0.0f;
    }
    limit = contact->maxImpulse;
    velocity = __vxor(velocity, lbl_8209AB20);
    bounce = contact->restitution * velocity.x;
    velocity.x = (contact->bias + velocity.x) + bounce;
    inv = jac->inverse;
    impulse = __vmulfp(inv[0], __vspltw(velocity, 0));
    impulse = __vmaddfp(inv[1], __vspltw(velocity, 1), impulse);
    impulse = __vmaddfp(inv[2], __vspltw(velocity, 2), impulse);
    contact->limited = 0;
    if (impulse.x > limit) {
        float factor = limit / impulse.x;
        impulse = __vmulfp(impulse, splat(&factor));
        contact->limited = 1;
    }
    squared = __vmulfp(impulse, impulse);
    if (squared.z + squared.y > contact->friction * contact->friction * squared.x || impulse.x < 0.0f) {
        float before = velocity.y * velocity.y + velocity.z * velocity.z;
        float normal = jac->mass[0].w * velocity.x;
        float y, z, mag, bound, correction, after;
        unsigned char *pLimited;
        impulse = __vxor(impulse, impulse);
        pLimited = &contact->limited;
        if (normal > limit) {
            normal = limit;
            *pLimited = 1;
        }
        velocity = __vnmsubfp(jac->mass[0], splat(&normal), velocity);
        bound = contact->friction * normal;
        bound *= bound;
        y = (jac->mass[2].z * velocity.y - jac->mass[2].y * velocity.z) * jac->mass[1].w;
        z = (jac->mass[1].y * velocity.z - jac->mass[2].y * velocity.y) * jac->mass[1].w;
        mag = y * y + z * z;
        if (mag > bound) {
            float scale = __fsqrts(bound / mag);
            y = scale * y;
            z = scale * z;
        }
        impulse.y = y;
        impulse.z = z;
        velocity = __vnmsubfp(jac->mass[1], splat(&y), velocity);
        velocity = __vnmsubfp(jac->mass[2], splat(&z), velocity);
        correction = (velocity.x - bounce) * jac->mass[0].w;
        correction = (float)__fsel(-correction, 0.0f, correction);
        if (correction + normal > limit) {
            correction = limit - normal;
            *pLimited = 1;
        }
        normal += correction;
        velocity = __vnmsubfp(jac->mass[0], splat(&correction), velocity);
        after = velocity.y * velocity.y + velocity.z * velocity.z;
        impulse.x = normal + __fsqrts((float)__fsel(after - before, before, after)) * contact->extraFriction *
                                 jac->mass[0].w;
        if (impulse.x > limit) {
            impulse.x = limit;
            *pLimited = 1;
        }
    }
    fn_830B16E8(jac, &impulse, a, b);
    return impulse.x;
}
