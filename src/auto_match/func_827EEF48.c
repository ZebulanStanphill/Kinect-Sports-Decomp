typedef struct Vec3_827EEF48 {
    float x;
    float y;
    float z;
} Vec3_827EEF48;

extern int lbl_831F13BC[2];
extern float lbl_820069B4;

extern void fn_82810240(const Vec3_827EEF48 *a, const Vec3_827EEF48 *b, Vec3_827EEF48 *out);
extern float fn_82810280(const Vec3_827EEF48 *a, const Vec3_827EEF48 *b);
extern void fn_828102A8(const Vec3_827EEF48 *src, Vec3_827EEF48 *out, float scale);
extern float fn_82810308(const Vec3_827EEF48 *v);
extern void fn_82810328(const Vec3_827EEF48 *a, const Vec3_827EEF48 *b, Vec3_827EEF48 *out);
extern void fn_82810558(const Vec3_827EEF48 *dir, const Vec3_827EEF48 *origin, float t, Vec3_827EEF48 *out);
extern void fn_828106A0(Vec3_827EEF48 *v);
extern void fn_82810B78(const Vec3_827EEF48 *in, Vec3_827EEF48 *out);
extern int fn_827EDAD0(const Vec3_827EEF48 *center, float radius, const Vec3_827EEF48 *v0,
                       const Vec3_827EEF48 *v1, const Vec3_827EEF48 *v2);
extern int fn_827EE1F8(const Vec3_827EEF48 *origin, const Vec3_827EEF48 *dir, const Vec3_827EEF48 *e0,
                       const Vec3_827EEF48 *e1, float maxT, float *hitT);
extern int fn_827EDFA0(const Vec3_827EEF48 *axis, const Vec3_827EEF48 *edge, const Vec3_827EEF48 *origin,
                       const Vec3_827EEF48 *dir, float crossOrigin, float originBias, float crossDir,
                       float dirBias, float height, float maxT, float *bestT, Vec3_827EEF48 *hitNormal);
extern int fn_827EEDE8(const Vec3_827EEF48 *origin, const Vec3_827EEF48 *dir, const Vec3_827EEF48 *v0,
                       const Vec3_827EEF48 *v1, const Vec3_827EEF48 *v2, float radiusSq, float velLenSq,
                       float maxT, float *bestT, Vec3_827EEF48 *hitNormal);

