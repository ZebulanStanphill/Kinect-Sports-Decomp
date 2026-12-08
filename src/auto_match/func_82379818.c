typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

double fabs(double x);

typedef struct Vector3_82379818 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
} Vector3_82379818;

typedef struct Ball_82379818 {
    void *body; /* 0x00 */
    char pad04[0x20 - 0x4];
    __vector4 position; /* 0x20 */
    __vector4 velocity; /* 0x30 */
} Ball_82379818;

typedef struct Court_82379818 {
    char pad00[0x3c];
    float lowBottom;  /* 0x3c */
    float lowTop;     /* 0x40 */
    float highBottom; /* 0x44 */
    float highTop;    /* 0x48 */
    float netZ;       /* 0x4c */
} Court_82379818;

extern Court_82379818 lbl_831D1B28;

extern Vector3_82379818 fn_82379660(Ball_82379818 *ball, float time);
extern float fn_8255DA40(void *body);

/* Returns the time until the ball reaches the net plane (-1 if it does not move towards it) and flags
   whether it passes high over the net, through the low band or below it. */
float fn_82379818(Ball_82379818 *ball, int *high, int *low, int *under)
{
    __vector4 velocity = ball->velocity;
    __vector4 position = ball->position;
    float time;

    *high = 0;
    *low = 0;
    *under = 0;
    if (fabs(velocity.vector4_f32[2]) < 1e-05f) {
        return -1.0f;
    }
    time = (lbl_831D1B28.netZ - position.vector4_f32[2]) / velocity.vector4_f32[2];
    if (time > 0.0f) {
        float height = fn_82379660(ball, time).y;
        float radius;
        float bottom;

        if (ball->body != 0) {
            radius = fn_8255DA40(ball->body);
        } else {
            radius = 1.0f;
        }
        if (height >= lbl_831D1B28.highBottom + radius && height < lbl_831D1B28.highTop + radius) {
            *high = 1;
        } else {
            bottom = lbl_831D1B28.lowBottom - radius;
            if (height >= bottom && height < lbl_831D1B28.lowTop + radius) {
                *low = 1;
            } else if (height < bottom) {
                *under = 1;
            }
        }
    }
    return time;
}
