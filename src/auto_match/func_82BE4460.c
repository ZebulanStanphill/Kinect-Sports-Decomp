typedef struct Vector3_82BE4460 {
    float x;
    float y;
    float z;
} Vector3_82BE4460;

typedef struct Volume_82BE4460 {
    char pad0[0x7C];
    Vector3_82BE4460 corners[4]; /* 0x7C */
    Vector3_82BE4460 minimum;    /* 0xAC */
    Vector3_82BE4460 maximum;    /* 0xB8 */
} Volume_82BE4460;

extern void fn_82BA02A8(Vector3_82BE4460 *vector);

static __forceinline void Extend(Vector3_82BE4460 *minimum, Vector3_82BE4460 *maximum,
                                 const Vector3_82BE4460 *point)
{
    if (point->x < minimum->x) {
        minimum->x = point->x;
    }
    if (point->y < minimum->y) {
        minimum->y = point->y;
    }
    if (point->z < minimum->z) {
        minimum->z = point->z;
    }
    if (point->x > maximum->x) {
        maximum->x = point->x;
    }
    if (point->y > maximum->y) {
        maximum->y = point->y;
    }
    if (point->z > maximum->z) {
        maximum->z = point->z;
    }
}

void fn_82BE4460(Volume_82BE4460 *self)
{
    Vector3_82BE4460 minimum;
    Vector3_82BE4460 maximum;

    fn_82BA02A8(&minimum);
    fn_82BA02A8(&maximum);
    minimum = self->corners[0];
    maximum = self->corners[0];
    Extend(&minimum, &maximum, &self->corners[3]);
    Extend(&minimum, &maximum, &self->corners[1]);
    Extend(&minimum, &maximum, &self->corners[2]);
    self->minimum = minimum;
    self->maximum = maximum;
}