int fn_827EEF48(const Vec3_827EEF48 *origin, float radius, const Vec3_827EEF48 *velA, const Vec3_827EEF48 *v0,
                const Vec3_827EEF48 *v1, const Vec3_827EEF48 *v2, const Vec3_827EEF48 *velB, float maxT,
                float *outT, Vec3_827EEF48 *hitNormal)
{
    Vec3_827EEF48 e0;
    Vec3_827EEF48 e1;
    Vec3_827EEF48 relOrigin;
    Vec3_827EEF48 triNormal;
    Vec3_827EEF48 relVel;
    Vec3_827EEF48 unitNormal;
    Vec3_827EEF48 tmpPos;
    Vec3_827EEF48 proj;
    float zero;
    float velDotNormal;
    int initialHit;
    int hit;
    float velLenSq;
    float bestT;
    float localT;
    float rayT;

    fn_82810328(v1, v0, &e0);
    fn_82810328(v2, v0, &e1);
    fn_82810328(origin, v0, &relOrigin);
    fn_828106A0(hitNormal);
    fn_82810240(&e0, &e1, &triNormal);

    zero = 0.0f;
    if ((lbl_831F13BC[0] & 1) != 0) {
        if (fn_82810280(&triNormal, &relOrigin) < zero) {
            return 0;
        }
    }
    if (fn_82810308(&triNormal) < 1e-4f) {
        return 0;
    }

    fn_82810328(velA, velB, &relVel);
    velDotNormal = fn_82810280(&relVel, &triNormal);
    if ((lbl_831F13BC[0] & 2) != 0) {
        if (velDotNormal >= zero) {
            return 0;
        }
    }

    initialHit = fn_827EDAD0(origin, radius, v0, v1, v2);
    velLenSq = fn_82810308(&relVel);
    hit = 0;
    if (velLenSq < lbl_820069B4) {
        if (initialHit != 0) {
            *outT = zero;
            return 1;
        }
        return 0;
    }

    fn_82810B78(&triNormal, &unitNormal);
    if (fn_82810280(&relOrigin, &unitNormal) > radius) {
        if (velDotNormal > zero) {
            return 0;
        }
        fn_82810558(&relVel, &relOrigin, maxT, &tmpPos);
        if (fn_82810280(&tmpPos, &unitNormal) > radius) {
            return 0;
        }
    } else if (fn_82810280(&relOrigin, &unitNormal) < -radius) {
        if (velDotNormal < zero) {
            return 0;
        }
        fn_82810558(&relVel, &relOrigin, maxT, &tmpPos);
        if (fn_82810280(&tmpPos, &unitNormal) < -radius) {
            return 0;
        }
    }

    fn_82810558(&unitNormal, &relOrigin, -radius, &tmpPos);
    bestT = maxT;
    localT = maxT;
    if (fn_82810280(&tmpPos, &unitNormal) >= -radius) {
        if (fn_827EE1F8(&tmpPos, &e0, &e1, &relVel, maxT, &rayT) != 0) {
            if (rayT <= maxT && (lbl_831F13BC[1] == 0 || rayT >= zero)) {
                *hitNormal = unitNormal;
                localT = rayT;
                bestT = rayT;
                hit |= 1;
            }
        }
    }

    fn_82810558(&unitNormal, &relOrigin, radius, &tmpPos);
    if (fn_82810280(&tmpPos, &unitNormal) <= radius && lbl_831F13BC[0] == 0) {
        if (fn_827EE1F8(&tmpPos, &e0, &e1, &relVel, maxT, &rayT) != 0) {
            if (rayT <= bestT && (lbl_831F13BC[1] == 0 || rayT >= zero)) {
                *hitNormal = unitNormal;
                localT = rayT;
                bestT = rayT;
                hit |= 1;
                fn_828102A8(hitNormal, hitNormal, -1.0f);
            }
        }
    }

    if (hit == 0) {
        float crossOrigin;
        float crossDir;
        float rSq;
        float dirBias;
        float originBias;
        float e0LenSq;
        float e1LenSq;
        float e0DotE1;
        float e2LenSq;
        float crossOrigin2;
        Vec3_827EEF48 perp1;
        Vec3_827EEF48 perp0;
        Vec3_827EEF48 perp2;
        Vec3_827EEF48 e2;

        crossOrigin = fn_82810280(&unitNormal, &relOrigin);
        crossDir = fn_82810280(&unitNormal, &relVel);
        rSq = radius * radius;
        dirBias = crossDir * crossDir;
        originBias = crossOrigin * crossOrigin - rSq;
        e0LenSq = fn_82810308(&e0);
        e1LenSq = fn_82810308(&e1);
        e0DotE1 = fn_82810280(&e0, &e1);

        perp0.x = e0.x * e0DotE1 - e1.x * e0LenSq;
        perp1.x = e0.x * e1LenSq - e1.x * e0DotE1;
        perp0.y = e0.y * e0DotE1 - e1.y * e0LenSq;
        perp1.y = e0.y * e1LenSq - e1.y * e0DotE1;
        perp0.z = e0.z * e0DotE1 - e1.z * e0LenSq;
        perp1.z = e0.z * e1LenSq - e1.z * e0DotE1;

        fn_82810328(&perp1, &perp0, &perp2);
        fn_82810328(&e1, &e0, &e2);
        e2LenSq = fn_82810308(&e2);
        fn_82810328(&relOrigin, &e0, &tmpPos);

        if (fn_827EDFA0(&e0, &perp0, &relOrigin, &relVel, crossOrigin, originBias, crossDir, dirBias, e0LenSq,
                        maxT, &localT, hitNormal) != 0) {
            if (lbl_831F13BC[1] == 0 || localT >= zero) {
                hit |= 1;
                maxT = localT;
            }
        }
        if (fn_827EDFA0(&e1, &perp1, &relOrigin, &relVel, crossOrigin, originBias, crossDir, dirBias, e1LenSq,
                        maxT, &localT, hitNormal) != 0) {
            if (lbl_831F13BC[1] == 0 || localT >= zero) {
                hit |= 1;
                maxT = localT;
            }
        }
        crossOrigin2 = fn_82810280(&tmpPos, &unitNormal);
        if (fn_827EDFA0(&e2, &perp2, &tmpPos, &relVel, crossOrigin2, crossOrigin2 * crossOrigin2 - rSq,
                        crossDir, dirBias, e2LenSq, maxT, &localT, hitNormal) != 0) {
            if (lbl_831F13BC[1] == 0 || localT >= zero) {
                hit |= 1;
                maxT = localT;
            }
        }
        if (fn_827EEDE8(origin, &relVel, v0, v1, v2, rSq, velLenSq, maxT, &localT, hitNormal) != 0) {
            if (lbl_831F13BC[1] == 0 || localT >= zero) {
                hit |= 1;
                maxT = localT;
            }
        }
        bestT = maxT;
    }

    if (bestT < zero && initialHit == 0) {
        return 0;
    }
    if (initialHit != 0) {
        *outT = bestT;
        return 1;
    }
    if (lbl_831F13BC[0] != 0) {
        float d = fn_82810280(hitNormal, &unitNormal);
        if (d < zero) {
            fn_828102A8(&unitNormal, &proj, d);
            fn_82810328(hitNormal, &proj, hitNormal);
            fn_82810B78(hitNormal, hitNormal);
        }
    }
    if (hit != 0) {
        *outT = bestT;
        return 1;
    }
    return 0;
}
