typedef struct Axis_8262E5E8 {
    float minimum; /* 0x0 */
    float maximum; /* 0x4 */
    float pad8;
    float value; /* 0xc */
    float pad10;
} Axis_8262E5E8;

typedef struct Bounds_8262E5E8 {
    Axis_8262E5E8 axes[3]; /* 0x0 */
} Bounds_8262E5E8;

static __forceinline void Update(Axis_8262E5E8 *axis, float x)
{
    float minimum;
    float maximum;

    minimum = axis->minimum;
    maximum = axis->maximum;
    axis->value = x - maximum >= 0.0f ? maximum : (x - minimum >= 0.0f ? x : minimum);
}

void fn_8262E5E8(Bounds_8262E5E8 *self, const float *point)
{
    float x;
    float y;
    float z;

    x = point[0];
    y = point[1];
    z = point[2];
    Update(&self->axes[0], x);
    Update(&self->axes[1], y);
    Update(&self->axes[2], z);
}
