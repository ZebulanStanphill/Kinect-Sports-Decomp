extern const float lbl_8200DBB4;
extern const float lbl_8205414C;
extern const float lbl_82054148;
typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec4_82BBDEA0;

extern Vec4_82BBDEA0 lbl_8316EAE0;
extern const float lbl_8205415C[3];
extern const float lbl_82054150[3];
extern const float lbl_820E118C[4];
extern const float lbl_820E117C[4];

void fn_82BBDEA0(float *outMin, float *outMax, const Vec4_82BBDEA0 *pts, unsigned int nLevels)
{
    const float *w0;
    const float *w1;
    Vec4_82BBDEA0 minC;
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
    float dx, dy, dz, len2;
    int i;

    w0 = (nLevels == 3) ? lbl_8205415C : lbl_820E118C;
    w1 = (nLevels == 3) ? lbl_82054150 : lbl_820E117C;

    minC = lbl_8316EAE0;
    minZ = minC.z;
    minY = minC.y;
    minX = minC.x;
    maxX = 0.0f;
    maxY = 0.0f;
    maxZ = 0.0f;

    for (i = 0; i < 16; i++) {
        if (pts[i].x < minX) {
            minX = pts[i].x;
        }
        if (pts[i].y < minY) {
            minY = pts[i].y;
        }
        if (pts[i].z < minZ) {
            minZ = pts[i].z;
        }
        if (pts[i].x > maxX) {
            maxX = pts[i].x;
        }
        if (pts[i].y > maxY) {
            maxY = pts[i].y;
        }
        if (pts[i].z > maxZ) {
            maxZ = pts[i].z;
        }
    }

    dx = maxX - minX;
    dy = maxY - minY;
    dz = maxZ - minZ;
    len2 = dx * dx + dy * dy + dz * dz;
    if (len2 >= lbl_8200DBB4) {
        float midX = (maxX + minX) * 0.5f;
        float midY = (maxY + minY) * 0.5f;
        float midZ = (maxZ + minZ) * 0.5f;
        float inv = 1.0f / len2;
        float sx = inv * dx;
        float sy = inv * dy;
        float sz;
        float s[4];
        float best;
        int bestIdx;

        s[3] = 0.0f;
        s[2] = 0.0f;
        s[0] = 0.0f;
        s[1] = 0.0f;
        sz = inv * dz;
        for (i = 0; i < 16; i++) {
            float tx = (pts[i].x - midX) * sx;
            float ty = (pts[i].y - midY) * sy;
            float tz = (pts[i].z - midZ) * sz;
            float d2 = (tx - ty) + tz;
            float d1 = (ty + tx) - tz;
            float d0 = (tz + ty) + tx;
            float d3 = (tx - ty) - tz;
            s[2] += d2 * d2;
            s[1] += d1 * d1;
            s[0] += d0 * d0;
            s[3] += d3 * d3;
        }

        best = s[0];
        bestIdx = 0;
        for (i = 1; i < 4; i++) {
            if (s[i] > best) {
                best = s[i];
                bestIdx = i;
            }
        }
        if (bestIdx & 2) {
            float t = minY;
            minY = maxY;
            maxY = t;
        }
        if (bestIdx & 1) {
            float t = minZ;
            minZ = maxZ;
            maxZ = t;
        }

        if (len2 >= lbl_8205414C) {
            unsigned int nM1 = nLevels - 1;
            float fnM1 = (float)nM1;
            unsigned int iter = 0;
            Vec4_82BBDEA0 pal[4];

            while (1) {
                unsigned int k;
                float s00, s01, ax0, ay0, az0, ax1, ay1, az1;

                for (k = 0; k < nLevels; k++) {
                    pal[k].x = w1[k] * maxX + w0[k] * minX;
                    pal[k].y = w1[k] * maxY + w0[k] * minY;
                    pal[k].z = w1[k] * maxZ + w0[k] * minZ;
                }

                dx = maxX - minX;
                dy = maxY - minY;
                dz = maxZ - minZ;
                len2 = dx * dx + dy * dy + dz * dz;
                if (len2 < lbl_8205414C) {
                    break;
                }

                inv = fnM1 / len2;
                sx = inv * dx;
                sy = inv * dy;
                sz = inv * dz;
                az1 = 0.0f;
                ay1 = 0.0f;
                ax1 = 0.0f;
                az0 = 0.0f;
                ay0 = 0.0f;
                ax0 = 0.0f;
                s01 = 0.0f;
                s00 = 0.0f;

                for (i = 0; i < 16; i++) {
                    float proj =
                        ((pts[i].z - minZ) * sz + (pts[i].y - minY) * sy) + (pts[i].x - minX) * sx;
                    unsigned int idx = (proj >= fnM1) ? nM1 : (unsigned int)(int)(proj + 0.5f);
                    float ex = pal[idx].x - pts[i].x;
                    float ey = pal[idx].y - pts[i].y;
                    float ez = pal[idx].z - pts[i].z;
                    float cw0 = w0[idx] * 0.125f;
                    float cw1 = w1[idx] * 0.125f;
                    s00 += w0[idx] * cw0;
                    s01 += w1[idx] * cw1;
                    ax0 += cw0 * ex;
                    ay0 += cw0 * ey;
                    az0 += cw0 * ez;
                    ax1 += cw1 * ex;
                    ay1 += cw1 * ey;
                    az1 += cw1 * ez;
                }

                if (s00 > 0.0f) {
                    float inv0 = -1.0f / s00;
                    minX += inv0 * ax0;
                    minY += inv0 * ay0;
                    minZ += inv0 * az0;
                }
                if (s01 > 0.0f) {
                    float inv1 = -1.0f / s01;
                    maxX += inv1 * ax1;
                    maxY += inv1 * ay1;
                    maxZ += inv1 * az1;
                }
                if (ax0 * ax0 < lbl_82054148 && ay0 * ay0 < lbl_82054148 &&
                    az0 * az0 < lbl_82054148 && ax1 * ax1 < lbl_82054148 &&
                    ay1 * ay1 < lbl_82054148 && az1 * az1 < lbl_82054148) {
                    break;
                }
                if (++iter >= 8) {
                    break;
                }
            }
        }
    }

    outMin[0] = minX;
    outMin[1] = minY;
    outMin[2] = minZ;
    outMax[0] = maxX;
    outMax[1] = maxY;
    outMax[2] = maxZ;
}
