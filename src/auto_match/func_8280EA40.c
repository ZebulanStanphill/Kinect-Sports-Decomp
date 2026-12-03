extern float fn_8280A550(float x);

void fn_8280EA40(const float *m, float *q)
{
    float trace = m[0] + m[4] + m[8];
    float d0 = m[0];
    float d1 = m[4];
    float d2 = m[8];
    float s, r, a, b;

    if (trace >= 0.0f) {
        s = trace + 1.0f;
        r = fn_8280A550(s) * 0.5f;
        q[3] = r * s;
        q[0] = (m[5] - m[7]) * r;
        q[1] = (m[6] - m[2]) * r;
        q[2] = (m[1] - m[3]) * r;
        return;
    }
    if (d1 > d0) {
        if (d2 <= d1) {
            s = d1 - d2 - d0 + 1.0f;
            r = fn_8280A550(s) * 0.5f;
            q[1] = r * s;
            q[2] = (m[7] + m[5]) * r;
            q[0] = (m[3] + m[1]) * r;
            a = m[6] - m[2];
            goto done;
        }
    } else if (d2 <= d0) {
        s = d0 - d1 - d2 + 1.0f;
        r = fn_8280A550(s) * 0.5f;
        q[0] = r * s;
        q[1] = (m[3] + m[1]) * r;
        q[2] = (m[6] + m[2]) * r;
        b = m[7];
        a = m[5];
        goto sub;
    }
    s = d2 - d1 - d0 + 1.0f;
    r = fn_8280A550(s) * 0.5f;
    q[2] = r * s;
    q[0] = (m[6] + m[2]) * r;
    q[1] = (m[7] + m[5]) * r;
    a = m[1];
    b = m[3];
sub:
    a = a - b;
done:
    q[3] = a * r;
}
