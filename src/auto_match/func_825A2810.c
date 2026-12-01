#include "xdk/vectorintrinsics.h"

typedef struct Bubble_825A2810 {
    char pad0[0x10];
    __vector4 position; /* 0x10 */
} Bubble_825A2810;

typedef struct Context_825A2810 {
    char pad0[0x93c];
    int effectsEnabled; /* 0x93C */
} Context_825A2810;

typedef struct Splash_825A2810 {
    char pad0[0x304];
    unsigned int sound; /* 0x304 */
    int emitted;        /* 0x308 */
    char pad30C[0x318];
    int active; /* 0x624 */
    char pad628[4];
    float speed;            /* 0x62C */
    Bubble_825A2810 *first; /* 0x630 */
    Bubble_825A2810 *last;  /* 0x634 */
} Splash_825A2810;

extern const __vector4 lbl_821C7F50;

extern int fn_82520158(const char *name, unsigned int *sound, int flags);
extern int fn_82560100(Context_825A2810 *context, unsigned int *sound, __vector4 *position, float volume,
                       __vector4 *offset, int c, int d, int e);

void fn_825A2810(Splash_825A2810 *self, Context_825A2810 *context)
{
    unsigned int index;
    Bubble_825A2810 *bubble;
    Bubble_825A2810 *last;
    __vector4 position;

    if (context->effectsEnabled == 0) {
        return;
    }
    if (self->sound == 0) {
        fn_82520158("fxBlockWaterImpactBubbles", &self->sound, 0);
    }
    if (self->active != 0) {
        if (self->speed < 5.0f) {
            return;
        }
        if (self->emitted >= 4) {
            return;
        }
        index = self->emitted;
        bubble = self->first;
        last = self->last;
        for (; bubble < last; bubble++) {
            if ((index & 3) == 0) {
                position = __vaddfp(bubble->position, lbl_821C7F50);
                fn_82560100(context, &self->sound, &position, 0.0f, 0, 0, 0, 0);
            }
            index++;
        }
        self->emitted++;
    } else {
        self->emitted = 0;
    }
}
