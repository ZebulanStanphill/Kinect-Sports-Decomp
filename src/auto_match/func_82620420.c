// Common pre-step of the body integration: computes the new velocity (fn_826202C8), relaxes
// the previous velocity against it (fn_82563E10), stores the relaxed velocity and advances
// the position by dt with either the unrelaxed (flag set) or the relaxed velocity.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct State_82620420 {
    __vector4 position;      // 0x00
    __vector4 velocity;      // 0x10
} State_82620420;

extern const float lbl_82191130[];
extern const float lbl_821954B0[];

extern void fn_826202C8(State_82620420 *prev, State_82620420 *next, __vector4 *out, void *e);
extern void fn_82563E10(__vector4 *position, const __vector4 *centre, float a, float b, void *obj);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_82620420(State_82620420 *prev, State_82620420 *next, void *obj, void *e, float dt, int flag)
{
    __vector4 relaxed;
    __vector4 target;

    fn_826202C8(prev, next, &next->velocity, e);
    target = next->velocity;
    relaxed = prev->velocity;
    fn_82563E10(&relaxed, &target, lbl_82191130[2], lbl_821954B0[0x14c], obj);
    next->velocity = relaxed;
    if (flag != 0) {
        next->position = __vmaddfp(target, Replicate(dt), prev->position);
    } else {
        next->position = __vmaddfp(relaxed, Replicate(dt), prev->position);
    }
}
