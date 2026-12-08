/* Inverts a 3x3 matrix; returns 0 and leaves out untouched when it is singular. */
int fn_8281DF88(const float *m, float *out)
{
    float det;
    float inv;
    float m0;
    float m1;
    float m2;
    float m3;
    float m4;
    float m5;
    float m6;
    float m7;
    float m8;

    m0 = m[0];
    det = (m[4] * m[8] - m[5] * m[7]) * m0 - (m[1] * m[8] - m[2] * m[7]) * m[3] +
          (m[1] * m[5] - m[2] * m[4]) * m[6];
    if (det == 0.0f) {
        return 0;
    }
    m7 = m[7];
    m5 = m[5];
    m6 = m[6];
    m2 = m[2];
    m8 = m[8];
    m4 = m[4];
    m1 = m[1];
    inv = 1.0f / det;
    m3 = m[3];
    out[3] = (m5 * m[6] - m3 * m[8]) * inv;
    out[7] = (m1 * m6 - m7 * m0) * inv;
    out[6] = (m7 * m3 - m4 * m6) * inv;
    out[4] = (m8 * m0 - m2 * m6) * inv;
    out[1] = (m2 * m7 - m1 * m8) * inv;
    out[8] = (m4 * m0 - m1 * m3) * inv;
    out[0] = (m4 * m8 - m7 * m5) * inv;
    out[5] = (m2 * m[3] - m5 * m0) * inv;
    out[2] = (m1 * m[5] - m2 * m4) * inv;
    return 1;
}
