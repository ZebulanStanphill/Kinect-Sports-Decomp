#include "xdk/vectorintrinsics.h"

typedef struct Actor_82272268 {
    char pad0[0x510];
    __vector4 position; /* 0x510 */
    float speed;        /* 0x520 */
    char pad524[0x10];
    int moving; /* 0x534 */
    char pad538[0xc];
    int visible; /* 0x544 */
    int hidden;  /* 0x548 */
    int locked;  /* 0x54c */
} Actor_82272268;

typedef struct Spawn_82272268 {
    char pad0[0x10];
    __vector4 position; /* 0x10 */
    float speed;        /* 0x20 */
    Actor_82272268 *actor; /* 0x24 */
    char pad28[0x8];
} Spawn_82272268;

typedef struct SpawnList_82272268 {
    Spawn_82272268 *begin; /* 0x00 */
    Spawn_82272268 *end;   /* 0x04 */
} SpawnList_82272268;

typedef struct Registry_82272268 {
    char pad0[0xc];
    void **begin; /* 0x0c */
    void **end;   /* 0x10 */
} Registry_82272268;

typedef struct Mode_82272268 {
    char pad0[0x14];
    int enabled; /* 0x14 */
} Mode_82272268;

typedef struct StageInfo_82272268 {
    unsigned int id;     /* 0x00 */
    int mode;        /* 0x04 */
    char pad08[0x18];
    int startId; /* 0x20 */
    char pad24[0x4];
    int side; /* 0x28 */
    char pad2C[0x1084];
    void *texture; /* 0x10b0 */
    void *source; /* 0x10b4 */
} StageInfo_82272268;

typedef struct Stage_82272268 {
    char pad0[0x8];
    StageInfo_82272268 info; /* 0x08 */
} Stage_82272268;

typedef struct Level_82272268 {
    char pad0[0x4];
    Stage_82272268 *stage; /* 0x04 */
} Level_82272268;

typedef struct Panel_82272268 {
    char pad0[0x19c];
    void *leftTexture;  /* 0x19c */
    void *rightTexture; /* 0x1a0 */
    void *texture;      /* 0x1a4 */
} Panel_82272268;

typedef struct Defaults_82272268 {
    char pad0[0x24];
    void *texture; /* 0x24 */
} Defaults_82272268;

typedef struct SharedPtr_82272268 {
    void *ptr;
    void *rep;
} SharedPtr_82272268;

typedef struct Self_82272268 {
    Panel_82272268 *panel; /* 0x00 */
    char pad4[0x48];
    Registry_82272268 *registry; /* 0x4c */
    void *selected;              /* 0x50 */
    char pad54[0x8];
    SpawnList_82272268 *spawns; /* 0x5c */
    char pad60[0x38];
    int resetPending; /* 0x98 */
    char pad9C[0x4];
    int result; /* 0xa0 */
    char padA4[0x4];
    Level_82272268 *level; /* 0xa8 */
    char padAC[0x10];
    int side;      /* 0xbc */
    int leftSide;  /* 0xc0 */
    int lastSide;  /* 0xc4 */
    int leftValue; /* 0xc8 */
    int rightValue; /* 0xcc */
    int counter;   /* 0xd0 */
    char padD4[0x4];
    void *source; /* 0xd8 */
    unsigned int sourceId; /* 0xdc */
    char padE0[0x30];
    int leftLabel; /* 0x110 */
    char pad114[0x4];
    int rightLabel; /* 0x118 */
} Self_82272268;

extern Defaults_82272268 lbl_8326B370;
extern char lbl_820E975C[];

extern void *fn_8266EC60(void);
extern void fn_8266C6D8(void *device, int state, int value);
extern void fn_8266C708(void *device, int state, int value);
extern SharedPtr_82272268 *fn_82279C58(SharedPtr_82272268 *ret, Mode_82272268 *mode);
extern void fn_82271B78(Self_82272268 *self, SharedPtr_82272268 *mode, int left, int apply, int value);
extern void fn_82272938(Self_82272268 *self, void *source, unsigned int id);
extern void fn_8228C2C8(void *label, const char *text);
extern void fn_82271C18(Self_82272268 *self, int id, unsigned int a, int b);

static __forceinline unsigned char Contains(Registry_82272268 *registry, void *value)
{
    void **p = registry->begin;
    void **end = registry->end;

    while (p != end) {
        if (*p == value) {
            return 1;
        }
        p++;
    }
    return 0;
}

int fn_82272268(Self_82272268 *self)
{
    int result = self->result;
    void *selected;

    if (self->resetPending != 0) {
        StageInfo_82272268 *info;
        SpawnList_82272268 *spawns;
        Spawn_82272268 *spawn;
        int enabled;

        fn_8266C6D8(fn_8266EC60(), 0x20, 0);
        fn_8266C708(fn_8266EC60(), 0x20, 0);
        info = &self->level->stage->info;
        if (info->mode != 0) {
            SharedPtr_82272268 mode;

            fn_82271B78(self, fn_82279C58(&mode, (Mode_82272268 *)info->mode), self->side == 0, 1,
                        info->side);
        } else {
            void *texture = info->texture;

            if (texture != 0) {
                int side = info->side;
                Panel_82272268 *panel = self->panel;

                if (panel != 0) {
                    if (self->side == 0) {
                        panel->leftTexture = texture;
                        self->panel->rightTexture = lbl_8326B370.texture;
                        self->leftValue = side;
                    } else {
                        panel->rightTexture = texture;
                        self->panel->leftTexture = lbl_8326B370.texture;
                        self->rightValue = side;
                    }
                }
            }
        }
        if (info->source != 0 && info->side != 0) {
            fn_82272938(self, info->source, info->id);
        } else {
            Panel_82272268 *panel = self->panel;

            if (panel != 0) {
                if (self->source != 0) {
                    self->source = 0;
                    panel->texture = lbl_8326B370.texture;
                }
                self->sourceId = 0;
            }
        }
        spawns = self->spawns;
        for (spawn = spawns->begin; spawn != spawns->end; spawn++) {
            Actor_82272268 *actor = spawn->actor;

            if (actor != 0 && actor->locked == 0 && actor->hidden == 0) {
                actor->speed = spawn->speed;
                actor->position = spawn->position;
                actor->visible = 0;
                actor->moving = 0;
                actor->hidden = 0;
            }
        }
        self->counter = 0;
        self->lastSide = self->side;
        self->leftSide = self->side == 0;
        if (self->leftLabel != 0) {
            fn_8228C2C8((void *)self->leftLabel, lbl_820E975C);
        }
        if (self->rightLabel != 0) {
            fn_8228C2C8((void *)self->rightLabel, lbl_820E975C);
        }
        enabled = 0;
        if (info->mode != 0) {
            enabled = ((Mode_82272268 *)info->mode)->enabled != 0;
        }
        fn_82271C18(self, info->startId, info->id, enabled);
    }
    selected = self->selected;
    if (!Contains(self->registry, selected)) {
        result = 2;
        self->selected = 0;
    }
    return result;
}
