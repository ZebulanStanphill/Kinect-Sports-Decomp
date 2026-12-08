typedef struct Vec_8305E888 {
    float v[4];
} Vec_8305E888;

typedef struct Box_8305E888 {
    int w[8];
} Box_8305E888;

typedef struct Shape_8305E888 {
    char pad[0x28];
    void *pts;
    int *idx;
    int count;
    Vec_8305E888 normal;
} Shape_8305E888;

extern float lbl_82005C8C;

extern void fn_8305D7D0(Shape_8305E888 *s, Box_8305E888 *box);
extern int fn_83066810(Box_8305E888 *box, Shape_8305E888 *s, float f, int flags);
extern void fn_8305F778(void *pts, int index, Vec_8305E888 *out);
extern void fn_82810328(Vec_8305E888 *a, Vec_8305E888 *b, Vec_8305E888 *out);
extern void fn_82810B78(Vec_8305E888 *in, Vec_8305E888 *out);
extern void fn_82810240(Vec_8305E888 *a, Vec_8305E888 *b, Vec_8305E888 *out);
extern float fn_82810280(Vec_8305E888 *a, Vec_8305E888 *b);

static __forceinline unsigned char Overlaps_8305E888(float min1, float max1, float min2, float max2)
{
    if ((min2 > min1 && min2 < max1) || (max2 > min1 && max2 < max1) ||
        (min2 <= min1 && max2 >= max1)) {
        return 1;
    }
    return 0;
}

int fn_8305E888(Shape_8305E888 *a, Shape_8305E888 *b, float f)
{
    Box_8305E888 boxA;
    Box_8305E888 boxB;
    Vec_8305E888 p0;
    Vec_8305E888 p1;
    Vec_8305E888 edge;
    Vec_8305E888 axis;
    Vec_8305E888 q1;
    Vec_8305E888 d1;
    Vec_8305E888 q2;
    Vec_8305E888 d2;
    Shape_8305E888 *s;
    Shape_8305E888 *o;
    int pass;
    int i;
    int k;
    int next;
    float t;
    float lowest;
    float highest;
    float min1;
    float max1;
    float min2;
    float max2;

    fn_8305D7D0(a, &boxA);
    fn_8305D7D0(b, &boxB);
    if (fn_83066810(&boxA, b, f, 0) == 3 && fn_83066810(&boxB, a, f, 0) == 3) {
        lowest = lbl_82005C8C;
        highest = 3.402823466e+38f;
        for (pass = 0; pass < 2; pass++) {
            if (pass == 0) {
                s = a;
                o = b;
            } else {
                s = b;
                o = a;
            }
            for (i = 0; i < s->count; i++) {
                next = (i + 1 == s->count) ? 0 : i + 1;
                fn_8305F778(s->pts, s->idx[i], &p0);
                fn_8305F778(s->pts, s->idx[next], &p1);
                fn_82810328(&p1, &p0, &edge);
                fn_82810B78(&edge, &edge);
                fn_82810240(&edge, &s->normal, &axis);
                min1 = highest;
                max1 = lowest;
                min2 = highest;
                max2 = lowest;
                for (k = 0; k < s->count; k++) {
                    fn_8305F778(s->pts, s->idx[k], &q1);
                    fn_82810328(&q1, &p0, &d1);
                    t = fn_82810280(&axis, &d1);
                    if (t < min1) {
                        min1 = t;
                    }
                    if (t > max1) {
                        max1 = t;
                    }
                }
                for (k = 0; k < o->count; k++) {
                    fn_8305F778(o->pts, o->idx[k], &q2);
                    fn_82810328(&q2, &p0, &d2);
                    t = fn_82810280(&axis, &d2);
                    if (t < min2) {
                        min2 = t;
                    }
                    if (t > max2) {
                        max2 = t;
                    }
                }
                if (!Overlaps_8305E888(min1, max1, min2, max2)) {
                    return 0;
                }
            }
        }
        return 1;
    }
    return 0;
}
