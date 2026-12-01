#include "xdk/vectorintrinsics.h"

typedef struct Config_8306F598 {
    char pad00[0xd20];
    float timeScale; /* 0xd20 */
} Config_8306F598;

typedef struct State_8306F598 {
    char pad00[0x20];
    __vector4 forcedPosition; /* 0x20 */
    char pad30[0x18];
    unsigned char force; /* 0x48 */
    char pad49[7];
    __vector4 current;    /* 0x50 */
    __vector4 previous;   /* 0x60 */
    float elapsed;        /* 0x70 */
    unsigned char active; /* 0x74 */
    char pad75[3];
    float remaining; /* 0x78 */
    char pad7c[0x80];
    unsigned char preventBlend; /* 0xfc */
} State_8306F598;

extern float fn_83075D40(void *, int);
extern __vector4 *fn_83075D30(__vector4 *, void *, int);
extern void fn_83075D80(void *, int, __vector4);
extern __vector4 fn_8306ED30(__vector4, __vector4);
extern __vector4 fn_8306EC70(__vector4, __vector4, float);
extern float fn_8306EE38(__vector4);
extern const float lbl_82057B54;
extern const float lbl_82186E1C;
extern const float lbl_8200D8C4;

void fn_8306F598(Config_8306F598 *config, void *source, int index, float elapsed, State_8306F598 *state,
                 unsigned char check)
{
    __vector4 position;
    __vector4 difference;
    float limit;
    unsigned char force;

    if (fn_83075D40(source, index) < lbl_82057B54) {
        check = 0;
    }
    fn_83075D30(&position, source, index);
    difference = fn_8306ED30(position, state->current);
    force = state->force;
    limit = lbl_82186E1C / config->timeScale;
    if (force) {
        state->active = 1;
        state->current = state->forcedPosition;
    }
    if (force || (check && fn_8306EE38(difference) < limit)) {
        if (state->active) {
            fn_83075D80(source, index, state->current);
            state->previous = state->current;
            state->remaining = 0.2f;
        } else {
            state->elapsed += elapsed;
            if (state->elapsed > 0.3f) {
                state->active = 1;
                state->current = position;
            }
        }
    } else {
        state->elapsed = 0.0f;
        state->active = 0;
    }
    if (!state->active) {
        state->remaining -= elapsed;
        if (state->remaining > 0.0f && !state->preventBlend) {
            __vector4 blended = fn_8306EC70(position, state->previous, state->remaining * lbl_8200D8C4);
            fn_83075D80(source, index, blended);
            state->current = blended;
        } else {
            state->current = position;
        }
    }
}
