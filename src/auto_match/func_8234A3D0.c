#include "xdk/vectorintrinsics.h"

typedef struct Vec3_8234A3D0 {
    float x;
    float y;
    float z;
} Vec3_8234A3D0;

typedef struct Params_8234A3D0 {
    void *vt;           /* 0x00 */
    int zero;           /* 0x04 */
    int three;          /* 0x08 */
    int result;         /* 0x0c */
    __vector4 vector;   /* 0x10 */
    float value;        /* 0x20 */
    unsigned char flag; /* 0x24 */
} Params_8234A3D0;

typedef struct StateArray_8234A3D0 {
    char pad0[0x1c4];
    void **items; /* 0x1c4 */
    char pad1c8[0x1d4 - 0x1c8];
    int current; /* 0x1d4 */
} StateArray_8234A3D0;

typedef struct StateList_8234A3D0 {
    char pad0[0x40];
    StateArray_8234A3D0 *list; /* 0x40 */
} StateList_8234A3D0;

typedef struct StateHolder_8234A3D0 {
    char pad0[0x1c];
    StateList_8234A3D0 states; /* 0x1c */
} StateHolder_8234A3D0;

typedef struct Entry_8234A3D0 {
    char pad0[0x40];
    void **owner; /* 0x40 */
    void *data;   /* 0x44 */
} Entry_8234A3D0;

typedef struct Data_8234A3D0 {
    char pad0[0x4];
    void **target; /* 0x04 */
} Data_8234A3D0;

typedef struct Config_8234A3D0 {
    char pad0[0x40];
    unsigned int mode; /* 0x40 */
    char pad44[0x15c - 0x44];
    int allowA; /* 0x15c */
    int allowB; /* 0x160 */
} Config_8234A3D0;

typedef struct World_8234A3D0 {
    char pad0[0xa0];
    Config_8234A3D0 *config; /* 0xa0 */
    char pada4[0x174 - 0xa4];
    StateHolder_8234A3D0 *holder; /* 0x174 */
} World_8234A3D0;

typedef struct Session_8234A3D0 {
    char pad0[0xc];
    World_8234A3D0 *world; /* 0x0c */
    Data_8234A3D0 *active; /* 0x10 */
    int side;              /* 0x14 */
} Session_8234A3D0;

typedef struct Player_8234A3D0 {
    char pad0[0x14];
    unsigned int id; /* 0x14 */
    char pad18[0x11c - 0x18];
    void *manager; /* 0x11c */
    char pad120[0x168 - 0x120];
    void *net;     /* 0x168 */
    int localFlag; /* 0x16c */
    char pad170[0x1a0 - 0x170];
    Session_8234A3D0 *session; /* 0x1a0 */
} Player_8234A3D0;

typedef struct HudPart_8234A3D0 {
    char pad0[0x3c];

    struct {
        char pad0[0x34];
        int flagA; /* 0x34 */
        int flagB; /* 0x38 */
    } *sub;        /* 0x3c */
} HudPart_8234A3D0;

typedef struct Hud_8234A3D0 {
    char pad0[0x18];
    HudPart_8234A3D0 *partA; /* 0x18 */
    HudPart_8234A3D0 *partB; /* 0x1c */
} Hud_8234A3D0;

typedef struct Actor_8234A3D0 Actor_8234A3D0;

typedef struct ActorVtbl_8234A3D0 {
    void *slots[2];
    void (*Activate)(Actor_8234A3D0 *actor); /* 0x08 */
} ActorVtbl_8234A3D0;

struct Actor_8234A3D0 {
    ActorVtbl_8234A3D0 *vt; /* 0x00 */
    char pad4[0xfc - 0x4];
    Hud_8234A3D0 *hud; /* 0xfc */
};

typedef struct Self_8234A3D0 Self_8234A3D0;

typedef struct SelfVtbl_8234A3D0 {
    void *slots[14];
    void (*OnTrigger)(Self_8234A3D0 *self); /* 0x38 */
    void *slots2[2];
    int (*CheckA)(Self_8234A3D0 *self); /* 0x44 */
    int (*CheckB)(Self_8234A3D0 *self); /* 0x48 */
} SelfVtbl_8234A3D0;

struct Self_8234A3D0 {
    SelfVtbl_8234A3D0 *vt; /* 0x00 */
    int pad4;
    int pad8;
    Player_8234A3D0 **playerRef; /* 0x0c */
};

extern unsigned int lbl_821B9BC8;
extern const Vec3_8234A3D0 lbl_821CA1A0;

