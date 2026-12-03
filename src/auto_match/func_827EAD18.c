extern void fn_8280B240(float *m, float x, float y, float z);
extern void fn_8280CB70(float *a, float *b, float *out);
extern void fn_8280ADB0(float *m, float *v, float *out);
extern void fn_8281CAE8(float *m, float *v, float *out);

void fn_827EAD18(float *rotation, float *center, float *plane, float *out)
{
    float point[3];
    float rotate[16];
    float translate[16];
    float transform[16];

    if (plane[0] != 0.0f) {
        point[0] = plane[3] / plane[0];
        point[1] = 0.0f;
        point[2] = 0.0f;
    } else if (plane[1] != 0.0f) {
        point[0] = 0.0f;
        point[1] = plane[3] / plane[1];
        point[2] = 0.0f;
    } else if (plane[2] != 0.0f) {
        point[0] = 0.0f;
        point[1] = 0.0f;
        point[2] = plane[3] / plane[2];
    }
    fn_8280B240(translate, -center[0], -center[1], -center[2]);
    rotate[0] = rotation[0];
    rotate[4] = rotation[1];
    rotate[8] = rotation[2];
    rotate[12] = 0.0f;
    rotate[1] = rotation[3];
    rotate[5] = rotation[4];
    rotate[9] = rotation[5];
    rotate[13] = 0.0f;
    rotate[2] = rotation[6];
    rotate[6] = rotation[7];
    rotate[10] = rotation[8];
    rotate[14] = 0.0f;
    rotate[3] = 0.0f;
    rotate[7] = 0.0f;
    rotate[11] = 0.0f;
    rotate[15] = 1.0f;
    fn_8280CB70(rotate, translate, transform);
    fn_8280B240(translate, center[0], center[1], center[2]);
    fn_8280CB70(translate, transform, transform);
    fn_8280ADB0(transform, point, point);
    fn_8281CAE8(rotation, plane, out);
    out[3] = out[1] * point[1] + out[2] * point[2] + out[0] * point[0];
}
