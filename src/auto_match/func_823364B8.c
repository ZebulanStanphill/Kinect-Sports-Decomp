#include "xdk/vectorintrinsics.h"

typedef union StrStorage_823364B8 {
    char buf[16];
    char *ptr;
} StrStorage_823364B8;

typedef struct Str_823364B8 {
    StrStorage_823364B8 u; /* 0x00 */

    unsigned int size; /* 0x10 */
    unsigned int res;  /* 0x14 */
    int pad18;         /* 0x18 */
    int pad1c;         /* 0x1c */
} Str_823364B8;

typedef struct State_823364B8 {
    int pad0;
    Str_823364B8 name; /* 0x04 */
} State_823364B8;

typedef struct Anim_823364B8 {
    char pad0[0x20];
    State_823364B8 *state; /* 0x20 */
} Anim_823364B8;

typedef struct Actor_823364B8 {
    char pad0[0x80];
    __vector4 position; /* 0x80 */
} Actor_823364B8;

typedef struct Self_823364B8 {
    char pad0[0x8];
    Anim_823364B8 *anim; /* 0x08 */
    char padc[0x184 - 0xc];
    int leftHanded; /* 0x184 */
    char pad188[0x230 - 0x188];
    Actor_823364B8 *actor; /* 0x230 */
} Self_823364B8;

extern const float lbl_82192950[];

extern float fn_82809CB0(float x);
extern void fn_82230300(Str_823364B8 *s, int built, unsigned int newSize);
extern void fn_82230360(Str_823364B8 *s, const char *ptr, unsigned int count);
extern int fn_8260D428(const Str_823364B8 *s, unsigned int off, unsigned int n0, const char *ptr,
                       unsigned int count);
extern void fn_822C72E0(State_823364B8 *state, const char *name);

static __forceinline const char *CStr(const Str_823364B8 *s)
{
    return s->res >= 16 ? s->u.ptr : s->u.buf;
}

static __forceinline __vector4 GetPos(const Actor_823364B8 *actor)
{
    return actor->position;
}

static __forceinline void Play(State_823364B8 *state, const Str_823364B8 *s)
{
    fn_822C72E0(state, CStr(s));
}

static __forceinline int CompareStr(const Str_823364B8 *a, const Str_823364B8 *b)
{
    return fn_8260D428(a, 0, a->size, CStr(b), b->size);
}

int fn_823364B8(Self_823364B8 *self, const float *targetX, int withBall)
{
    Str_823364B8 stepRight;
    Str_823364B8 stepLeft;
    int done;

    if (fn_82809CB0(GetPos(self->actor).x - *targetX) < lbl_82192950[24]) {
        return 1;
    }
    fn_82230300(&stepLeft, 0, 0);
    fn_82230300(&stepRight, 0, 0);
    if (withBall != 0) {
        if (self->leftHanded != 0) {
            fn_82230360(&stepLeft, "stepleftwithballleft", 0x14);
            fn_82230360(&stepRight, "steprightwithballleft", 0x15);
        } else {
            fn_82230360(&stepLeft, "stepleftwithballright", 0x15);
            fn_82230360(&stepRight, "steprightwithballright", 0x16);
        }
    } else {
        fn_82230360(&stepLeft, "stepleft", 8);
        fn_82230360(&stepRight, "stepright", 9);
    }
    if (CompareStr(&self->anim->state->name, &stepRight) != 0 &&
        CompareStr(&self->anim->state->name, &stepLeft) != 0) {
        if (GetPos(self->actor).x < *targetX) {
            Play(self->anim->state, &stepRight);
        } else {
            Play(self->anim->state, &stepLeft);
        }
    }
    if ((CompareStr(&self->anim->state->name, &stepRight) == 0 && GetPos(self->actor).x > *targetX) ||
        (CompareStr(&self->anim->state->name, &stepLeft) == 0 && GetPos(self->actor).x < *targetX)) {
        done = 1;
    } else {
        done = 0;
    }
    fn_82230300(&stepRight, 1, 0);
    fn_82230300(&stepLeft, 1, 0);
    return done;
}
