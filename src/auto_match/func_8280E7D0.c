void fn_8280E7D0(const float *q, float *m)
{
    float x2 = q[0] * 2.0f;
    float y2 = q[1] * 2.0f;
    float z2 = q[2] * 2.0f;
    float wx = q[3] * x2;
    float wy = q[3] * y2;
    float wz = q[3] * z2;
    float xx = q[0] * x2;
    float xy = q[0] * y2;
    float xz = q[0] * z2;
    float yy = q[1] * y2;
    float yz = q[1] * z2;
    float zz = q[2] * z2;

    m[9] = 0.0f;
    m[10] = 0.0f;
    m[11] = 0.0f;
    m[0] = 1.0f - (yy + zz);
    m[3] = xy - wz;
    m[6] = xz + wy;
    m[1] = xy + wz;
    m[4] = 1.0f - (xx + zz);
    m[7] = yz - wx;
    m[2] = xz - wy;
    m[5] = yz + wx;
    m[8] = 1.0f - (xx + yy);
}
