typedef struct Sample_8261FD18 {
    char pad00[0x18];
    float x; /* 0x18 */
    float y; /* 0x1c */
    char pad20[0x8];
} Sample_8261FD18;

typedef struct History_8261FD18 {
    int current;
    Sample_8261FD18 samples[8];
} History_8261FD18;

typedef struct Stick_8261FD18 {
    char pad000[0x8];
    int state; /* 0x008 */
    char pad00c[0x4];
    History_8261FD18 history; /* 0x010 */
    char pad154[0x30];
    void (*onActive)(void); /* 0x184 */
} Stick_8261FD18;

typedef struct Input_8261FD18 {
    char pad00[0x1c];
    unsigned int locked; /* 0x1c */
} Input_8261FD18;

extern Input_8261FD18 lbl_8326B4BC;

extern double fabs(double x);

float fn_8261FD18(Stick_8261FD18 *self)
{
    History_8261FD18 *history;
    float value;
    float flipped;
    float magnitude;

    if (lbl_8326B4BC.locked == 0) {
        history = &self->history;
        value = history->samples[history->current].x;
    } else {
        value = 0.0f;
    }
    if ((float)fabs(value) >= 0.1f) {
        flipped = -value;
        if (self->state == 3) {
            self->onActive();
        }
        magnitude = (float)fabs(flipped);
        if (magnitude > 0.1f) {
            return ((magnitude - 0.1f) * 1.1111112f) * (flipped >= 0.0f ? 1.0f : -1.0f);
        }
    }
    return 0.0f;
}
