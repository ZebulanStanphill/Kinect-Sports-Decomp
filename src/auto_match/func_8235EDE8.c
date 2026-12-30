#include "xdk/vectorintrinsics.h"

typedef struct AnimSub_8235EDE8 {
    char *items;        /* 0x00 */
    unsigned int count; /* 0x04 */
} AnimSub_8235EDE8;

typedef struct AnimList_8235EDE8 {
    char pad0[0x98];
    AnimSub_8235EDE8 sub; /* 0x98 */
} AnimList_8235EDE8;

typedef struct Rig_8235EDE8 {
    char pad0[0x1d0];
    int flag; /* 0x1d0 */
    char pad1d4[0x8c0 - 0x1d4];
    AnimList_8235EDE8 *list; /* 0x8c0 */
} Rig_8235EDE8;

typedef struct Effect_8235EDE8 {
    char pad0[0xc];
    int active; /* 0x0c */
    int pad10;
    float speed; /* 0x14 */
} Effect_8235EDE8;

typedef struct Entry_8235EDE8 {
    int hasRig; /* 0x00 (0x15ec) */
    int pad04;
    float zOffset; /* 0x08 (0x15f4) */
    int pad0c;
    int hasReset; /* 0x10 (0x15fc) */
    int pad14[3];
    int hasEffect; /* 0x20 (0x160c) */
    int pad24[9];
    float speed; /* 0x48 (0x1634) */
    int pad4c[4];
    int mode; /* 0x5c (0x1648) */
    int pad60;
    int hasAudio; /* 0x64 (0x1650) */
} Entry_8235EDE8;

typedef struct Self_8235EDE8 {
    char pad0[0x640];
    int arg640; /* 0x640 */
    char pad644[0xc18 - 0x644];
    int enabled; /* 0xc18 */
    char padc1c[0xd20 - 0xc1c];
    char animTarget[0x18]; /* 0xd20 */
    void *audioHandle;     /* 0xd38 */
    char padd3c[0x15ec - 0xd3c];
    Entry_8235EDE8 entries[0x20]; /* 0x15ec */
    char pad22ec[0x2b2c - 0x22ec];
    int index; /* 0x2b2c */
    char pad2b30[0x2bb4 - 0x2b30];
    int started; /* 0x2bb4 */
    float time;  /* 0x2bb8 */
    int pad2bbc;
    Rig_8235EDE8 *rig; /* 0x2bc0 */
    char pad2bc4[0x2bd4 - 0x2bc4];
    Effect_8235EDE8 *effect; /* 0x2bd4 */
    int effectStarted;       /* 0x2bd8 */
    int effectState;         /* 0x2bdc */
    float effectTime;        /* 0x2be0 */
    float resetTime;         /* 0x2be4 */
    int resetFlag;           /* 0x2be8 */
    char pad2bec[0x2c00 - 0x2bec];
    void *audioActive; /* 0x2c00 */
    char pad2c04[0x2cdc - 0x2c04];
    void *audioSystem; /* 0x2cdc */
} Self_8235EDE8;

extern void fn_8235DBA8(void);

extern void fn_8253C548(Rig_8235EDE8 *rig, const __vector4 *vec, int flag);
extern void fn_82507738(void *target, void *item, void (*cb)(void), int *param);
extern void fn_8235F3E8(Self_8235EDE8 *self, int arg);
extern void fn_82360198(Self_8235EDE8 *self, int isZero, int prevIndex);
extern int fn_82560100(void *audioSystem, void **handle, const __vector4 *pos, float time, int a, int b,
                       int c, int d);

static __forceinline __vector4 MakeVec4(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

void fn_8235EDE8(Self_8235EDE8 *self, float minTime)
{
    float cur;

    if (self->enabled == 0) {
        return;
    }
    if (self->started != 0) {
        return;
    }
    cur = self->time;
    self->started = 1;
    self->time = (cur - minTime >= 0.0f) ? cur : minTime;
    if (self->entries[self->index].hasRig != 0) {
        __vector4 vec = MakeVec4(0.0f, 0.0f, self->entries[self->index].zOffset, 0.0f);
        int flag;
        unsigned int i;
        AnimSub_8235EDE8 *sub;

        fn_8253C548(self->rig, &vec, 0);
        self->rig->flag = 0;
        flag = 1;
        sub = &self->rig->list->sub;
        for (i = 0; i < sub->count; i++) {
            fn_82507738(self->animTarget, sub->items + i * 0x1a0, fn_8235DBA8, &flag);
        }
    }
    if (self->entries[self->index].hasEffect != 0) {
        Effect_8235EDE8 *effect = self->effect;
        if (effect != 0) {
            if (effect->active == 0) {
                effect->active = 1;
            }
            self->effect->speed = self->entries[self->index].speed;
        }
        self->effectTime = 0.0f;
        self->effectStarted = 1;
        self->effectState = 0;
    }
    if (self->entries[self->index].hasReset != 0) {
        self->resetTime = 0.0f;
        self->resetFlag = 0;
        fn_8235F3E8(self, self->arg640);
    }
    fn_82360198(self, self->entries[self->index].mode == 0, self->index - 1);
    if (self->entries[self->index].hasAudio != 0 && self->audioHandle != 0 && self->audioActive == 0) {
        __vector4 zero = MakeVec4(0.0f, 0.0f, 0.0f, 0.0f);
        float t = self->time;

        if (t > 0.0f) {
            fn_82560100(self->audioSystem, &self->audioHandle, &zero, t, 0, 0, 0, 0);
        }
    }
}
