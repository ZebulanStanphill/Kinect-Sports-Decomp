typedef struct CurvePoint_8260DA20 {
    float x;
    float y;
} CurvePoint_8260DA20;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

float fn_8260DA20(void *self, CurvePoint_8260DA20 *points, int count, float x)
{
    int lo;
    int hi;
    int mid;
    float inMin;
    float inMax;

    hi = count - 1;
    lo = 0;
    if (x < points[0].x) {
        inMax = points[lo].x;
        lo = hi;
        hi = 0;
        inMin = points[lo].x - 1.0f;
    } else if (x > points[count - 1].x) {
        inMax = points[lo].x + 1.0f;
        lo = hi;
        hi = 0;
        inMin = points[lo].x;
    } else {
        while (lo + 1 < hi) {
            mid = lo + (hi - lo) / 2;
            if (points[mid].x <= x) {
                lo = mid;
            } else {
                hi = mid;
            }
        }
        inMax = points[hi].x;
        inMin = points[lo].x;
    }
    return fn_82539560(x, inMin, inMax, points[lo].y, points[hi].y);
}
