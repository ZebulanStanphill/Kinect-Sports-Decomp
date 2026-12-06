typedef struct Sample_8261FE20 {
    char pad00[0x18];
    float x; /* 0x18 */
    float y; /* 0x1c */
    char pad20[0x8];
} Sample_8261FE20;

typedef struct History_8261FE20 {
    int current;
    Sample_8261FE20 samples[8];
} History_8261FE20;

typedef struct Stick_8261FE20 {
    char pad000[0x8];
    int state; /* 0x008 */
    char pad00c[0x4];
    History_8261FE20 history; /* 0x010 */
    char pad154[0x30];
    void (*onActive)(void); /* 0x184 */
} Stick_8261FE20;

typedef struct Input_8261FE20 {
    char pad00[0x1c];
    unsigned int locked; /* 0x1c */
} Input_8261FE20;

extern Input_8261FE20 lbl_8326B4BC;
extern float (*lbl_832822A4[])(void);

extern double fabs(double x);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

float fn_8261FE20(Stick_8261FE20 *self)
{
    History_8261FE20 *history;
    float value;
    float scaled;

    if (lbl_8326B4BC.locked == 0) {
        history = &self->history;
        value = history->samples[history->current].y;
    } else {
        value = 0.0f;
    }
    if ((float)fabs(value) < 0.1f) {
        return 0.0f;
    }
    scaled = value;
    if (self->state == 3) {
        self->onActive();
        scaled = (lbl_832822A4[0] != 0 ? lbl_832822A4[0]() : 1.0f) * value;
    }
    return fn_82539560((float)fabs(scaled), 0.1f, 1.0f, 0.0f, scaled >= 0.0f ? 1.0f : -1.0f);
}
