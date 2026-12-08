#include "xdk/vectorintrinsics.h"

typedef struct Tracker_825E13D8 {
    char pad0[0x90];
    void *target; /* 0x90 */
} Tracker_825E13D8;

typedef struct Owner_825E13D8 {
    char pad0[0xc0];
    float minimum; /* 0xc0 */
} Owner_825E13D8;

typedef struct Orbit_825E13D8 {
    char pad0[0x20];
    __vector4 origin;    /* 0x20 */
    float range;         /* 0x30 */
    float angle;         /* 0x34 */
    float distance;      /* 0x38 */
    float rangeOffset;   /* 0x3c */
    float angleOffset;   /* 0x40 */
} Orbit_825E13D8;

typedef struct Camera_825E13D8 {
    Owner_825E13D8 *owner; /* 0x0 */
    Orbit_825E13D8 *orbit; /* 0x4 */
} Camera_825E13D8;

extern int fn_8261FA78(Tracker_825E13D8 *self, __vector4 origin, float distance, float angle, float range,
                       float minimum, float *heading, int linear);

static __forceinline int Track_825E13D8(Tracker_825E13D8 *tracker, __vector4 origin, float distance,
                                        float angle, float range, float minimum, float *heading,
                                        int linear)
{
    int found;

    if (tracker->target != 0) {
        found = fn_8261FA78(tracker, origin, distance, angle, range, minimum, heading, linear);
    } else {
        found = 0;
    }
    return found;
}

void fn_825E13D8(Camera_825E13D8 *self, Tracker_825E13D8 *tracker)
{
    float range = self->orbit->range;
    float start = self->orbit->angle;
    float heading;
    Orbit_825E13D8 *orbit;
    float angle;

    self->orbit->distance = self->owner->minimum;
    self->orbit->rangeOffset = self->orbit->range - range + self->orbit->rangeOffset;
    heading = start;
    orbit = self->orbit;
    if (Track_825E13D8(tracker, orbit->origin, orbit->distance, orbit->angle, orbit->range,
                       self->owner->minimum, &heading, 0)) {
        angle = heading;
        self->orbit->angleOffset = angle - self->orbit->angle + self->orbit->angleOffset;
        self->orbit->angle = angle;
    } else if (Track_825E13D8(tracker, self->orbit->origin, self->orbit->distance, self->orbit->angle,
                              0.0f, self->owner->minimum, &heading, 1)) {
        angle = heading;
        self->orbit->angleOffset = angle - self->orbit->angle + self->orbit->angleOffset;
        self->orbit->angle = angle;
        self->orbit->rangeOffset = self->orbit->rangeOffset - range;
        self->orbit->range = 0.0f;
    }
}
