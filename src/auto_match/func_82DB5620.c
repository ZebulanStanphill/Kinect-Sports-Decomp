// Havok: after a TOI solve, entities whose status byte is 1 or 2 get their transform recomputed at t1
// (hkSweptTransformUtil::calcTransAtT1), entities with status 8 or 2 copy their solved velocities back
// from the velocity accumulators (angular velocity rotated back to world space).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);

extern const __vector4 lbl_82132D00;    /* Havok's zero vector */

typedef struct Rotation_82DB5620 {
    __vector4 col[3];
} Rotation_82DB5620;

typedef struct Transform_82DB5620 {
    Rotation_82DB5620 rotation;
    __vector4 translation;
} Transform_82DB5620;

typedef struct SweptTransform_82DB5620 {
    __vector4 centerOfMass0;        /* 0x00 */
    __vector4 centerOfMass1;        /* 0x10 */
    __vector4 rotation0;            /* 0x20 */
    __vector4 rotation1;            /* 0x30 */
    __vector4 centerOfMassLocal;    /* 0x40 */
} SweptTransform_82DB5620;

typedef struct MotionState_82DB5620 {
    Transform_82DB5620 transform;           /* 0x00 */
    SweptTransform_82DB5620 sweptTransform; /* 0x40 */
} MotionState_82DB5620;

typedef struct Motion_82DB5620 {
    char pad0[0x10];
    MotionState_82DB5620 motionState;       /* 0x10 */
    char padA0[0x30];
    __vector4 linearVelocity;               /* 0xd0 */
    __vector4 angularVelocity;              /* 0xe0 */
} Motion_82DB5620;

typedef struct Entity_82DB5620 {
    char pad0[0xa4];
    unsigned int solverData;                /* 0xa4 */
    char padA8[0x38];
    Motion_82DB5620 motion;                 /* 0xe0 */
} Entity_82DB5620;

typedef struct Accumulator_82DB5620 {
    char pad0[0x10];
    __vector4 linearVel;                    /* 0x10 */
    __vector4 angularVel;                   /* 0x20 */
    char pad30[0x20];
    Rotation_82DB5620 coreFromWorld;        /* 0x50 */
} Accumulator_82DB5620;

typedef struct Velocity_82DB5620 {
    char pad0[0x10];
    __vector4 value;                        /* 0x10 */
} Velocity_82DB5620;

typedef struct Island_82DB5620 {
    char pad0[0x48];
    Entity_82DB5620 **entities;             /* 0x48 */
    int numEntities;                        /* 0x4c */
} Island_82DB5620;

typedef struct Status_82DB5620 {
    unsigned char *data;
} Status_82DB5620;

typedef struct Solver_82DB5620 {
    char pad0[0xc];
    char *accumulators;                     /* 0x0c */
    char pad10[0x8];
    Velocity_82DB5620 *velocities;          /* 0x18 */
} Solver_82DB5620;

void fn_82CE6010(Rotation_82DB5620 *self, const __vector4 *q);

static __forceinline void RotatedDir(__vector4 *self, const Rotation_82DB5620 *r, const __vector4 *b)
{
    __vector4 r0 = __vmulfp(__vspltw(*b, 0), r->col[0]);
    __vector4 r1 = __vmaddfp(r->col[1], __vspltw(*b, 1), r0);
    *self = __vmaddfp(r->col[2], __vspltw(*b, 2), r1);
}

static __forceinline void RotatedInverseDir(__vector4 *self, const Rotation_82DB5620 *r, const __vector4 *b)
{
    __vector4 d0 = __vmsum3fp(r->col[0], *b);
    __vector4 d1 = __vmsum3fp(r->col[1], *b);
    __vector4 d2 = __vmsum3fp(r->col[2], *b);
    __vector4 xz = __vmrghw(d0, d2);
    __vector4 y0 = __vmrghw(d1, lbl_82132D00);
    *self = __vmrghw(xz, y0);
}

static __forceinline void CalcTransAtT1(const SweptTransform_82DB5620 *swept, Transform_82DB5620 *t)
{
    __vector4 centerShift;

    fn_82CE6010(&t->rotation, &swept->rotation1);
    RotatedDir(&centerShift, &t->rotation, &swept->centerOfMassLocal);
    t->translation = __vsubfp(swept->centerOfMass1, centerShift);
}

void fn_82DB5620(const Island_82DB5620 *island, const Status_82DB5620 *status, const Solver_82DB5620 *solver)
{
    int i;

    for (i = 0; i < island->numEntities; i++) {
        int s = status->data[i];

        if (s == 1 || s == 2) {
            MotionState_82DB5620 *ms = &island->entities[i]->motion.motionState;
            CalcTransAtT1(&ms->sweptTransform, &ms->transform);
        }
        if (s == 8 || s == 2) {
            Entity_82DB5620 *e = island->entities[i];
            Motion_82DB5620 *m = &e->motion;
            Accumulator_82DB5620 *acc = (Accumulator_82DB5620 *)(solver->accumulators + e->solverData);

            acc->coreFromWorld.col[0] = solver->velocities[e->solverData / 0x80].value;
            m->linearVelocity = acc->linearVel;
            RotatedInverseDir(&m->angularVelocity, &acc->coreFromWorld, &acc->angularVel);
        }
    }
}
