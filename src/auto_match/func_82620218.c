// Integration step for a body state: runs the common pre-step (fn_82620420); with `refine`
// set it then runs fn_826204D0, advances the position (previous position + velocity * dt) and
// stores what fn_8261DCB8 makes of the old and new positions; otherwise it runs the plain
// step fn_82620720.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct State_82620218 {
    __vector4 v00;           // 0x00
    __vector4 v10;           // 0x10
    __vector4 v20;           // 0x20
    __vector4 position;      // 0x30
    __vector4 velocity;      // 0x40
} State_82620218;

extern void fn_82620420(State_82620218 *prev, State_82620218 *next, void *d, void *e, float dt, int g);
extern void fn_826204D0(State_82620218 *prev, State_82620218 *next, void *c, void *d, void *e, float dt);
extern void fn_82620720(State_82620218 *prev, State_82620218 *next, float dt);
extern __vector4 fn_8261DCB8(__vector4 from, __vector4 to);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_82620218(State_82620218 *prev, State_82620218 *next, void *c, void *d, void *e, float dt, int g,
                 int refine)
{
    if (refine != 0) {
        fn_82620420(prev, next, d, e, dt, g);
        fn_826204D0(prev, next, c, d, e, dt);
        next->position = __vmaddfp(next->velocity, Replicate(dt), prev->position);
        next->v20 = fn_8261DCB8(next->v00, next->position);
    } else {
        fn_82620420(prev, next, d, e, dt, g);
        fn_82620720(prev, next, dt);
    }
}
