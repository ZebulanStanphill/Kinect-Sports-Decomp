#include "xdk/vectorintrinsics.h"

typedef struct Body_823694F8 {
    char pad0[0xbd0];
    __vector4 velocity; /* 0xbd0 */
    char padbe0[0x50];
    __vector4 angular; /* 0xc30 */
} Body_823694F8;

typedef struct World_823694F8 {
    char pad0[0x11c];
    void *scene;
} World_823694F8;

typedef struct Actor_823694F8 {
    char pad0[0x42c];
    int state; /* 0x42c */
    char pad430[0x570];
    World_823694F8 *world; /* 0x9a0 */
    char pad9a4[0x46c];
    Body_823694F8 *body; /* 0xe10 */
} Actor_823694F8;

extern int fn_822B6FF0(World_823694F8 *world, Body_823694F8 *body);
extern void fn_822B9390(void *scene, Body_823694F8 *body, int flags);
extern void fn_825275B0(Body_823694F8 *body);

void fn_823694F8(Actor_823694F8 *actor, int state)
{
    if (state != actor->state) {
        Body_823694F8 *body = actor->body;
        if (state == 2 || state == 1 || state == 0 || state == 6) {
            fn_825275B0(body);
        } else {
            World_823694F8 *world = actor->world;
            if (world != 0 && fn_822B6FF0(world, body) == 0) {
                int flags;
                if (state == 3 || state == 5) {
                    flags = 0x21;
                } else if (state == 4) {
                    flags = 0x20;
                } else {
                    goto done;
                }
                {
                    __vector4 zero;
                    fn_822B9390(world->scene, body, flags);
                    zero = __VMXGetReg(77);
                    body = actor->body;
                    body->velocity = zero;
                    body->angular = __VMXGetReg(77);
                }
            }
        }
    }
done:
    actor->state = state;
}
