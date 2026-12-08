#include <string.h>

typedef struct Stick_8260B7C0 {
    float x; /* 0x0 */
    float y; /* 0x4 */
} Stick_8260B7C0;

typedef struct PadState_8260B7C0 {
    unsigned int pressed;      /* 0x00 */
    unsigned int released;     /* 0x04 */
    unsigned int held;         /* 0x08 */
    unsigned int buttons;      /* 0x0c */
    Stick_8260B7C0 sticks[2]; /* 0x10 */
    float triggers[2];         /* 0x20 */
} PadState_8260B7C0;

typedef struct PadHistory_8260B7C0 {
    int current;                  /* 0x00 */
    PadState_8260B7C0 states[1]; /* 0x04 */
} PadHistory_8260B7C0;

typedef struct Pad_8260B7C0 {
    char pad00[0x34];
    PadHistory_8260B7C0 history; /* 0x34 */
} Pad_8260B7C0;

typedef struct PadSet_8260B7C0 {
    unsigned int connected; /* 0x00 */
    int pad04[2];
    Pad_8260B7C0 *pads[4]; /* 0x0c */
    int pad1c;
} PadSet_8260B7C0;

extern PadSet_8260B7C0 lbl_8326B4BC;
extern const unsigned int lbl_8218EFD4[5];

extern void fn_8260BA88(PadHistory_8260B7C0 *self, PadState_8260B7C0 *state);

static __forceinline float ClampUnit(float value)
{
    value = value - -1.0f >= 0.0f ? value : -1.0f;
    return value - 1.0f >= 0.0f ? 1.0f : value;
}

static __forceinline void ClearTriggers(float *triggers)
{
    memset(triggers, 0, 2 * sizeof(float));
}

void fn_8260B7C0(PadHistory_8260B7C0 *self, unsigned int primaryOnly)
{
    PadState_8260B7C0 merged;
    float triggers[2];
    Stick_8260B7C0 sticks[2];
    unsigned int buttons;
    unsigned int previous;
    unsigned int bit;
    int i;
    int j;

    merged.pressed = 0;
    merged.released = 0;
    merged.held = 0;
    merged.buttons = 0;
    for (j = 0; j < 2; j++) {
        merged.sticks[j].y = 0.0f;
        merged.sticks[j].x = 0.0f;
    }
    ClearTriggers(merged.triggers);
    ClearTriggers(triggers);
    for (j = 0; j < 2; j++) {
        sticks[j].y = 0.0f;
        sticks[j].x = 0.0f;
    }
    buttons = 0;
    previous = self->states[self->current].buttons;
    bit = 1;
    for (i = 0; i < 4; i++) {
        if ((lbl_8218EFD4[i] & lbl_8326B4BC.connected) != 0 && (primaryOnly == 0 || bit == 0)) {
            PadHistory_8260B7C0 *history = &lbl_8326B4BC.pads[i]->history;
            PadState_8260B7C0 *state = &history->states[history->current];

            buttons |= state->buttons;
            for (j = 0; j < 2; j++) {
                sticks[j].x += state->sticks[j].x;
                sticks[j].y += state->sticks[j].y;
            }
            for (j = 0; j < 2; j++)
                triggers[j] += state->triggers[j];
        }
        bit <<= 1;
    }
    merged.buttons = buttons;
    merged.pressed = buttons & ~previous;
    merged.released = previous & ~buttons;
    merged.held = buttons & previous;
    for (j = 0; j < 2; j++)
        merged.triggers[j] = ClampUnit(triggers[j]);
    for (j = 0; j < 2; j++) {
        merged.sticks[j].x = ClampUnit(sticks[j].x);
        merged.sticks[j].y = ClampUnit(sticks[j].y);
    }
    fn_8260BA88(self, &merged);
}