extern int fn_82337B90(Player_8234A3D0 *player);
extern void fn_82337DE0(Player_8234A3D0 *player);
extern unsigned int fn_8288B760(void *net);
extern int fn_82453B80(Entry_8234A3D0 *entry, int key, Params_8234A3D0 *params);
extern void fn_822B91F8(void *manager, unsigned int id, void *target, int code);
extern void fn_8252A1B0(void *target, const Vec3_8234A3D0 *pos, int flag);
extern int fn_824CD030(Actor_8234A3D0 *actor);
extern void fn_823414A0(Self_8234A3D0 *self);
extern void fn_82453C20(Entry_8234A3D0 *entry, int key, int value, float time, int flags, __vector4 pos);

static __forceinline int IsLocalActive(Player_8234A3D0 *player)
{
    if (player->net != 0) {
        return fn_8288B760(player->net) & 0xff;
    }
    return player->localFlag;
}

static __forceinline Entry_8234A3D0 *CurrentEntry(StateList_8234A3D0 *p)
{
    if (p->list->current == -1) {
        return 0;
    }
    return (Entry_8234A3D0 *)p->list->items[p->list->current];
}

void fn_8234A3D0(Self_8234A3D0 *self, Actor_8234A3D0 *actor)
{
    Player_8234A3D0 *player;
    Entry_8234A3D0 *entry;
    Data_8234A3D0 *data;
    Player_8234A3D0 *player2;
    Config_8234A3D0 *config;
    int allowA;
    int allowB;
    int gotA;
    int gotB;
    int isLocal;
    float zeroF;
    Vec3_8234A3D0 pos;
    void *target;

    player = *self->playerRef;
    if (fn_82337B90(player) == 0) {
        return;
    }
    fn_82337DE0(player);
    entry = CurrentEntry(&player->session->world->holder->states);
    data = (Data_8234A3D0 *)entry->data;
    if ((int)player->session->active != 0) {
        return;
    }
    allowA = 1;
    allowB = 1;
    player2 = *self->playerRef;
    config = player2->session->world->config;
    if ((int)config != 0 && config->mode == 1) {
        config = ((World_8234A3D0 *)(*entry->owner))->config;
        if (config != 0) {
            allowA = config->allowA;
            allowB = config->allowB;
        }
    }
    gotA = 0;
    gotB = 0;
    isLocal = IsLocalActive(player2);
    zeroF = 0.0f;
    if (isLocal == 0) {
        Params_8234A3D0 params;

        params.vector = __VMXGetReg(77);
        params.value = zeroF;
        params.zero = 0;
        params.vt = &lbl_821B9BC8;
        params.three = 3;
        params.result = 0;
        params.flag = 0;
        if (fn_82453B80(entry, 0, &params) != 0) {
            if (params.result != 0) {
                gotA = 1;
            } else {
                gotB = 1;
            }
        }
    }
    if (allowA != 0 && (gotA != 0 || self->vt->CheckA(self) != 0)) {
        player->session->active = data;
        player->session->side = 0;
        fn_822B91F8(player->manager, player->id, *data->target, 0x20);
        target = *data->target;
        pos = lbl_821CA1A0;
        if (target != 0) {
            fn_8252A1B0(target, &pos, 0);
        }
        actor->vt->Activate(actor);
        if (fn_824CD030(actor) != 0) {
            actor->hud->partA->sub->flagA = 0;
            actor->hud->partB->sub->flagB = 0;
        }
        fn_823414A0(self);
        self->vt->OnTrigger(self);
        if (IsLocalActive(player) != 0) {
            fn_82453C20(entry, 0, 1, zeroF, 0, __VMXGetReg(77));
        }
        return;
    }
    if (allowB != 0 && (gotB != 0 || self->vt->CheckB(self) != 0)) {
        player->session->active = data;
        player->session->side = 1;
        fn_822B91F8(player->manager, player->id, *data->target, 0x21);
        target = *data->target;
        pos = lbl_821CA1A0;
        if (target != 0) {
            fn_8252A1B0(target, &pos, 0);
        }
        actor->vt->Activate(actor);
        if (fn_824CD030(actor) != 0) {
            actor->hud->partA->sub->flagA = 1;
            actor->hud->partB->sub->flagB = 1;
        }
        fn_823414A0(self);
        self->vt->OnTrigger(self);
        if (IsLocalActive(player) != 0) {
            fn_82453C20(entry, 0, 0, zeroF, 0, __VMXGetReg(77));
        }
    }
}
