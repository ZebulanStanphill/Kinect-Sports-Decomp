typedef struct Motion_82445FA0 {
    int unk0;
    float position; /* 0x04 */
    float target;   /* 0x08 */
    int unkC;
    float speed;        /* 0x10 */
    float acceleration; /* 0x14 */
    float deceleration; /* 0x18 */
} Motion_82445FA0;

typedef struct Self_82445FA0 {
    char pad0[0x8];
    Motion_82445FA0 *motion; /* 0x08 */
} Self_82445FA0;

extern void fn_82446088(Self_82445FA0 *self, float dt);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Min(float a, float b)
{
    return a - b >= 0.0f ? b : a;
}

static __forceinline float Clamp(float value, float low, float high)
{
    return Min(Max(value, low), high);
}

static __forceinline float NonPositive(float value)
{
    return value >= 0.0f ? 0.0f : value;
}

void fn_82445FA0(Self_82445FA0 *self, float dt)
{
    float wanted = (self->motion->target - self->motion->position) / dt;
    float speed = self->motion->speed;
    float change;

    if (self->motion->speed * wanted < 0.0f) {
        change = self->motion->deceleration;
    } else {
        change = self->motion->acceleration;
    }
    change *= dt;
    self->motion->speed = Clamp(wanted, speed - change, speed + change);
    self->motion->speed = NonPositive(self->motion->speed);
    self->motion->position = self->motion->speed * dt + self->motion->position;
    fn_82446088(self, dt);
}
