#include "xdk/vectorintrinsics.h"

typedef struct String_82314B78 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int res;
} String_82314B78;

typedef struct Function_82314B78 {
    int space[4];
    void *impl;
} Function_82314B78;

typedef struct Info_82314B78 {
    unsigned int first;
    unsigned int second;
    unsigned int third;
} Info_82314B78;

typedef struct Animator_82314B78 {
    char pad0[0xc0];
    void *idleSet; /* 0xc0 */
} Animator_82314B78;

typedef struct Body_82314B78 {
    char pad0[0x114];
    Animator_82314B78 *animator; /* 0x114 */
} Body_82314B78;

typedef struct Controller_82314B78 {
    char pad0[0x578];
    int mask; /* 0x578 */
} Controller_82314B78;

typedef struct Player_82314B78 {
    char pad0[0x28];
    unsigned int id; /* 0x28 */
    char pad2C[0xe8];
    Animator_82314B78 *animator; /* 0x114 */
    char pad118[0xd0];
    Controller_82314B78 *controller; /* 0x1e8 */
    char pad1EC[0x8];
    float blend; /* 0x1f4 */
} Player_82314B78;

typedef struct Game_82314B78 {
    char pad0[0x978];
    Function_82314B78 onThrow; /* 0x978 */
} Game_82314B78;

typedef struct Self_82314B78 {
    char pad0[0xc];
    Player_82314B78 *player; /* 0x0c */
    Game_82314B78 *game;     /* 0x10 */
    int state;               /* 0x14 */
    int side;                /* 0x18 */
    char pad1C[0x1c];
    float timer; /* 0x38 */
    int count;   /* 0x3c */
    int phase;   /* 0x40 */
    float delay; /* 0x44 */
} Self_82314B78;

extern unsigned int lbl_83265A28;

extern int fn_82368CD8(Game_82314B78 *game, __vector4 *position, __vector4 *direction, float *scale,
                       Info_82314B78 *info);
extern int fn_822B6788(Player_82314B78 *player);
extern void fn_82230110(String_82314B78 *s, const char *text);
extern void fn_822FB198(void *idleSet, String_82314B78 *name);
extern void fn_82230300(String_82314B78 *s, int release, unsigned int size);
extern void fn_822C8C08(Animator_82314B78 *animator, const char *name);
extern Function_82314B78 *fn_822C5B18(Function_82314B78 *self, Function_82314B78 *other);
extern void fn_823000E0(Controller_82314B78 *controller, Function_82314B78 *callback);

static __forceinline float Random01(void)
{
    union {
        unsigned int u;
        float f;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - 1.0f;
}

void fn_82314B78(Self_82314B78 *self)
{
    Controller_82314B78 *controller;
    float scale;
    Info_82314B78 info;
    __vector4 direction;
    String_82314B78 wall;
    String_82314B78 femaleWall;

    self->timer = 0.0f;
    self->state = 0;
    self->count = 0;
    self->phase = 2;
    self->delay = Random01() * 10.0f;
    {
        __vector4 position;

        fn_82368CD8(self->game, &position, &direction, &scale, &info);
    }
    self->side = 1;
    if (info.first == self->player->id) {
        self->side = 0;
    } else if (info.third == self->player->id) {
        self->side = 2;
    }
    if (fn_822B6788(self->player) == 0) {
        fn_82230110(&wall, "idleset_wall");
        fn_822FB198(self->player->animator->idleSet, &wall);
        fn_82230300(&wall, 1, 0);
    } else {
        fn_82230110(&femaleWall, "idleset_femalewall");
        fn_822FB198(self->player->animator->idleSet, &femaleWall);
        fn_82230300(&femaleWall, 1, 0);
    }
    fn_822C8C08(self->player->animator, "idle");
    self->player->blend = 0.0f;
    controller = self->player->controller;
    controller->mask = 0x7fe;
    {
        Function_82314B78 callback;

        fn_823000E0(controller, fn_822C5B18(&callback, &self->game->onThrow));
    }
}
