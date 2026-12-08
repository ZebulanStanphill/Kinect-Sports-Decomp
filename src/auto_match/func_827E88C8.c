extern int fn_827E8838(float slope, float lowerRadius, float upperRadius, float intercept, float upperCenter,
                       float lowerHeight, float upperHeight, const float *point, int *region);
extern void fn_82810B78(const float *src, float *dst);
extern void fn_828102A8(const float *v, float *out, float scale);
extern void fn_82810328(const float *a, const float *b, float *out);
extern float fn_82810280(const float *a, const float *b);
extern void fn_82810558(const float *a, const float *b, float t, float *out);
extern void fn_828105C8(float *out, float x, float y, float z);

/* A separate constant keeps 1.0f its own literal load under LTCG. */
static const float one = 1.0f;

int fn_827E88C8(float slope, float lowerRadius, float upperRadius, float intercept, float middleRadius,
                float upperCenter, float lowerHeight, float upperHeight, const float *point, float *surface,
                float *normal, int *region)
{
    float up[3];
    float horizontal[3];
    float middle[3];
    float axis[3];
    float edge[3];
    float offset[3];

    if (!fn_827E8838(slope, lowerRadius, upperRadius, intercept, upperCenter, lowerHeight, upperHeight, point,
                     region)) {
        return 0;
    }
    switch (*region) {
    case 1:
        normal[0] = point[0];
        normal[1] = point[1] - upperCenter;
        normal[2] = point[2];
        fn_82810B78(normal, normal);
        surface[0] = normal[0] * upperRadius;
        surface[1] = normal[1] * upperRadius + upperCenter;
        surface[2] = normal[2] * upperRadius;
        break;
    case 2:
        fn_82810B78(point, normal);
        fn_828102A8(normal, surface, lowerRadius);
        break;
    case 3:
        fn_828105C8(up, 0.0f, one, 0.0f);
        horizontal[0] = point[0];
        horizontal[1] = 0.0f;
        horizontal[2] = point[2];
        fn_82810B78(horizontal, horizontal);
        fn_828102A8(horizontal, middle, middleRadius);
        middle[1] = upperCenter;
        fn_828102A8(horizontal, axis, intercept);
        fn_82810328(middle, axis, edge);
        fn_82810328(point, axis, offset);
        fn_82810B78(edge, edge);
        fn_82810558(edge, axis, fn_82810280(offset, edge), surface);
        fn_82810328(surface, point, normal);
        break;
    }
    return 1;
}
