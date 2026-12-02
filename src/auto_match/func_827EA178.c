extern void fn_82810328(const float *, const float *, float *);
extern float fn_82809CB0(float);
extern float fn_8280A5D8(float);
extern const float lbl_820069B4;
extern const float lbl_8200DBB4;
extern int lbl_831F13B4;

int fn_827EA178(const float *p0, const float *p1, const float *p2, const float *extents, const float *axes,
                const float *p5, float maxDist, float *hit)
{
    float a[3];
    float b[3];
    float e;
    float f;
    float magnitude;
    float epsilon;
    float tmin;
    float tmax;

    fn_82810328(p1, p5, a);
    fn_82810328(p2, p0, b);
    e = axes[0] * a[0] + axes[3] * a[1] + axes[6] * a[2];
    f = axes[0] * b[0] + axes[3] * b[1] + axes[6] * b[2];
    magnitude = fn_82809CB0(e);
    epsilon = lbl_820069B4;
    if (magnitude > epsilon) {
        float inverse = fn_8280A5D8(e);
        float h = extents[0];
        float first = (h + f) * inverse;
        float last = (f - h) * inverse;
        if (first > last) {
            tmin = last;
            tmax = first;
        } else {
            tmin = first;
            tmax = last;
        }
        if (tmin > tmax || tmax < 0.0f || tmin > maxDist) {
            return 0;
        }
    } else {
        float h = extents[0];
        if (h + f < 0.0f || h < f) {
            return 0;
        }
        tmin = lbl_8200DBB4;
        tmax = 3.402823466e+38f;
    }
    e = axes[1] * a[0] + axes[4] * a[1] + axes[7] * a[2];
    f = axes[1] * b[0] + axes[4] * b[1] + axes[7] * b[2];
    if (fn_82809CB0(e) > epsilon) {
        float inverse = fn_8280A5D8(e);
        float h = extents[1];
        float first = (h + f) * inverse;
        float last = (f - h) * inverse;
        if (first > last) {
            if (last > tmin) {
                tmin = last;
            }
            if (first < tmax) {
                tmax = first;
            }
        } else {
            if (first > tmin) {
                tmin = first;
            }
            if (last < tmax) {
                tmax = last;
            }
        }
        if (tmin > tmax || tmax < 0.0f || tmin > maxDist) {
            return 0;
        }
    } else {
        float h = extents[1];
        if (h + f < 0.0f || h < f) {
            return 0;
        }
    }
    e = axes[2] * a[0] + axes[5] * a[1] + axes[8] * a[2];
    f = axes[2] * b[0] + axes[5] * b[1] + axes[8] * b[2];
    if (fn_82809CB0(e) > epsilon) {
        float inverse = fn_8280A5D8(e);
        float h = extents[2];
        float first = (h + f) * inverse;
        float last = (f - h) * inverse;
        if (first > last) {
            if (last > tmin) {
                tmin = last;
            }
            if (first < tmax) {
                tmax = first;
            }
        } else {
            if (first > tmin) {
                tmin = first;
            }
            if (last < tmax) {
                tmax = last;
            }
        }
        if (tmin > tmax || tmax < 0.0f || tmin > maxDist) {
            return 0;
        }
    } else {
        float h = extents[2];
        if (h + f < 0.0f || h < f) {
            return 0;
        }
    }
    if (lbl_831F13B4 != 0 && tmin < 0.0f) {
        return 0;
    }
    *hit = tmin;
    return 1;
}
