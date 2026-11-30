typedef struct Fade_8252FFD0 {
    unsigned char active; /* 0x00 */
    float duration;       /* 0x04 */
    float rateY;          /* 0x08 */
    float rateX;          /* 0x0c */
    float y;              /* 0x10 */
    float x;              /* 0x14 */
    float targetY;        /* 0x18 */
    float targetX;        /* 0x1c */
    int mode;             /* 0x20 */
    float from;           /* 0x24 */
    float to;             /* 0x28 */
} Fade_8252FFD0;

typedef struct Manager_8252FFD0 {
    char pad00[0x40];
    Fade_8252FFD0 fades[2]; /* 0x40 */
} Manager_8252FFD0;

typedef struct Player_8252FFD0 {
    char pad00[0x58];
    float targetX; /* 0x58 */
    float targetY; /* 0x5c */
    char pad60[0x68 - 0x60];
} Player_8252FFD0;

typedef struct Players_8252FFD0 {
    Player_8252FFD0 players[2];
} Players_8252FFD0;

extern Manager_8252FFD0 *lbl_8327F844;
extern Players_8252FFD0 lbl_832967B8;
extern double __fsel(double a, double b, double c);

static __forceinline float Multiply(float value, float scale)
{
    return value * scale;
}

void fn_8252FFD0(float duration, float from, float to, int index)
{
    Manager_8252FFD0 *manager;
    float scale;
    float clamped;
    double delta;

    if (index < 0) {
        return;
    }
    if (index >= 2) {
        return;
    }
    manager = lbl_8327F844;
    if (manager->fades[index].active && manager->fades[index].rateX > 0.0f) {
        return;
    }
    manager->fades[index].x = 0.0f;
    manager->fades[index].y = 0.0f;
    manager->fades[index].active = 1;
    delta = duration - 0.00001f;
    clamped = (float)__fsel(delta, duration, (double)0.00001f);
    manager->fades[index].duration = clamped;
    scale = 1.0f / clamped;
    manager->fades[index].rateX = Multiply(lbl_832967B8.players[index].targetX, scale);
    manager->fades[index].rateY = Multiply(lbl_832967B8.players[index].targetY, scale);
    manager->fades[index].from = from;
    manager->fades[index].to = to;
    manager->fades[index].targetX = lbl_832967B8.players[index].targetX;
    manager->fades[index].targetY = lbl_832967B8.players[index].targetY;
    manager->fades[index].mode = 1;
}
