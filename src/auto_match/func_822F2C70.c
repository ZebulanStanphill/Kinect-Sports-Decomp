#include "xdk/vectorintrinsics.h"

typedef struct String_822F2C70 {
    int words[7];
} String_822F2C70;

typedef struct SubObj_822F2C70 {
    char pad000[0x184];
    int flag184; /* 0x184 */
} SubObj_822F2C70;

typedef struct Match_822F2C70 {
    char pad000[0x1e4];
    SubObj_822F2C70 *sub; /* 0x1e4 */
    char pad1e8[0x83c - 0x1e8];
    const float *speeds; /* 0x83c */
    int pad840;
    int modeIndex; /* 0x844 */
} Match_822F2C70;

typedef struct Body_822F2C70 {
    char pad000[0x24];
    int mode; /* 0x24 */
    char pad028[0x80 - 0x28];
    __vector4 pos; /* 0x80 */
    char pad090[0x290 - 0x90];
    __vector4 targetPos; /* 0x290 */
    int pad2a0;
    int field2a4; /* 0x2a4 */
    int field2a8; /* 0x2a8 */
    char pad2ac[0x2d0 - 0x2ac];
    float moveSpeed; /* 0x2d0 */
} Body_822F2C70;

typedef struct Tuning_822F2C70 {
    char pad00[0x5c];
    float minDist; /* 0x5c */
    float maxDist; /* 0x60 */
} Tuning_822F2C70;

typedef struct State_822F2C70 {
    char pad00[0x0c];
    Body_822F2C70 *body;     /* 0x0c */
    Match_822F2C70 *match;   /* 0x10 */
    Tuning_822F2C70 *tuning; /* 0x14 */
} State_822F2C70;

extern void fn_822F24E8(State_822F2C70 *self);
extern int fn_82397F88(Match_822F2C70 *match);
extern __vector4 *fn_822F3018(__vector4 *out, State_822F2C70 *self);
extern void fn_82230110(String_822F2C70 *s, const char *text);
extern void fn_82230300(String_822F2C70 *s, int built, int size);
extern void fn_822E53F8(Body_822F2C70 *body, String_822F2C70 *name);
extern void fn_822E5340(Body_822F2C70 *body, String_822F2C70 *name);
extern void fn_822E54B0(Body_822F2C70 *body);
extern int fn_82397F30(Match_822F2C70 *match);
extern const float lbl_82192950[];
extern float lbl_831CCC44;

void fn_822F2C70(State_822F2C70 *self)
{
    __vector4 tmpVec;
    __vector4 target;
    Body_822F2C70 *body;
    float speed;

    fn_822F24E8(self);
    if (self->body->mode != 0 && fn_82397F88(self->match) == 0)
        return;

    target = *fn_822F3018(&tmpVec, self);
    body = self->body;
    {
        __vector4 diff = __vsubfp(body->targetPos, target);
        __vector4 eps = __vspltw(__lvlx(&lbl_82192950[0x18], 0), 0);
        unsigned int cr = 0;
        diff = __vrlimi(diff, eps, 1, 0);
        __vcmpbfpR(diff, eps, &cr);
        if ((cr & 0x20) == 0) {
            body->targetPos = target;
            body->field2a4 = 0;
            body->field2a8 = 0;
        }
    }

    if (self->body->mode == 0) {
        String_822F2C70 smallStep;
        String_822F2C70 standFar;
        String_822F2C70 crouch;
        String_822F2C70 standFlag;
        String_822F2C70 idle;
        int modeIndex;
        int speedIdx;

        if (self->match->sub != 0 && self->match->sub->flag184 != 0) {
            fn_82230110(&standFlag, "locomotion_standing");
            fn_822E53F8(self->body, &standFlag);
            fn_82230300(&standFlag, 1, 0);
        } else {
            __vector4 v = __vsubfp(self->body->targetPos, self->body->pos);
            __vector4 half = __vcfsx(__vspltisw(1), 1);
            __vector4 zero = __vspltisw(0);
            __vector4 lenSq = __vmsum3fp(v, v);
            __vector4 rsqrt = __vrsqrtefp(lenSq);
            __vector4 isZero = __vcmpeqfp(lenSq, zero);
            __vector4 halfLenSq = __vmulfp(lenSq, half);
            __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
            __vector4 rem = __vnmsubfp(halfLenSq, rsqrtSq, half);
            __vector4 refined = __vmaddfp(rsqrt, rem, rsqrt);
            __vector4 len = __vmulfp(lenSq, refined);
            float dist;
            float minDist = self->tuning->minDist;
            tmpVec = __vsel(len, lenSq, isZero);
            dist = tmpVec.x;
            if (dist < minDist) {
                fn_82230110(&smallStep, "locomotion_crouched_smallstep");
                fn_822E53F8(self->body, &smallStep);
                fn_82230300(&smallStep, 1, 0);
            } else if (dist > self->tuning->maxDist) {
                fn_82230110(&standFar, "locomotion_standing");
                fn_822E53F8(self->body, &standFar);
                fn_82230300(&standFar, 1, 0);
            } else {
                fn_82230110(&crouch, "locomotion_crouched");
                fn_822E53F8(self->body, &crouch);
                fn_82230300(&crouch, 1, 0);
            }
        }
        fn_82230110(&idle, "idle_crouched");
        fn_822E5340(self->body, &idle);
        fn_82230300(&idle, 1, 0);

        modeIndex = self->match->modeIndex;
        if (fn_82397F30(self->match) != 0)
            speed = self->match->speeds[modeIndex + 0x46];
        else
            speed = self->match->speeds[modeIndex + 0x41];
    } else {
        speed = lbl_831CCC44;
    }

    self->body->moveSpeed = speed;
    fn_822E54B0(self->body);
}
