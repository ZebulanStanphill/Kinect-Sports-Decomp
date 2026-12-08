#include <math.h>

typedef struct Vec2_822775F8 {
    float x;
    float y;
} Vec2_822775F8;

typedef struct Drift_822775F8 {
    unsigned char pad0[0xc];
    Vec2_822775F8 center;       /* 0x0c */
    unsigned char pad14[0x10];
    Vec2_822775F8 anchor;       /* 0x24 */
    Vec2_822775F8 velocity;     /* 0x2c */
    Vec2_822775F8 previous;     /* 0x34 */
    unsigned char pad3C[0x8];
    unsigned char pending;      /* 0x44 */
} Drift_822775F8;

extern void fn_82277A58(Drift_822775F8 *self, Vec2_822775F8 *anchor, Vec2_822775F8 *position);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

void fn_822775F8(Drift_822775F8 *self, unsigned char active, Vec2_822775F8 *position)
{
    Vec2_822775F8 zero;
    Vec2_822775F8 *velocity;
    float dx;
    float dy;
    float distance;
    float speed;
    float factor;
    float newX;
    float newY;
    float vx;
    float dot;
    float vy;
    float inverseDistance;
    float inverseSpeed;
    float dirX;
    float dirY;
    float dirVx;
    float dirVy;
    float weight;

    if (!active) {
        self->pending = 0;
        zero.x = 0.0f;
        zero.y = 0.0f;
        self->velocity = zero;
        return;
    }
    if (self->pending) {
        fn_82277A58(self, &self->anchor, position);
        self->pending = 0;
    } else {
        self->previous = self->velocity;
    }
    velocity = &self->velocity;
    newY = position->y + velocity->y;
    vx = velocity->x;
    newX = vx + position->x;
    position->y = newY;
    position->x = newX;
    dy = newY - self->center.y;
    dx = newX - self->center.x;
    vy = velocity->y;
    speed = sqrtf(vy * vy + vx * vx);
    distance = sqrtf(dx * dx + dy * dy);
    if (distance >= 0.001f && speed >= 0.001f) {
        inverseDistance = 1.0f / distance;
        inverseSpeed = 1.0f / speed;
        dirX = inverseDistance * dx;
        dirVx = velocity->x * inverseSpeed;
        dirVy = vy * inverseSpeed;
        dirY = inverseDistance * dy;
        weight = fn_82539560(distance, 0.0f, 5.0f, 0.0f, 1.0f);
        dot = dirVy * dirY + dirVx * dirX;
        factor = 1.0f - weight * fabsf(dot) * 0.01f;
        velocity->x = vx * factor;
        velocity->y = factor * velocity->y;
    }
}
