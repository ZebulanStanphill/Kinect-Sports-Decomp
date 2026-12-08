typedef struct {
    float x;
    float y;
    float z;
} Vec3_827EA708;

extern void fn_82810558(const Vec3_827EA708 *, const Vec3_827EA708 *, float, Vec3_827EA708 *);
extern void fn_82810328(const Vec3_827EA708 *, const Vec3_827EA708 *, Vec3_827EA708 *);
extern void fn_82810240(const Vec3_827EA708 *, const Vec3_827EA708 *, Vec3_827EA708 *);
extern int fn_82810470(const Vec3_827EA708 *);
extern void fn_82810B78(const Vec3_827EA708 *, Vec3_827EA708 *);
extern float fn_82810280(const Vec3_827EA708 *, const Vec3_827EA708 *);
extern float fn_8280A5D8(float);
extern int lbl_831F13B4;

int fn_827EA708(const Vec3_827EA708 *origin, float scale, const Vec3_827EA708 *direction,
                const Vec3_827EA708 *first, const Vec3_827EA708 *second, const Vec3_827EA708 *third,
                const Vec3_827EA708 *firstDelta, const Vec3_827EA708 *secondDelta,
                const Vec3_827EA708 *thirdDelta, const Vec3_827EA708 *reference, float limit, float *distance,
                Vec3_827EA708 *normal)
{
    Vec3_827EA708 point;
    Vec3_827EA708 cross;
    Vec3_827EA708 a;
    Vec3_827EA708 ab;
    Vec3_827EA708 b;
    Vec3_827EA708 c;
    Vec3_827EA708 offset;
    Vec3_827EA708 ray;
    Vec3_827EA708 ac;
    Vec3_827EA708 bc;
    float separation;
    float approach;
    float hit;
    int result;

    fn_82810558(firstDelta, first, scale, &a);
    fn_82810558(secondDelta, second, scale, &b);
    fn_82810558(thirdDelta, third, scale, &c);
    fn_82810328(&b, &a, &ab);
    fn_82810328(&c, &a, &ac);
    fn_82810328(&c, &b, &bc);
    fn_82810240(&ab, &ac, normal);
    result = fn_82810470(normal);
    if (result != 0) {
        result = 0;
        goto done;
    }
    fn_82810B78(normal, normal);
    fn_82810328(direction, reference, &ray);
    fn_82810328(origin, &a, &offset);
    separation = fn_82810280(&offset, normal);
    approach = fn_82810280(&ray, normal);
    if (approach >= 0.0f || separation < -(scale * 2.0f) || approach * limit + separation > 0.0f)
        goto done;

    hit = -(fn_8280A5D8(approach) * separation);
    fn_82810558(&ray, &offset, hit, &point);
    fn_82810240(normal, &ab, &cross);
    if (fn_82810280(&cross, &point) < 0.0f)
        goto done;
    fn_82810240(&ac, normal, &cross);
    if (fn_82810280(&cross, &point) < 0.0f)
        goto done;
    fn_82810240(normal, &bc, &cross);
    fn_82810328(&point, &ab, &point);
    if (fn_82810280(&cross, &point) < 0.0f)
        goto done;
    if (lbl_831F13B4 != 0 && hit < 0.0f)
        goto done;
    *distance = hit;
    result = 1;
done:
    return result;
}
