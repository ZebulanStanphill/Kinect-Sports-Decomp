/* Test a moving point against the rounded ends and side of a tapered solid. */
typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    float m[4][4];
} Matrix;

extern float lbl_83156AAC;
extern float fn_82809558(float);
extern void fn_8280BCC0(Matrix *, float, float, float, float, float, float, float, float, float);
extern void fn_8280CED8(Matrix *, Matrix *);
extern void fn_8280AD30(Matrix *, Vec *, Vec *);
extern float fn_82810308(Vec *);
extern int fn_827E8AA0(float, float, float, Vec *, Vec *, Vec *, int *);
extern int fn_827E8798(float, float, float, Vec *, int *);
extern void fn_82810B78(Vec *, Vec *);
extern void fn_82810558(Vec *, Vec *, float, Vec *);
extern void fn_828102A8(Vec *, Vec *, float);
extern void fn_828105C8(Vec *, float, float, float);
extern int fn_827E9A68(Vec *, Vec *, Vec *, float, Vec *, float, float *);
extern void fn_82810208(Vec *, Vec *, Vec *);
extern int fn_827E8DD0(float, float, float, Vec *, Vec *, float *);
extern void fn_82810328(Vec *, Vec *, Vec *);
extern void fn_82810240(Vec *, Vec *, Vec *);

int fn_827E9418(float bottom, float top, float height, Vec *pos, Vec *angles, Vec *origin, Vec *velocity,
                float duration, Vec *hit, Vec *normal, float *outTime)
{
    float t = 0.0f;
    float slope = (bottom - top) / height;
    Matrix world, rotation, inverse, inverseRotation;
    Vec start, delta, end, zero, upper, lower, upperHit, lowerHit, finish;
    Vec radial, bottomEdge, topEdge, side, cross;
    int region, inside, endsInside, part;
    float best, time;
    fn_82809558(1.0f - slope * slope);
    fn_8280BCC0(&world, 1, 1, 1, angles->x, angles->y, angles->z, pos->x, pos->y, pos->z);
    fn_8280BCC0(&rotation, 1, 1, 1, angles->x, angles->y, angles->z, 0, 0, 0);
    fn_8280CED8(&world, &inverse);
    fn_8280CED8(&rotation, &inverseRotation);
    fn_8280AD30(&inverse, origin, &start);
    if (fn_82810308(velocity) <= lbl_83156AAC) {
        if (!fn_827E8AA0(top, bottom, height, &start, hit, normal, &region))
            goto miss;
    } else {
        fn_82810558(velocity, origin, duration, &end);
        fn_8280AD30(&inverse, &end, &end);
        inside = fn_827E8AA0(top, bottom, height, &start, hit, normal, &region);
        endsInside = fn_827E8798(top, bottom, height, &end, &region);
        if (inside) {
            if (!endsInside)
                goto miss;
        } else
            goto sweep;
    }
    *outTime = 0;
    fn_8280AD30(&world, hit, hit);
    fn_8280AD30(&rotation, normal, normal);
    fn_82810B78(normal, normal);
    return 1;
sweep:
    fn_828102A8(velocity, &delta, duration);
    fn_8280AD30(&inverseRotation, &delta, &delta);
    best = 1;
    part = 0;
    fn_828105C8(&zero, 0, 0, 0);
    upper.x = 0;
    upper.y = height;
    upper.z = 0;
    if (fn_827E9A68(&start, &delta, &upper, top, &zero, 1, &t)) {
        fn_82810558(&delta, &start, t, &upperHit);
        if (upperHit.y > height) {
            best = t;
            part = 1;
        }
    }
    lower.x = 0;
    lower.y = 0;
    lower.z = 0;
    if (fn_827E9A68(&start, &delta, &lower, bottom, &zero, 1, &t)) {
        fn_82810558(&delta, &start, t, &lowerHit);
        if (t < best && lowerHit.y < 0) {
            part = 2;
            best = t;
        }
    }
    fn_82810208(&start, &delta, &finish);
    if (fn_827E8DD0(bottom, top, height, &start, &delta, &t) && t > 0 && t < best) {
        part = 3;
        best = t;
    }
    if (!part)
        goto miss;
    time = best * duration;
    if (time >= duration)
        goto miss;
    fn_82810558(velocity, &start, time, hit);
    if (part != 1) {
        if (part != 2) {
            radial.x = hit->x;
            radial.z = hit->z;
            radial.y = 0;
            fn_82810B78(&radial, &radial);
            bottomEdge.x = radial.x * bottom;
            bottomEdge.y = 0;
            bottomEdge.z = radial.z * bottom;
            topEdge.x = radial.x * top;
            topEdge.y = height;
            topEdge.z = radial.z * top;
            fn_82810328(&bottomEdge, &topEdge, &side);
            fn_82810240(&side, &bottomEdge, &cross);
            fn_82810240(&cross, &side, normal);
        } else
            fn_82810328(&lowerHit, &lower, normal);
    } else
        fn_82810328(&upperHit, &upper, normal);
    fn_8280AD30(&world, hit, hit);
    fn_8280AD30(&rotation, normal, normal);
    fn_82810B78(normal, normal);
    *outTime = time;
    return 1;
miss:
    return 0;
}
