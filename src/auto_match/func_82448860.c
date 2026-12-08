typedef struct Info_82448860 {
    char pad0[0x14];
    float start;        /* 0x14 */
    float step;         /* 0x18 */
    int count;          /* 0x1c */
    char pad20[8];
    float range;        /* 0x28 */
    float backScale;    /* 0x2c */
} Info_82448860;

typedef struct Self_82448860 {
    char pad0[0x48];
    Info_82448860 *info; /* 0x48 */
} Self_82448860;

extern float lbl_82192730[];

extern int fn_824486C0(Self_82448860 *self, float value);

unsigned char fn_82448860(Self_82448860 *self, float value)
{
    int next = fn_824486C0(self, value);
    float previousDistance;
    float nextDistance;
    float position;
    int previous;
    unsigned char nearNext;
    unsigned char nearPrevious;

    if (next >= 0 && value < (position = self->info->step * (float)next + self->info->start)) {
        nextDistance = position - value;
    } else {
        nextDistance = lbl_82192730[1];
    }
    previousDistance = lbl_82192730[1];
    for (previous = self->info->count - 1; previous >= 0; previous--) {
        position = self->info->step * (float)previous + self->info->start;
        if (value > position) {
            previousDistance = value - position;
            break;
        }
    }
    nearNext = 0;
    nearPrevious = 0;
    if (nextDistance > 0.0f) {
        nearNext = nextDistance < self->info->range;
    }
    if (previousDistance > 0.0f) {
        nearPrevious = previousDistance < self->info->backScale * self->info->range;
    }
    return nearNext || nearPrevious;
}
