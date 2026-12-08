#include "xdk/vectorintrinsics.h"

typedef struct Action_82370BB8 {
    char reserved[0x24];
    int active;
    char reserved028[0x58];
    __vector4 position;
    char reserved090[0x88];
    char *animation;
} Action_82370BB8;

typedef struct Group_82370BB8 {
    char reserved[8];
    unsigned int count;
} Group_82370BB8;

typedef struct Table_82370BB8 {
    Group_82370BB8 **groups;
    char reserved[0xc];
    int current;
} Table_82370BB8;

typedef struct Parameters_82370BB8 {
    float minDelay;
    float maxDelay;
    char name[0x20];
    unsigned int sound;
} Parameters_82370BB8;

typedef struct Audio_82370BB8 {
    char reserved[0x84c];
    int context;
} Audio_82370BB8;

typedef struct State_82370BB8 {
    char reserved[0x7e0];
    Audio_82370BB8 *audio;
} State_82370BB8;

extern unsigned int lbl_83265A28;
extern float lbl_821CA45C[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern Action_82370BB8 *fn_822ABA88(Group_82370BB8 *group, unsigned int key);
extern void fn_8234B0C8(char *animation, const char *name, float delay);
extern void *fn_825354B8(const unsigned int *sound, const __vector4 *position,
                        int mode, int context, void *a, void *b);
extern void fn_82536288(void **handle);

static __forceinline int HasSound(const unsigned int *sound)
{
    return sound ? *sound != 0 : 0;
}

void fn_82370BB8(State_82370BB8 *self, Table_82370BB8 *table, Parameters_82370BB8 *params)
{
    const char *name = (const char *)((unsigned int)params + 8);
    if (name && name[0]) {
        unsigned int index;
        int played = 0;
        const unsigned int *sound = &params->sound;

        for (index = 0; index < table->groups[table->current]->count; ++index) {
            union {
                unsigned int bits;
                float value;
            } random;
            float high = params->maxDelay;
            float low = params->minDelay;
            Action_82370BB8 *action;
            __vector4 position;
            float delay;

            lbl_83265A28 = lbl_83265A28 * 0x19660du + 0x3c6ef35fu;
            random.bits = (lbl_83265A28 & 0x7fffffu) | 0x3f800000u;
            action = fn_822ABA88(table->groups[table->current], index);
            delay = (high - low) * (random.value - lbl_821CA45C[1]) + low;
            position = action->position;
            fn_8234B0C8(action->animation + 0x2c0, name, delay);
            if (HasSound(sound) && !played && action->active == 0) {
                unsigned int id = *sound;
                void *handle;
                played = 1;
                handle = fn_825354B8(&id, &position, 0, self->audio->context,
                                     lbl_83296BC0, lbl_83296BD0);
                fn_82536288(&handle);
            }
        }
    }
}
