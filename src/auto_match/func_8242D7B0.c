#include "xdk/vectorintrinsics.h"

typedef struct Callback_8242D7B0 {
    const void *vt; /* 0x00 */
    void *target;   /* 0x04 */
    char pad08[0x8];
    void *impl; /* 0x10 */
} Callback_8242D7B0;

typedef struct Movement_8242D7B0 {
    __vector4 velocity; /* 0x00 */
    __vector4 spin;     /* 0x10 */
    char pad20[0xc];
    int moving; /* 0x2c */
} Movement_8242D7B0;

typedef struct Motion_8242D7B0 {
    char pad0[0x50];
    Movement_8242D7B0 movement; /* 0x50 */
} Motion_8242D7B0;

typedef struct Player_8242D7B0 {
    char pad0[0x24];
    unsigned int id; /* 0x24 */
    char pad28[0x98];
    char aim[0x54];          /* 0xc0 */
    Motion_8242D7B0 *motion; /* 0x114 */
    char pad118[0x28];
    char listeners[1]; /* 0x140 */
} Player_8242D7B0;

typedef struct Map_8242D7B0 Map_8242D7B0;

typedef struct Group_8242D7B0 {
    Map_8242D7B0 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Group_8242D7B0;

typedef struct Groups_8242D7B0 {
    Group_8242D7B0 **first; /* 0x0 */
    Group_8242D7B0 **last;  /* 0x4 */
} Groups_8242D7B0;

typedef struct Team_8242D7B0 {
    char pad0[0x8];
    Groups_8242D7B0 *groups; /* 0x08 */
} Team_8242D7B0;

extern int fn_8242C410(Team_8242D7B0 *team);
extern Player_8242D7B0 *fn_822ABA88(Map_8242D7B0 *map, unsigned int key);
extern void fn_82F56790(char *list, Callback_8242D7B0 *callback);
extern void fn_82359C18(Callback_8242D7B0 *callback);
extern void fn_822C6880(void *aim, __vector4 v);
extern void fn_822B7620(Player_8242D7B0 *player);

void fn_8242D7B0(Team_8242D7B0 *self, int clearListeners, unsigned int id)
{
    int i;

    for (i = 0; i < fn_8242C410(self); i++) {
        Group_8242D7B0 *group = self->groups->first[i];
        Player_8242D7B0 *player = fn_822ABA88(group->maps[group->current], 0);

        if (player->id == id) {
            if (clearListeners != 0) {
                Callback_8242D7B0 callback;

                callback.impl = 0;
                fn_82F56790(player->listeners, &callback);
                fn_82359C18(&callback);
            } else {
                Movement_8242D7B0 *movement;

                fn_822C6880(player->aim, __VMXGetReg(77));
                movement = &player->motion->movement;
                movement->velocity = __VMXGetReg(77);
                movement->moving = 0;
                movement->spin = __VMXGetReg(77);
                fn_822B7620(player);
            }
            return;
        }
    }
}
