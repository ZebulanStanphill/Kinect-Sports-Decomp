double fabs(double x);

typedef struct Axis_824D7000 {
    char pad0[0x44];
    int dirty; /* 0x44 */
    char pad48[8];
    int x; /* 0x50 */
    int y; /* 0x54 */
    int z; /* 0x58 */
} Axis_824D7000;

typedef struct Self_824D7000 {
    char pad0[0x108];
    Axis_824D7000 *first;  /* 0x108 */
    Axis_824D7000 *second; /* 0x10c */
} Self_824D7000;

float fn_824B5770(Axis_824D7000 *axis, int x, int y, int z);

int fn_824D7000(Self_824D7000 *self, float *out)
{
    Axis_824D7000 *first = self->first;
    Axis_824D7000 *second = self->second;
    int firstChanged = 0;
    int secondChanged = 0;
    float firstValue;
    float secondValue;

    if (first != 0 && first->dirty != 0) {
        firstChanged = 1;
        first->dirty = 0;
    }
    if (second != 0 && second->dirty != 0) {
        secondChanged = 1;
        second->dirty = 0;
    }
    if (firstChanged == 0 && secondChanged == 0) {
        return 0;
    }
    firstValue =
        self->first != 0 ? fn_824B5770(self->first, self->first->x, self->first->y, self->first->z) : 0.0f;
    secondValue = self->second != 0
                      ? fn_824B5770(self->second, self->second->x, self->second->y, self->second->z)
                      : 0.0f;
    if (firstChanged != 0) {
        if (secondChanged != 0) {
            if (fabs(firstValue) > fabs(secondValue)) {
                secondValue = firstValue;
            }
            *out = secondValue;
        } else {
            *out = firstValue;
        }
    } else if (secondChanged != 0) {
        *out = secondValue;
    }
    return 1;
}
