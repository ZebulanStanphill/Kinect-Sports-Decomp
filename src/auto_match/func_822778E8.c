typedef struct Vec2_822778E8 {
    float x;
    float y;
} Vec2_822778E8;

typedef struct Follower_822778E8 {
    char pad0[0x14];
    float nearX;   /* 0x14 */
    float nearY;   /* 0x18 */
    float farX;    /* 0x1c */
    float farY;    /* 0x20 */
    Vec2_822778E8 position; /* 0x24 */
} Follower_822778E8;

extern float fn_82540078(float rate, float dt);

static __forceinline float Clamp(float value, float low, float high)
{
    value = value - low >= 0.0f ? value : low;
    return value - high >= 0.0f ? high : value;
}

void fn_822778E8(Follower_822778E8 *self, float dt, unsigned char near)
{
    float t;
    float targetX;
    float targetY;
    float maxX;
    float maxY;
    float rateY;
    float rateX;
    float stepX;
    Vec2_822778E8 *position;
    float stepY;

    t = near ? 0.0f : 0.5f;
    targetX = (self->nearX - self->farX) * t + self->farX;
    targetY = (self->nearY - self->farY) * t + self->farY;
    maxX = dt * 1800.0f;
    maxY = dt * 1500.0f;
    rateY = fn_82540078(0.2f, dt);
    rateX = fn_82540078(0.25f, dt);
    position = &self->position;
    stepX = Clamp(rateX * (targetX - position->x), -maxX, maxX);
    stepY = Clamp(rateY * (targetY - position->y), -maxY, maxY);
    position->x += stepX;
    position->y += stepY;
}
