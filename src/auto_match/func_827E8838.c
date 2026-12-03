int fn_827E8838(float slope, float lowerRadius, float upperRadius, float intercept, float upperCenter,
                float lowerHeight, float upperHeight, const float *point, int *region)
{
    float radius;
    float distanceSq;
    float dy;

    radius = intercept - point[1] * slope;
    distanceSq = point[0] * point[0] + point[2] * point[2];
    if (point[1] > upperHeight) {
        dy = point[1] - upperCenter;
        if (dy * dy + distanceSq > upperRadius * upperRadius) {
            return 0;
        }
        *region = 1;
        return 1;
    } else if (point[1] < lowerHeight) {
        if (point[1] * point[1] + distanceSq > lowerRadius * lowerRadius) {
            return 0;
        }
        *region = 2;
        return 1;
    } else {
        if (distanceSq > radius * radius) {
            return 0;
        }
        *region = 3;
        return 1;
    }
}
