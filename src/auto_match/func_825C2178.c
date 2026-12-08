#include "xdk/vectorintrinsics.h"

typedef struct Falloff_825C2178 {
    float nearDistance;
    float threshold;
    float farDistance;
    float nearVolume;
    float farVolume;
} Falloff_825C2178;

typedef struct SoundPair_825C2178 {
    unsigned int pad0;
    unsigned int nearName;
    unsigned int farName;
    char padc[0x18 - 0xc];
} SoundPair_825C2178;

typedef struct Context_825C2178 {
    char pad0[0x220];
    SoundPair_825C2178 *sounds;
    char pad224[0x228 - 0x224];
    Falloff_825C2178 *falloff;
} Context_825C2178;

typedef struct Player_825C2178 {
    char pad0[0x4c];
    Context_825C2178 *context;
} Player_825C2178;

typedef struct Emitter_825C2178 {
    __vector4 position;
    char pad10[0xa4 - 0x10];
    float distance;
} Emitter_825C2178;

extern int lbl_83282260[];
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void *fn_82560100(Context_825C2178 *context, unsigned int *name, const __vector4 *position,
                         float volume, const __vector4 *direction, int id, void (*onStop)(void *, void **),
                         void **handle);
extern void fn_825C2B80(void *sound, void **handle);

int fn_825C2178(Player_825C2178 *self, void **handle, unsigned char index, Emitter_825C2178 *emitter,
                __vector4 direction)
{
    Context_825C2178 *context = self->context;
    Falloff_825C2178 *falloff = context->falloff;
    SoundPair_825C2178 *pair = &context->sounds[index];
    float distance = emitter->distance;
    float nearDistance;
    float farDistance = falloff->farDistance;
    float nearVolume = falloff->nearVolume;
    float farVolume = falloff->farVolume;
    unsigned int *name = distance < falloff->threshold ? &pair->nearName : &pair->farName;

    nearDistance = falloff->nearDistance;

    if (*name != 0) {
        float volume = fn_82539560(distance, nearDistance, farDistance, nearVolume, farVolume);

        *handle = fn_82560100(context, name, &emitter->position, volume, &direction, 0, fn_825C2B80, handle);
        if (*handle != 0) {
            lbl_83282260[0]++;
            return 1;
        }
    }
    return 0;
}
