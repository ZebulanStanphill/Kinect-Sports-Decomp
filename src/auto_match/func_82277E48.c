typedef struct Vec2_82277E48 {
    float x;
    float y;
} Vec2_82277E48;

typedef struct Camera_82277E48 {
    int mode;                   /* 0x00 */
    unsigned char pad4[0x10];
    Vec2_82277E48 target;       /* 0x14 */
    Vec2_82277E48 position;     /* 0x1c */
    unsigned char pad24[0x20];
    unsigned char snapped;      /* 0x44 */
    unsigned char pad45[0x3];
    void *focus;                /* 0x48 */
    void **begin;               /* 0x4c */
    void **end;                 /* 0x50 */
} Camera_82277E48;

extern unsigned char fn_82278030(void *item, Vec2_82277E48 *target, float elapsed, int mode,
                                 unsigned char *snapped);
extern float fn_82540078(float rate, float elapsed);

static __forceinline float Clamp_82277E48(float value, float minimum, float maximum)
{
    value = value - minimum >= 0.0f ? value : minimum;
    return value - maximum >= 0.0f ? maximum : value;
}

unsigned char fn_82277E48(Camera_82277E48 *self, unsigned char active, float elapsed)
{
    Vec2_82277E48 target;
    unsigned char snapped;
    unsigned char found;
    void **it;
    float limitX;
    float limitY;
    float dampX;
    float dampY;
    float rateY;
    float rateX;
    float dx;
    float dy;

    found = 0;
    snapped = 0;
    self->focus = 0;
    target = self->target;
    if (active) {
        for (it = self->begin; it != self->end; it++) {
            unsigned char hit = fn_82278030(*it, &target, elapsed, self->mode, &snapped);

            found = found | hit;
            if (hit) {
                self->focus = *it;
            }
        }
    }
    if (snapped) {
        self->snapped = 1;
    }
    limitY = elapsed * 900.0f;
    if (found) {
        limitX = elapsed * 1200.0f;
        rateX = 0.1f;
        rateY = 0.1f;
    } else {
        limitX = elapsed * 1800.0f;
        rateX = 0.25f;
        rateY = 0.15f;
    }
    dampX = fn_82540078(rateX, elapsed);
    dampY = fn_82540078(rateY, elapsed);
    dx = (target.x - self->position.x) * dampX;
    dy = (target.y - self->position.y) * dampY;
    self->position.x = self->position.x + Clamp_82277E48(dx, -limitX, limitX);
    self->position.y = self->position.y + Clamp_82277E48(dy, -limitY, limitY);
    return found;
}
