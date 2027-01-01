extern void fn_82810328(const float *, const float *, float *);
extern float fn_82810308(const float *);
extern float fn_82810280(const float *, const float *);
extern int fn_827EC970(const float *, float, const float *, const float *);
extern int fn_827EA030(const float *, const float *, const float *, const float *, const float *, float,
                       float *);
extern float fn_827EDE70(float, float, float);
extern int fn_8280A5E8(float);
extern int fn_827EDED0(float, float, float, float, float *);
extern int lbl_831F13C0;

int fn_827EE7C8(const float *center, float radius, const float *end, const float *lo, const float *hi,
                const float *start, float limit, float *out)
{
    float time, root;
    float dir[3], offset[3], upper[3], lower[3], closest[3];
    float x, y, z, len, r2, proj, c;
    unsigned char inside;
    int hit;
    float lengthSquared;
    fn_82810328(end, start, dir);
    lengthSquared = fn_82810308(dir);
    if (lengthSquared < 1e-6f) {
        if (!fn_827EC970(center, radius, lo, hi))
            return 0;
        goto initial;
    }
    upper[0] = hi[0] + radius;
    lower[0] = lo[0] - radius;
    upper[1] = hi[1] + radius;
    upper[2] = hi[2] + radius;
    lower[1] = lo[1] - radius;
    lower[2] = lo[2] - radius;
    if (fn_827EA030(center, end, lower, upper, start, limit, &time)) {
        if (fn_827EC970(center, radius, lo, hi)) {
        initial:
            *out = 0.0f;
            return 1;
        }
        x = dir[0] * time + center[0];
        y = dir[1] * time + center[1];
        z = dir[2] * time + center[2];
        inside = 0;
        if (x >= lo[0] && x <= hi[0])
            inside++;
        if (y >= lo[1] && y <= hi[1])
            inside++;
        if (z >= lo[2] && z <= hi[2])
            inside++;
        if (inside >= 2) {
            *out = time;
            return 1;
        }
        closest[0] = fn_827EDE70(lo[0], hi[0], x);
        closest[1] = fn_827EDE70(lo[1], hi[1], y);
        closest[2] = fn_827EDE70(lo[2], hi[2], z);
        fn_82810328(center, closest, offset);
        time = limit;
        r2 = radius * radius;
        hit = 0;
        len = dir[0] * dir[0] + dir[2] * dir[2];
        if (!fn_8280A5E8(len)) {
            proj = offset[0] * dir[0] + offset[2] * dir[2];
            c = offset[0] * offset[0] + offset[2] * offset[2] - r2;
            if (fn_827EDED0(len, proj, c, time, &root)) {
                float p = root * dir[1] + center[1];
                if ((!lbl_831F13C0 || root >= 0.0f) && p >= lo[1] && p <= hi[1]) {
                    time = root;
                    hit = 1;
                }
            }
        }
        len = dir[1] * dir[1] + dir[2] * dir[2];
        if (!fn_8280A5E8(len)) {
            proj = offset[2] * dir[2] + offset[1] * dir[1];
            c = offset[2] * offset[2] + offset[1] * offset[1] - r2;
            if (fn_827EDED0(len, proj, c, time, &root)) {
                float p = root * dir[0] + center[0];
                if ((!lbl_831F13C0 || root >= 0.0f) && p >= lo[0] && p <= hi[0]) {
                    time = root;
                    hit = 1;
                }
            }
        }
        len = dir[0] * dir[0] + dir[1] * dir[1];
        if (!fn_8280A5E8(len)) {
            proj = offset[0] * dir[0] + offset[1] * dir[1];
            c = offset[0] * offset[0] + offset[1] * offset[1] - r2;
            if (fn_827EDED0(len, proj, c, time, &root)) {
                float p = root * dir[2] + center[2];
                if ((!lbl_831F13C0 || root >= 0.0f) && p >= lo[2] && p <= hi[2]) {
                    time = root;
                    hit = 1;
                }
            }
        }
        if (hit) {
            *out = time;
            return 1;
        }
        c = fn_82810308(offset) - r2;
        proj = fn_82810280(dir, offset);
        return fn_827EDED0(fn_82810308(dir), proj, c, limit, out);
    } else
        return 0;
}
