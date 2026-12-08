/* Havok hkpConstraintUtils shape: moves body A so that the constraint pivots coincide (when they
   are further apart than the tolerance), interpolating towards body B's centre by t, and copies
   body B's velocities to it. Warns when A's pivot is not at its origin. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Transform_82DED678 {
    __vector4 col[4];
} Transform_82DED678;

typedef struct Motion_82DED678 Motion_82DED678;
typedef struct MotionVt_82DED678 {
    void *slots[16];
    void (*setLinearVelocity)(Motion_82DED678 *self, const __vector4 *v);    /* 0x40 */
    void (*setAngularVelocity)(Motion_82DED678 *self, const __vector4 *v);   /* 0x44 */
} MotionVt_82DED678;
struct Motion_82DED678 {
    MotionVt_82DED678 *vt;
};

typedef struct Entity_82DED678 {
    char pad0[0xe0];
    Motion_82DED678 motion;        /* 0xe0 */
    char pade4[0xc];
    Transform_82DED678 transform;  /* 0xf0 */
    char pad130[0x0];
} Entity_82DED678;

typedef struct Constraint_82DED678 {
    char pad0[0x14];
    Entity_82DED678 *entityA;      /* 0x14 */
    Entity_82DED678 *entityB;      /* 0x18 */
} Constraint_82DED678;

typedef struct OStream_82DED678 {
    int v[3];
} OStream_82DED678;

typedef struct ErrorVt_82DED678 ErrorVt_82DED678;
typedef struct Error_82DED678 {
    ErrorVt_82DED678 *vt;
} Error_82DED678;
struct ErrorVt_82DED678 {
    void *slot0;
    void *slot1;
    void *slot2;
    int (*message)(Error_82DED678 *self, int type, unsigned int id,
                   const char *msg, const char *file, int line);
};

extern Error_82DED678 *lbl_8323B464;
extern const __vector4 lbl_82132D10;

int fn_82DED480(Constraint_82DED678 *constraint, __vector4 *pivotA, __vector4 *pivotB);
void fn_82CE5040(__vector4 *out, const Transform_82DED678 *t, const __vector4 *v);
void fn_82D8BBA0(Entity_82DED678 *entity, const __vector4 *position);
void fn_82D89BD8(Entity_82DED678 *entity);
void fn_82CEE578(OStream_82DED678 *os, char *buf, int size);
void fn_82CEDB38(OStream_82DED678 *os, const char *s);
void fn_82CED958(OStream_82DED678 *os);

static __forceinline float LengthSquared3(__vector4 v)
{
    float r;

    __stvewx(__vmsum3fp(v, v), &r, 0);
    return r;
}

static __forceinline void SetInterpolate4(__vector4 *out, __vector4 a, __vector4 b, __vector4 t)
{
    __vector4 s = __vspltw(t, 0);
    __vector4 u = __vsubfp(lbl_82132D10, s);

    *out = __vmaddfp(s, b, __vmulfp(u, a));
}

unsigned char *fn_82DED678(unsigned char *result, Constraint_82DED678 *constraint, float tolerance, float t)
{
    __vector4 pivotA, pivotB, posA, posB, position;
    Entity_82DED678 *a, *b;

    if (fn_82DED480(constraint, &pivotA, &pivotB) == 0) {
        if (LengthSquared3(pivotA) > 1e-6f) {
            OStream_82DED678 os;
            char buf[512];

            fn_82CEE578(&os, buf, 0x200);
            fn_82CEDB38(&os, "Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time.");
            lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabba5dff, buf,
                                      ".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp", 0x11d);
            fn_82CED958(&os);
        }
        b = constraint->entityB;
        a = constraint->entityA;
        fn_82CE5040(&posB, &b->transform, &pivotB);
        fn_82CE5040(&posA, &a->transform, &pivotA);
        if (LengthSquared3(__vsubfp(posB, posA)) > tolerance * tolerance) {
            SetInterpolate4(&position, posB, *(const __vector4 *)((char *)b + 0x120), __vspltw(__lvlx(&t, 0), 0));
            fn_82D8BBA0(a, &position);
            fn_82D89BD8(a);
            a->motion.vt->setLinearVelocity(&a->motion, (const __vector4 *)((char *)b + 0x1b0));
            fn_82D89BD8(a);
            a->motion.vt->setAngularVelocity(&a->motion, (const __vector4 *)((char *)b + 0x1c0));
            *result = 1;
            return result;
        }
    }
    *result = 0;
    return result;
}
