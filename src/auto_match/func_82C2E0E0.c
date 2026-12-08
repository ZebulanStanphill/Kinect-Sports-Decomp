#define ABS(x) ((x) > 0.0f ? (x) : -(x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

typedef struct Filter_82C2E0E0 {
    char pad00[0x68];
    float limit;     /* 0x68 */
    float rest;      /* 0x6c */
    float value;     /* 0x70 */
    float riseInput; /* 0x74 */
    float riseKeep;  /* 0x78 */
    float fallInput; /* 0x7c */
    float fallKeep;  /* 0x80 */
    float threshold; /* 0x84 */
    float unknown88; /* 0x88 */
    float offset;    /* 0x8c */
    float curve;     /* 0x90 */
} Filter_82C2E0E0;

float fn_82C2E0E0(Filter_82C2E0E0 *filter, float x, float y)
{
    float speed = MAX(ABS(x), ABS(y));
    float target;
    float input;
    float keep;

    if (speed >= filter->threshold) {
        float d = speed - filter->offset;

        target = (filter->curve * d * d + filter->limit) / speed;
    } else {
        target = filter->rest;
        if (target == filter->value) {
            return target;
        }
        if (ABS(target - filter->value) < 0.01f) {
            return target;
        }
    }
    if (target <= filter->value) {
        input = filter->riseInput;
        keep = filter->riseKeep;
    } else {
        keep = filter->fallKeep;
        input = filter->fallInput;
    }
    {
        float *value = &filter->value;

        *value = keep * filter->value + input * target;
    }
    if (filter->value * speed > filter->limit) {
        filter->value = filter->limit / speed;
    }
    return filter->value;
}
