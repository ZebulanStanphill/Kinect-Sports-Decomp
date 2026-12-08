typedef struct Smoother_82621548 {
    float target;   /* 0x00 */
    float value;    /* 0x04 */
    float rateDown; /* 0x08 */
    float rateUp;   /* 0x0c */
    float holdLow;  /* 0x10 */
    float holdHigh; /* 0x14 */
    float delta;    /* 0x18 */
    float min;      /* 0x1c */
    float max;      /* 0x20 */
    int isAngle;    /* 0x24 */
} Smoother_82621548;

extern double __fctid(double);
extern double __fcfid(double);
extern float fn_82621800(float from, float to, float dt, float rate);
extern float fn_82621870(float from, float to, float rate, float dt);

static __forceinline float Clamp(float lo, float hi, float v)
{
    v = v - lo >= 0.0f ? v : lo;
    return v - hi >= 0.0f ? hi : v;
}

static __forceinline float WrapAngle(float angle)
{
    float turns = angle * 0.15915494f;
    float rounded = (float)__fcfid(__fctid(turns));
    return (float)(((double)turns - rounded) * 6.2831854820251465);
}

float fn_82621548(Smoother_82621548 *s, float dt)
{
    float holdLow;
    float holdHigh;
    float target;
    float current;
    float rate;
    float value;
    float delta;

    holdLow = s->holdLow - dt;
    holdHigh = s->holdHigh - dt;
    holdLow = holdLow >= 0.0f ? holdLow : 0.0f;
    holdHigh = holdHigh >= 0.0f ? holdHigh : 0.0f;
    s->holdLow = holdLow;
    s->holdHigh = holdHigh;
    target = s->target;
    current = s->value;
    if (s->isAngle) {
        if (s->min > -3.1415927f) {
            target = Clamp(s->min, s->max, target);
        }
        if (holdLow == 0.0f && holdHigh == 0.0f) {
            s->value = fn_82621870(current, target, s->rateUp, dt);
        }
        value = Clamp(s->min, s->max, s->value);
        delta = WrapAngle(value - current);
    } else {
        if (target < current) {
            rate = s->rateDown;
        } else {
            rate = s->rateUp;
        }
        target = Clamp(s->min, s->max, target);
        if ((target > current && holdHigh == 0.0f) || (target < current && holdLow == 0.0f)) {
            s->value = fn_82621800(current, target, dt, rate);
        }
        value = Clamp(s->min, s->max, s->value);
        delta = value - current;
    }
    s->delta = delta;
    s->value = value;
    return value;
}
