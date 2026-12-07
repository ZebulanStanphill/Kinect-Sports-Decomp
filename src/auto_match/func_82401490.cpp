// Per-frame update: runs the current mode, stops a finished effect and keeps the looping sound playing.

#include "xdk/vectorintrinsics.h"

struct Effect_82401490 {
    char pad000[0x88];
    float duration; /* 0x088 */
    float time;     /* 0x08c */
    char pad090[0x11c - 0x90];
    int active; /* 0x11c */

    __forceinline int IsFinished()
    {
        return time > duration;
    }
};

struct EffectEntry_82401490 {
    int id;                  /* 0x00 */
    Effect_82401490 *effect; /* 0x04 */
    char pad08[0x28];
};

struct Sounds_82401490 {
    char pad00[8];
    EffectEntry_82401490 *begin; /* 0x08 */
    EffectEntry_82401490 *end;   /* 0x0c */

    __forceinline EffectEntry_82401490 *Find(int id)
    {
        EffectEntry_82401490 *last = end;
        EffectEntry_82401490 *entry;

        for (entry = begin; entry != last; entry++) {
            if (entry->id == id) {
                break;
            }
        }
        return entry;
    }

    __forceinline bool IsFinished(int id)
    {
        EffectEntry_82401490 *entry = Find(id);

        if (entry != end) {
            return entry->effect->IsFinished() != 0;
        }
        return true;
    }

    __forceinline void Stop(int id)
    {
        EffectEntry_82401490 *entry = Find(id);

        if (entry != end) {
            entry->effect->active = 0;
            entry->id = -1;
        }
    }
};

struct Player_82401490 {
    char pad000[0x788];
    int state; /* 0x788 */
};

struct Self_82401490 {
    char pad000[0x10];
    int player; /* 0x010 */
    char pad014[0x20 - 0x14];
    char position[0x240 - 0x20]; /* 0x020 */
    void *game;                  /* 0x240 */
    char pad244[0x27c - 0x244];
    int mode; /* 0x27c */
    char pad280[0x2a0 - 0x280];
    int started; /* 0x2a0 */
    int f2a4;    /* 0x2a4 */
    char pad2a8[0x2dc - 0x2a8];
    Sounds_82401490 *sounds; /* 0x2dc */
    char pad2e0[0x2f4 - 0x2e0];
    void *sound; /* 0x2f4 */
    char pad2f8[0x360 - 0x2f8];
    int effect; /* 0x360 */
    int handle; /* 0x364 */
};

extern "C" void fn_82402DF8(Self_82401490 *self);
extern "C" Player_82401490 *fn_82359558(void *game, int player);
extern "C" void fn_824016B0(Self_82401490 *self);
extern "C" void fn_82401E28(Self_82401490 *self);
extern "C" void fn_82401C30(Self_82401490 *self);
extern "C" void fn_82402248(Self_82401490 *self, float dt);
extern "C" void fn_82401FE0(Self_82401490 *self);
extern "C" void fn_82402FA0(Self_82401490 *self, float dt);
extern "C" int fn_82570840(void *sounds, void **sound, int loop, void *position);
extern "C" void fn_825709D8(void *sounds, int handle, __vector4 *volume, float level, float pitch);

extern "C" void fn_82401490(Self_82401490 *self, float dt)
{
    float level;
    __vector4 volume;

    fn_82402DF8(self);
    if (fn_82359558(self->game, self->player)->state == 4 && self->started == 0) {
        self->f2a4 = 0;
        self->started = 1;
    }
    switch (self->mode) {
    case 0:
        fn_824016B0(self);
        break;
    case 2:
    case 6:
        fn_82401E28(self);
        break;
    case 3:
        fn_82401C30(self);
        break;
    case 4:
        fn_82402248(self, dt);
        break;
    case 5:
        fn_82401FE0(self);
        break;
    }
    if (self->effect != -1 && self->sounds->IsFinished(self->effect)) {
        self->sounds->Stop(self->effect);
        self->effect = -1;
    }
    fn_82402FA0(self, dt);
    if (self->handle == -1) {
        if (self->sound != 0) {
            self->handle = fn_82570840(self->sounds, &self->sound, 1, self->position);
        }
    } else {
        level = 1.0f;
        if (self->mode == 4) {
            level = 2.0f;
        }
        volume = __vspltw(__lvlx(&level, 0), 0);
        fn_825709D8(self->sounds, self->handle, &volume, level, 1.0f);
    }
}
