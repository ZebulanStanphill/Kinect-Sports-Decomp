typedef struct Scaler_8260F0C8 {
    void *owner;                /* 0x00 */
    unsigned char pad04[0x2c];
    unsigned char active;       /* 0x30 */
    unsigned char pad31[3];
    float minimum;              /* 0x34 */
    float maximum;              /* 0x38 */
    float scaledX;              /* 0x3c */
    float scaledY;              /* 0x40 */
    float scale;                /* 0x44 */
    float offsetX;              /* 0x48 */
    float offsetY;              /* 0x4c */
    float elapsed;              /* 0x50 */
    float inverseScale;         /* 0x54 */
} Scaler_8260F0C8;

typedef struct Player_8260F0C8 {
    char pad0[0x93c];
    Scaler_8260F0C8 *scaler;    /* 0x93c */
} Player_8260F0C8;

typedef struct Self_8260F0C8 {
    char pad0[0x60];
    Player_8260F0C8 **player;   /* 0x60 */
} Self_8260F0C8;

typedef struct Event_8260F0C8 {
    char pad0[0x10];
    float scale;                /* 0x10 */
} Event_8260F0C8;

extern const float lbl_821CA45C[2];
extern const float lbl_82192730[7];

void fn_8260F0C8(Self_8260F0C8 *self, int unused, Event_8260F0C8 *event)
{
    Scaler_8260F0C8 *scaler = (*self->player)->scaler;
    float scale;
    float inverse;
    float one;

    if (scaler == 0) {
        return;
    }
    scale = event->scale;
    if (scale <= 0.0f) {
        return;
    }
    one = lbl_821CA45C[1];
    scaler->scale = scale;
    inverse = one / scale;
    scaler->inverseScale = inverse * lbl_82192730[1];
    scaler->scaledX = (scaler->offsetX - scaler->minimum) * inverse;
    scaler->scaledY = (scaler->offsetY - scaler->maximum) * inverse;
    if (scaler->elapsed > one) {
        scaler->elapsed = one;
    }
    scaler->active = 1;
}
