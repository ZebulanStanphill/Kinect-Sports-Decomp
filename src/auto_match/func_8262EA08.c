typedef struct VideoMode_8262EA08 {
    int pal;     /* 0x0 */
    int force60; /* 0x4 */
} VideoMode_8262EA08;

typedef struct Range_8262EA08 {
    float min;          /* 0x00 */
    float max;          /* 0x04 */
    float speed;        /* 0x08 */
    float value;        /* 0x0c */
    unsigned int flags; /* 0x10 */
} Range_8262EA08;

extern VideoMode_8262EA08 lbl_8326F968;
static __forceinline float Select(float test, float ifNonNegative, float ifNegative)
{
    return test >= 0.0f ? ifNonNegative : ifNegative;
}

static __forceinline int Is50Hz(void)
{
    return lbl_8326F968.pal != 0 && lbl_8326F968.force60 == 0;
}

void fn_8262EA08(Range_8262EA08 *range, float first, float second)
{
    float limit;
    float span;

    if (first > second) {
        range->max = first;
        range->min = second;
    } else if (second > first) {
        range->min = first;
        range->max = second;
    } else {
        range->flags &= ~3;
        range->max = first;
        range->min = second;
    }
    span = range->max - range->min;
    range->value = Select(range->value - range->max, range->max,
                          Select(range->value - range->min, range->value, range->min));
    limit = span * ((float)(Is50Hz() ? 50 : 60) * 0.5f);
    if (range->speed > limit) {
        range->speed = limit;
    }
}
