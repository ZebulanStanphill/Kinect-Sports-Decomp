typedef struct Target_82464728 {
    char pad0[0x50];
    float value50; /* 0x50 */
    char pad54[0x8];
    float value5c; /* 0x5c */
    float value60; /* 0x60 */
    unsigned char done64; /* 0x64 */
    unsigned char pad65;
    unsigned char active66; /* 0x66 */
} Target_82464728;

typedef struct Fader_82464728 Fader_82464728;

typedef struct FaderVtbl_82464728 {
    void (*slot0)(Fader_82464728 *self);
    void (*setState)(Fader_82464728 *self, int state);
} FaderVtbl_82464728;

struct Fader_82464728 {
    FaderVtbl_82464728 *vtbl; /* 0x00 */
    int state; /* 0x04 */
    int pad8[2];
    Target_82464728 *target; /* 0x10 */
    float remaining; /* 0x14 */
    float duration; /* 0x18 */
};

extern const float lbl_821CA45C[2];

void fn_82464728(Fader_82464728 *self, float dt)
{
    switch (self->state) {
    case 8:
    case 11: {
        Target_82464728 *target;
        float remaining;
        float duration;
        float level;
        remaining = self->remaining - dt;
        target = self->target;
        duration = self->duration;
        { float *pValue5c = &target->value5c; *pValue5c = 0.0f; }
        target->active66 = 1;
        level = lbl_821CA45C[1] - remaining / duration;
        target->value60 = level;
        target->value50 = level;
        self->remaining = remaining;
        break;
    }
    case 9:
        self->vtbl->setState(self, 10);
        break;
    case 10:
    case 12:
        if (self->target != 0) {
            self->target->done64 = 1;
            self->target = 0;
        }
        break;
    }
}
