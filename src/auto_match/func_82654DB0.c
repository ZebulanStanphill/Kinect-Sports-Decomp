#include <math.h>

extern float fn_826545C0(float base, float exponent);
extern const float lbl_821916FC;

float fn_82654DB0(float x)
{
    float cube;
    float square;

    if (fabsf(x) < 1.0f) {
        cube = fn_826545C0(fabsf(x), 3.0f);
        square = fn_826545C0(x, lbl_821916FC);
        return cube * 7.0f - square * 12.0f + 5.0f;
    }
    if (fabsf(x) < lbl_821916FC) {
        square = fn_826545C0(x, lbl_821916FC);
        cube = fn_826545C0(fabsf(x), 3.0f);
        return square * 12.0f - cube * lbl_821916FC - fabsf(x) * 20.0f + 10.0f;
    }
    return 0.0f;
}
