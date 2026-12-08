#include <math.h>

typedef struct Vec2_82278030 {
    float x;
    float y;
} Vec2_82278030;

typedef struct Tracker_82278030 {
    Vec2_82278030 corner0; /* 0x00 */
    Vec2_82278030 corner1; /* 0x08 */
    Vec2_82278030 corner2; /* 0x10 */
    Vec2_82278030 corner3; /* 0x18 */
    char pad20[0x10];      /* 0x20 */
    float progress;        /* 0x30 */
    int enabled;           /* 0x34 */
    char pad38[4];         /* 0x38 */
    float timers[2];       /* 0x3c */
} Tracker_82278030;

typedef struct Manager_82278030 {
    char pad0[0xc];
    float fade; /* 0x0c */
} Manager_82278030;

typedef struct State_82278030 {
    int mode;           /* 0x00 */
    unsigned int busy;  /* 0x04 */
} State_82278030;

extern State_82278030 lbl_83265A58;

extern Manager_82278030 *fn_82275128(void);
extern int fn_82533578(float *p1, float *p2, float *p3, float *p4);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern float fn_82540078(float value, float dt);

static __forceinline unsigned char IsNear(Vec2_82278030 *a, Vec2_82278030 *b)
{
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    return sqrtf(dx * dx + dy * dy) < 5.0f;
}

int fn_82278030(Tracker_82278030 *self, Vec2_82278030 *target, float dt, int index, unsigned char *done)
{
    unsigned char inside;
    float *timer;
    float t;
    float blend;
    Vec2_82278030 center;

    if (index < 0 || index >= 2) {
        return 0;
    }
    if (self->enabled == 0 || fn_82275128()->fade >= 0.0f || lbl_83265A58.mode == 1 ||
        lbl_83265A58.busy != 0 || IsNear(&self->corner0, &self->corner2)) {
        self->timers[index] = 0.0f;
        return 0;
    }
    inside = fn_82533578(&self->corner0.x, &self->corner1.x, &self->corner2.x, &target->x) != 0 ||
             fn_82533578(&self->corner0.x, &self->corner2.x, &self->corner3.x, &target->x) != 0;
    if (inside) {
        self->timers[index] += dt;
        if (self->timers[index] < 0.9f) {
            inside = 0;
        }
    } else {
        self->timers[index] = 0.0f;
    }
    if (!inside) {
        return 0;
    }
    timer = &self->timers[index];
    t = fn_82539560(*timer - 0.9f, 0.0f, 1.0f, 0.0f, 1.0f);
    self->progress = t;
    if (t >= 0.99f && *timer <= 2.4f) {
        *done = 1;
    }
    blend = fn_82540078(self->progress, dt);
    center.x = (self->corner0.x + self->corner1.x + self->corner2.x + self->corner3.x) * 0.25f;
    center.y = (self->corner0.y + self->corner1.y + self->corner2.y + self->corner3.y) * 0.25f;
    target->x = (center.x - target->x) * blend + target->x;
    target->y = (center.y - target->y) * blend + target->y;
    return 1;
}
