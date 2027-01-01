extern const float one, zero;
extern int fn_827EC538(float, float, float, float, float, float);
extern int fn_827EC5A8(float, float, float, float);
extern float fn_82809CB0(float);
extern float fn_8280A5D8(float);
extern void fn_82810328(const float *, const float *, float *);

int fn_827ECB80(const float *v0, const float *v1, const float *v2, const float *u0, const float *edge0,
                const float *edge1, const float *normal)
{
    float p0[3], p1[3], p2[3];
    unsigned char ax0, ax1;
    float e0x, e0y, e1x, e1y, inv, a0, b0, a1, b1, a2, b2;
    fn_82810328(v0, u0, p0);
    fn_82810328(v1, u0, p1);
    fn_82810328(v2, u0, p2);
    if (fn_82809CB0(normal[0]) > fn_82809CB0(normal[1])) {
        if (fn_82809CB0(normal[2]) > fn_82809CB0(normal[0])) {
            ax0 = 0;
            ax1 = 1;
        } else {
            ax0 = 1;
            ax1 = 2;
        }
    } else {
        if (fn_82809CB0(normal[2]) > fn_82809CB0(normal[1])) {
            ax0 = 0;
            ax1 = 1;
        } else {
            ax0 = 0;
            ax1 = 2;
        }
    }

    e0x = edge0[ax0];
    e0y = edge0[ax1];
    e1x = edge1[ax0];
    e1y = edge1[ax1];

    inv = fn_8280A5D8(e0x * e1y - e0y * e1x);
    b0 = (p0[ax1] * e0x - p0[ax0] * e0y) * inv;
    a0 = (p0[ax0] * e1y - p0[ax1] * e1x) * inv;
    if (a0 + b0 <= one && b0 >= zero && a0 >= zero)
        return 1;
    b1 = (p1[ax1] * e0x - p1[ax0] * e0y) * inv;
    a1 = (p1[ax0] * e1y - p1[ax1] * e1x) * inv;
    if (a1 + b1 <= one && b1 >= zero && a1 >= zero)
        return 1;
    if (fn_827EC5A8(a0, b0, a1, b1))
        return 1;
    b2 = (p2[ax1] * e0x - p2[ax0] * e0y) * inv;
    a2 = (p2[ax0] * e1y - p2[ax1] * e1x) * inv;
    if (a2 + b2 <= one && b2 >= zero && a2 >= zero)
        return 1;
    if (fn_827EC5A8(a0, b0, a2, b2))
        return 1;
    if (!fn_827EC5A8(a1, b1, a2, b2)) {
        float dx = -p0[ax0], dy = -p0[ax1];
        return fn_827EC538(p1[ax0] + dx, p1[ax1] + dy, p2[ax0] + dx, p2[ax1] + dy, dx, dy);
    }
    return 1;
}
