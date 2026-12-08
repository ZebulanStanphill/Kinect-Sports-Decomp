typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Rep_82377FC8 Rep_82377FC8;

typedef __declspec(align(16)) struct Actor_82377FC8 {
    char pad0000[0x30];
    __vector4 position;         /* 0x30 */
    char pad0040[0xa4 - 0x40];
    int registered;             /* 0xa4 */
    char pad00a8[0xc0 - 0xa8];
    int highlighted;            /* 0xc0 */
    char pad00c4[0xdc - 0xc4];
    int state;                  /* 0xdc */
    char pad00e0[0xec - 0xe0];
    char part[0x118 - 0xec];    /* 0xec */
    float scaleX;               /* 0x118 */
    float scaleY;               /* 0x11c */
    float fallSpeed;            /* 0x120 */
    char pad0124[0x190 - 0x124];
    __vector4 velocity;         /* 0x190 */
    char pad01a0[0x2130 - 0x1a0];
    int counter2130;            /* 0x2130 */
    int counter2134;            /* 0x2134 */
    int counter2138;            /* 0x2138 */
    char pad213c[0x2148 - 0x213c];
    int kind;                   /* 0x2148 */
} Actor_82377FC8;

typedef struct ActorPtr_82377FC8 {
    Actor_82377FC8 *actor;
    Rep_82377FC8 *rep;
} ActorPtr_82377FC8;

typedef struct World_82377FC8 World_82377FC8;

extern ActorPtr_82377FC8 *fn_823730C0(ActorPtr_82377FC8 *result, World_82377FC8 *world,
                                       unsigned int key);
extern void fn_8237AFE8(Actor_82377FC8 *actor, __vector4 target);
extern float fn_82379A60(Actor_82377FC8 *actor);
extern ActorPtr_82377FC8 *fn_82365BD8(ActorPtr_82377FC8 *result, ActorPtr_82377FC8 *source);
extern void fn_82379498(Actor_82377FC8 *actor, void *part);
extern void fn_822315A0(Rep_82377FC8 *rep);

void fn_82377FC8(World_82377FC8 *world, float scale, unsigned int key, unsigned char highlight,
                 __vector4 target, __vector4 position, __vector4 velocity)
{
    ActorPtr_82377FC8 found;
    Actor_82377FC8 *actor;
    __vector4 *pos;

    fn_823730C0(&found, world, key);
    actor = found.actor;
    fn_8237AFE8(actor, target);
    pos = &actor->position;
    *pos = position;
    actor->scaleX = scale;
    { float *pScaleY = &actor->scaleY; *pScaleY = scale; }
    actor->velocity = velocity;
    actor->counter2138 = 0;
    actor->counter2130 = 0;
    actor->counter2134 = 0;
    {
        __vector4 start;
        float height;

        start = *pos;
        actor->kind = 0x18;
        height = -start.vector4_f32[1];
        actor->state = 0;
        actor->fallSpeed = height / fn_82379A60(actor);
    }
    {
        ActorPtr_82377FC8 copy;
        ActorPtr_82377FC8 *ref = fn_82365BD8(&copy, &found);

        if (ref->actor->registered == 0) {
            ref->actor->registered = 1;
            fn_82379498(ref->actor, ref->actor->part);
        }
        if (ref->rep != 0)
            fn_822315A0(ref->rep);
    }
    if (highlight != 0)
        actor->highlighted = 1;
    if (found.rep != 0)
        fn_822315A0(found.rep);
}
