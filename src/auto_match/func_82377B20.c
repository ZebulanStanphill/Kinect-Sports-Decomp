typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct CallbackImpl_82377B20 CallbackImpl_82377B20;

typedef struct CallbackImplVtable_82377B20 {
    void *destroy;
    void (*call)(CallbackImpl_82377B20 *self, int upward, int arg, __vector4 position); /* 0x4 */
} CallbackImplVtable_82377B20;

struct CallbackImpl_82377B20 {
    CallbackImplVtable_82377B20 *vtable;
};

typedef struct Callback_82377B20 {
    char storage[0x10];
    CallbackImpl_82377B20 *impl; /* 0x10 */
} Callback_82377B20;

typedef struct Ball_82377B20 {
    char pad0[0x20];
    __vector4 position; /* 0x20 */
    __vector4 velocity; /* 0x30 */
    char pad40[0xcc - 0x40];
    int launched; /* 0xcc */
    char padD0[0xdc - 0xd0];
    int bounces; /* 0xdc */
    char padE0[0x118 - 0xe0];
    float scaleA;     /* 0x118 */
    float scaleB;     /* 0x11c */
    float flightTime; /* 0x120 */
    char pad124[0x190 - 0x124];
    __vector4 spin; /* 0x190 */
    char pad1A0[0x2130 - 0x1a0];
    int state0; /* 0x2130 */
    int state1; /* 0x2134 */
    int state2; /* 0x2138 */
    char pad213C[0x2148 - 0x213c];
    int frames; /* 0x2148 */
    char pad214C[0x2150 - 0x214c];
    Callback_82377B20 onLaunch; /* 0x2150 */
} Ball_82377B20;

typedef struct BallPtr_82377B20 {
    Ball_82377B20 *ptr;
    void *rep;
} BallPtr_82377B20;

extern BallPtr_82377B20 *fn_823730C0(BallPtr_82377B20 *ret, void *owner, unsigned int key);
extern void fn_8237AFE8(Ball_82377B20 *ball, __vector4 position);
extern float fn_82379A60(Ball_82377B20 *ball);
extern __declspec(noreturn) void fn_82F63108(void);
extern void fn_822315A0(void *rep);

void fn_82377B20(void *owner, float scale, unsigned int key, __vector4 position, __vector4 velocity,
                 __vector4 spin)
{
    BallPtr_82377B20 ball;
    Ball_82377B20 *b;
    __vector4 *velocityField;
    __vector4 v;
    int upward;

    fn_823730C0(&ball, owner, key);
    b = ball.ptr;
    fn_8237AFE8(b, position);
    velocityField = &b->velocity;
    *velocityField = velocity;
    b->scaleA = scale;
    b->scaleB = scale;
    b->spin = spin;
    b->state0 = 0;
    b->state1 = 0;
    v = *velocityField;
    b->state2 = 0;
    b->frames = 0x18;
    b->bounces = 0;
    b->flightTime = -v.vector4_f32[1] / fn_82379A60(b);
    upward = 0;
    if (b->velocity.vector4_f32[2] >= 0.0f) {
        upward = 1;
    }
    if (b->onLaunch.impl == 0) {
        fn_82F63108();
    }
    b->onLaunch.impl->vtable->call(b->onLaunch.impl, upward, 0, b->position);
    b->launched = 1;
    if (ball.rep != 0) {
        fn_822315A0(ball.rep);
    }
}
