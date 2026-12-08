typedef struct Point_82277768 {
    float x;
    float y;
} Point_82277768;

typedef struct Cursor_82277768 {
    char pad0[0xc];
    Point_82277768 target;   /* 0x0c */
    Point_82277768 position; /* 0x14 */
    Point_82277768 previous; /* 0x1c */
    Point_82277768 start;    /* 0x24 */
} Cursor_82277768;

extern float fn_82540078(float rate, float dt);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Min(float a, float b)
{
    return b - a >= 0.0f ? a : b;
}

static __forceinline float Clamp(float v, float low, float high)
{
    return Min(high, Max(v, low));
}

void fn_82277768(Cursor_82277768 *self, float dt, unsigned char smooth)
{
    float maxStep;
    float blendX;
    float blendY;
    Point_82277768 step;
    Point_82277768 limit;

    if (smooth) {
        limit.x = dt * 1500.0f;
        limit.y = limit.x;
        blendX = fn_82540078(0.2f, dt);
        blendY = fn_82540078(0.2f, dt);
        step.y = blendX * (self->target.y - self->position.y);
        step.x = blendY * (self->target.x - self->position.x);
        step.x = Max(step.x, -limit.x);
        step.y = Max(step.y, -limit.y);
        step.x = Min(limit.x, step.x);
        step.y = Min(limit.y, step.y);
        self->position.x += step.x;
        self->position.y += step.y;
    } else {
        self->position = self->target;
        self->previous = self->target;
        self->start = self->target;
    }
}
