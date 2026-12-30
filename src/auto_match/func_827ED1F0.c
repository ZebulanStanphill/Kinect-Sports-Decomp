typedef struct Vec3_827ED1F0 {
    float v[3];
} Vec3_827ED1F0;

extern int fn_827ECB80(const float *v0, const float *v1, const float *v2, const float *u0,
                       const float *edge0, const float *edge1, const float *normal);
extern float fn_82809CB0(float x);
extern void fn_82810240(const float *a, const float *b, float *out);
extern float fn_82810280(const float *a, const float *b);
extern float fn_82810308(const float *a);
extern void fn_82810328(const float *a, const float *b, float *out);
extern void fn_82810558(const float *a, const float *b, float t, float *out);

int fn_827ED1F0(const float *v0, const float *v1, const float *v2, const float *u0,
                const float *u1, const float *u2)
{
    float normal[3];
    float p0[3];
    float p1[3];
    const float *verts[3];
    float dist[3];
    float edge0[3];
    float edge1[3];
    float planeD;
    float d0;
    float d1;
    float d2;
    unsigned short solo;
    unsigned short other0;
    unsigned short other1;
    unsigned short ax0;
    unsigned short ax1;
    float e0x, e0y, e1x, e1y;
    float det, sign, absDet;
    float a0, b0, a1, b1;
    float dx, dy, cross;

    verts[0] = v0;
    verts[1] = v1;
    verts[2] = v2;

    fn_82810328(u1, u0, edge0);
    fn_82810328(u2, u0, edge1);
    fn_82810240(edge0, edge1, normal);

    planeD = -fn_82810280(normal, u0);
    d0 = fn_82810280(normal, v0) + planeD;
    dist[0] = d0;
    d1 = fn_82810280(normal, v1) + planeD;
    dist[1] = d1;
    d2 = fn_82810280(normal, v2) + planeD;
    dist[2] = d2;

    if (d0 * d0 + (d2 * d2 + d1 * d1) < fn_82810308(normal) * 1e-6f) {
        return fn_827ECB80(v0, v1, v2, u0, edge0, edge1, normal);
    }

    if (d0 > 0.0f && d1 > 0.0f && d2 > 0.0f) {
        return 0;
    }
    if (d0 < 0.0f && d1 < 0.0f && d2 < 0.0f) {
        return 0;
    }

    if (d1 * d0 > 0.0f) {
        solo = 2;
        other0 = 0;
        other1 = 1;
    } else if (d2 * d0 > 0.0f) {
        solo = 1;
        other0 = 0;
        other1 = 2;
    } else {
        solo = 0;
        other0 = 1;
        other1 = 2;
    }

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

    fn_82810328(verts[other0], verts[solo], p0);
    fn_82810558(p0, verts[solo], dist[solo] / (dist[solo] - dist[other0]), p0);
    fn_82810328(p0, u0, p0);

    det = e0x * e1y - e0y * e1x;
    sign = det < 0.0f ? -1.0f : 1.0f;
    absDet = sign * det;

    b0 = (p0[ax1] * e0x - p0[ax0] * e0y) * sign;
    a0 = (p0[ax0] * e1y - p0[ax1] * e1x) * sign;
    if (a0 + b0 <= absDet && b0 >= 0.0f && a0 >= 0.0f) {
        return 1;
    }

    fn_82810328(verts[other1], verts[solo], p1);
    fn_82810558(p1, verts[solo], dist[solo] / (dist[solo] - dist[other1]), p1);
    fn_82810328(p1, u0, p1);

    b1 = (p1[ax1] * e0x - p1[ax0] * e0y) * sign;
    a1 = (p1[ax0] * e1y - p1[ax1] * e1x) * sign;
    if (a1 + b1 <= absDet && b1 >= 0.0f && a1 >= 0.0f) {
        return 1;
    }

    dx = a0 - a1;
    dy = b0 - b1;
    if (fn_82809CB0(dx) < fn_82809CB0(dy)) {
        float tmp;
        tmp = dx;
        dx = dy;
        dy = tmp;
        tmp = a0;
        a0 = b0;
        b0 = tmp;
        tmp = a1;
        a1 = b1;
        b1 = tmp;
    }

    cross = dx * b0 - dy * a0;
    if (dx > 0.0f) {
        if (cross >= 0.0f && cross <= dx * absDet && a1 * a0 <= 0.0f) {
            return 1;
        }
    } else {
        if (cross <= 0.0f && cross >= dx * absDet && a1 * a0 <= 0.0f) {
            return 1;
        }
    }

    if (dy > 0.0f) {
        if (cross <= 0.0f && -cross <= dy * absDet && b1 * b0 <= 0.0f) {
            return 1;
        }
    } else {
        if (cross >= 0.0f && -cross >= dy * absDet && b1 * b0 <= 0.0f) {
            return 1;
        }
    }

    return 0;
}
