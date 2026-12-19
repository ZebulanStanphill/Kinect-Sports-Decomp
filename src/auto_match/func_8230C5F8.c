#include "xdk/vectorintrinsics.h"

typedef struct Gate_8230C5F8 Gate_8230C5F8;

typedef struct GateVt_8230C5F8 {
    void *pad[15];
    unsigned char (*enabled)(Gate_8230C5F8 *);
} GateVt_8230C5F8;

struct Gate_8230C5F8 {
    GateVt_8230C5F8 *vt;
};

typedef struct Object_8230C5F8 {
    char pad[0x9c];
    Gate_8230C5F8 gate;
} Object_8230C5F8;
typedef struct Provider_8230C5F8 Provider_8230C5F8;

typedef struct ProviderVt_8230C5F8 {
    void *pad[2];
    Object_8230C5F8 *(*get)(Provider_8230C5F8 *);
} ProviderVt_8230C5F8;

struct Provider_8230C5F8 {
    ProviderVt_8230C5F8 *vt;
};

typedef struct Mode_8230C5F8 {
    char pad[12];
    int active;
} Mode_8230C5F8;

typedef struct State_8230C5F8 {
    char pad[0x18];
    Mode_8230C5F8 *mode;
} State_8230C5F8;

typedef struct Key_8230C5F8 {
    unsigned int first;
    int second;
} Key_8230C5F8;

typedef struct Scene_8230C5F8 {
    char pad[0x84];
    Provider_8230C5F8 *provider;
    char pad2[0x4c];
    State_8230C5F8 *state;
    char pad3[0x940];
    char map[0xaa8];
    int second;
    unsigned int first;
} Scene_8230C5F8;

typedef struct Anim_8230C5F8 {
    char pad[0x20];
    void *controller;
} Anim_8230C5F8;

typedef struct Player_8230C5F8 {
    char pad[0x28];
    Key_8230C5F8 key;
    char pad2[0xe4];
    Anim_8230C5F8 *animation;
    char *events;
} Player_8230C5F8;

typedef struct Pass_8230C5F8 {
    char pad[12];
    Player_8230C5F8 *player;
    Scene_8230C5F8 *scene;
    int reserved;
    char event[0x20];
    float timer;
    int pending;
} Pass_8230C5F8;

extern int fn_823691B0(Scene_8230C5F8 *, Player_8230C5F8 *, __vector4 *, __vector4 *);
extern void fn_822C4DB0(Player_8230C5F8 *, __vector4, __vector4);
extern int fn_822C72E0(void *, const char *);
extern void fn_825113E0(void *, int, void *);
extern unsigned char fn_8230C220(void *, Key_8230C5F8 *);
extern float ltcg_pool_0_0f;

static __forceinline int Enabled(Provider_8230C5F8 *provider)
{
    if (provider) {
        Gate_8230C5F8 *gate = &provider->vt->get(provider)->gate;
        return gate->vt->enabled(gate) != 0;
    }
    return 1;
}

unsigned char fn_8230C5F8(Pass_8230C5F8 *self, float dt)
{
    {
        __vector4 position, rotation;
        fn_823691B0(self->scene, self->player, &position, &rotation);
        fn_822C4DB0(self->player, position, rotation);
    }
    if (!self->scene->state->mode->active && Enabled(self->scene->provider)) {
        self->timer -= dt;
        if (self->pending && self->timer <= ltcg_pool_0_0f &&
            fn_822C72E0(self->player->animation->controller, "pass_rightfoot_forwardright_quick")) {
            Player_8230C5F8 *player = self->player;
            Scene_8230C5F8 *scene = self->scene;
            self->pending = 0;
            fn_825113E0(player->events + 0x14, 0x14, self->event);
            scene->second = player->key.second;
            scene->first = player->key.first;
        }
    }
    {
        unsigned int first = self->player->key.first;
        int second = self->player->key.second;
        Key_8230C5F8 key;
        key.second = second;
        key.first = first;
        return fn_8230C220(self->scene->map, &key);
    }
}
