#include "xdk/vectorintrinsics.h"

typedef union Timer_82604630 {
    float value;
    unsigned int bits;
} Timer_82604630;

typedef struct Rest_82604630 {
    unsigned char enabled; /* 0x00 */
    char pad01[3];
    int mode; /* 0x04 */
    char pad08[1];
    unsigned char checked; /* 0x09 */
    unsigned char moving;  /* 0x0a */
    unsigned char blocked; /* 0x0b */
    Timer_82604630 delay;  /* 0x0c */
    char pad10[0x20];
    __vector4 velocity; /* 0x30 */
    char pad40[0x10];
    __vector4 spin; /* 0x50 */
} Rest_82604630;

typedef struct Body_82604630 {
    char pad0[0x20];
    void *controller; /* 0x020 */
    int held;         /* 0x024 */
    char pad28[0x4c8];
    Rest_82604630 rest; /* 0x4f0 */
    char pad550[0xd4];
    int locked; /* 0x624 */
} Body_82604630;

extern float lbl_8327F880[8];
extern unsigned char fn_8288B760(void *controller);

static __forceinline unsigned char IsHeld(Body_82604630 *body)
{
    if (body->controller == 0) {
        return body->held != 0;
    }
    return fn_8288B760(body->controller);
}

static __forceinline int CountDown(float *timer, float dt)
{
    float left = *timer - dt;

    *timer = -left >= 0.0f ? 0.0f : left;
    return *timer == 0.0f;
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline int NearEqual3(__vector4 a, __vector4 b, __vector4 epsilon)
{
    unsigned int cr = 0;
    __vector4 delta = __vsubfp(a, b);

    delta = __vrlimi(delta, epsilon, 1, 0);
    __vcmpbfpR(delta, epsilon, &cr);
    return (cr & 0x20) == 0x20;
}

void fn_82604630(Body_82604630 *body)
{
    Rest_82604630 *rest = &body->rest;

    if (rest->enabled == 0 || IsHeld(body) != 0) {
        return;
    }
    if (rest->mode != 1 || rest->delay.bits == 0) {
        return;
    }
    if (!CountDown(&rest->delay.value, lbl_8327F880[5])) {
        return;
    }
    {
        __vector4 epsilon = Replicate(0.12f);
        unsigned char still = NearEqual3(rest->velocity, __VMXGetReg(77), epsilon) &&
                              NearEqual3(rest->spin, __VMXGetReg(77), epsilon);

        if (still != 0 || rest->blocked != 0) {
            rest->moving = 0;
        } else {
            if (body->locked != 0) {
                return;
            }
            rest->moving = 1;
        }
        rest->checked = 1;
    }
}
