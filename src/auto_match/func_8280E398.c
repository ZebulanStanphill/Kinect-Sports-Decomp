/* Quaternion product out = a * conjugate(b), components stored x, y, z, w. */
void fn_8280E398(const float *a, const float *b, float *out)
{
    float c[4];
    float x;
    float y;
    float z;
    float w;

    c[0] = -b[0];
    c[1] = -b[1];
    c[2] = -b[2];
    c[3] = b[3];
    x = a[0] * c[3] + a[2] * c[1] + a[3] * c[0] - a[1] * c[2];
    y = a[3] * c[1] + a[0] * c[2] + a[1] * c[3] - a[2] * c[0];
    z = a[3] * c[2] + a[2] * c[3] + a[1] * c[0] - a[0] * c[1];
    w = a[3] * c[3] - a[0] * c[0] - a[1] * c[1] - a[2] * c[2];
    out[0] = x;
    out[1] = y;
    out[3] = w;
    out[2] = z;
}
