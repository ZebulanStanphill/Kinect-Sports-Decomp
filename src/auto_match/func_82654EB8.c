#include <math.h>

extern float fn_826545C0(float base, float exponent);

float fn_82654EB8(float x)
{
    if (fabsf(x) < 1.0f) {
        float cube = fn_826545C0(fabsf(x), 3.0f);
        float square = fn_826545C0(x, 2.0f);
        return cube * 9.0f - square * 15.0f + 6.0f;
    }
    if (fabsf(x) < 2.0f) {
        float square = fn_826545C0(x, 2.0f);
        float cube = fn_826545C0(fabsf(x), 3.0f);
        return square * 15.0f - cube * 3.0f - fabsf(x) * 24.0f + 12.0f;
    }
    return 0.0f;
}
