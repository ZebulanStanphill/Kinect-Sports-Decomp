#include "xdk/vectorintrinsics.h"

typedef struct String_822EB710 {
    union {
        char buf[16];
        char *ptr;
    } data;

    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
} String_822EB710;

typedef struct Sub110_822EB710 {
    char pad0[0x18];
    unsigned int stateA; /* 0x18 */
    unsigned int stateB; /* 0x1c */
} Sub110_822EB710;

typedef struct Anim_822EB710 {
    char pad0[0x4];
    String_822EB710 name; /* 0x4 */
} Anim_822EB710;

typedef struct Sub114_822EB710 {
    char pad0[0x20];
    Anim_822EB710 *anim; /* 0x20 */
} Sub114_822EB710;

typedef struct Target_822EB710 {
    char pad0[0x24];
    int active; /* 0x24 */
    char pad28[0xe8];
    Sub110_822EB710 *sub110; /* 0x110 */
    Sub114_822EB710 *sub114; /* 0x114 */
    char pad118[0x164];
    int flag27c; /* 0x27c */
    char pad280[0x10];
    __vector4 position; /* 0x290 */
    int unused;
    int stateA; /* 0x2a4 */
    int stateB; /* 0x2a8 */
} Target_822EB710;

typedef struct Object_822EB710 {
    char pad0[0xc];
    Target_822EB710 *target; /* 0xc */
    char pad10[0x14];
    float timer;          /* 0x24 */
    String_822EB710 name; /* 0x28 */
    char pad40[0x4];
    int ready; /* 0x44 */
} Object_822EB710;

extern const float lbl_82192950[38];
extern int fn_822C1928(String_822EB710 *str, const char *sub, unsigned int pos, unsigned int len);
extern int fn_822C72E0(Anim_822EB710 *anim, const char *name);
extern void fn_822E5640(Target_822EB710 *target);
extern void fn_822E57D8(Target_822EB710 *target);
extern void fn_822EC378(String_822EB710 *str);
extern __vector4 *fn_822EC5A0(__vector4 *out, Object_822EB710 *self);

static __forceinline __vector4 Replicate_822EB710(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline const char *CStr_822EB710(const String_822EB710 *s)
{
    return s->capacity < 16u ? s->data.buf : s->data.ptr;
}

void fn_822EB710(Object_822EB710 *self, float dt)
{
    Target_822EB710 *target = self->target;
    Sub110_822EB710 *sub;
    if (target->active != 0)
        return;

    sub = target->sub110;
    if ((sub->stateA == 2u || sub->stateB != 2u) && target->flag27c == 0) {
        fn_822E5640(target);
        fn_822E57D8(self->target);
        return;
    }

    self->timer -= dt;
    if ((target->stateA == 0 || target->stateB == 0) && self->timer > 0.0f) {
        if (fn_822C1928(&self->name, "_table_", 0, 7) != -1)
            fn_822EC378(&self->name);
        fn_822E5640(self->target);
        fn_822E57D8(self->target);
    }

    if ((self->target->stateA == 0 || self->target->stateB == 0) && self->timer > 0.0f)
        return;

    if (self->ready != 0) {
        String_822EB710 *animName = &self->target->sub114->anim->name;
        if (fn_822C1928(animName, "locomotion_", 0, 11) != -1 || fn_822C1928(animName, "idle_", 0, 5) != -1) {
            __vector4 temporary;
            __vector4 position;
            Target_822EB710 *dstTarget;
            __vector4 *destination;
            __vector4 delta;
            __vector4 tolerance;
            unsigned int condition = 0;

            self->target->flag27c = 0;
            position = *fn_822EC5A0(&temporary, self);
            dstTarget = self->target;
            destination = &dstTarget->position;
            delta = __vsubfp(*destination, position);
            tolerance = Replicate_822EB710(lbl_82192950[24]);
            delta = __vrlimi(delta, tolerance, 1, 0);
            __vcmpbfpR(delta, tolerance, &condition);
            if ((condition & 0x20) != 0x20) {
                *destination = position;
                dstTarget->stateA = 0;
                dstTarget->stateB = 0;
            }
        }
    } else {
        if (fn_822C72E0(self->target->sub114->anim, CStr_822EB710(&self->name)))
            self->ready = 1;
    }
}
