extern int fn_827E8798(float topRadius, float bottomRadius, float height, const float *point, int *region);
extern void fn_828105C8(float *out, float x, float y, float z);
extern void fn_82810B78(const float *v, float *out);
extern void fn_828102A8(const float *v, float *out, float scale);
extern void fn_82810328(const float *a, const float *b, float *out);
extern float fn_82810280(const float *a, const float *b);
extern void fn_82810558(const float *a, const float *b, float t, float *out);
extern void fn_82810240(const float *a, const float *b, float *out);

int fn_827E8AA0(float topRadius, float bottomRadius, float height, const float *point, float *contact, float *normal,
                int *region)
{
    float dir[3];
    float side[3];
    float bottomRim[3];
    float topRim[3];
    float toPoint[3];
    float up[3];
    float tangent[3];

    if (!fn_827E8798(topRadius, bottomRadius, height, point, region))
        return 0;
    switch (*region) {
    case 1:
        normal[0] = point[0];
        normal[1] = point[1] - height;
        normal[2] = point[2];
        fn_82810B78(normal, normal);
        contact[0] = normal[0] * topRadius;
        contact[1] = topRadius * normal[1] + height;
        contact[2] = normal[2] * topRadius;
        break;
    case 2:
        fn_82810B78(point, normal);
        fn_828102A8(normal, contact, bottomRadius);
        break;
    case 3:
        fn_828105C8(up, 0.0f, 1.0f, 0.0f);
        dir[0] = point[0];
        dir[1] = 0.0f;
        dir[2] = point[2];
        fn_82810B78(dir, dir);
        fn_828102A8(dir, topRim, topRadius);
        topRim[1] = height;
        fn_828102A8(dir, bottomRim, bottomRadius);
        fn_82810328(topRim, bottomRim, side);
        fn_82810328(point, bottomRim, toPoint);
        fn_82810B78(side, side);
        fn_82810558(side, bottomRim, fn_82810280(toPoint, side), contact);
        fn_82810240(bottomRim, up, tangent);
        fn_82810240(side, tangent, normal);
        break;
    }
    return 1;
}
