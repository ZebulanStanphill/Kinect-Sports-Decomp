/* Per-frame update of a tracked body: stores the frame id, smooths the length between joints 1
   and 3 into the running scale (0.8 old + 0.2 new, or the new length when unset), then for the
   joint pairs (11, 9) and (7, 5), when both joints are tracked (non-zero), initialises a path query
   (fn_829F4728), runs it (fn_829F48D8) and applies the result (fn_829F3BB8). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfpR(__vector4 a, __vector4 b, unsigned int *cr);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Query_829F4980 {
    char pad[0xa0];
} Query_829F4980;

typedef struct Body_829F4980 {
    Query_829F4980 query0;       /* 0x000 */
    Query_829F4980 query1;       /* 0x0a0 */
    float scale;                 /* 0x140 */
    short frame;                 /* 0x144 */
} Body_829F4980;

typedef struct Work_829F4980 {
    char pad[0x248];
} Work_829F4980;

extern void fn_829F4728(int startIndex, int targetIndex, const Body_829F4980 *config,
                        const __vector4 *points, Query_829F4980 *query, Work_829F4980 *work);
extern void fn_829F48D8(void *a, void *b, Body_829F4980 *body, Query_829F4980 *query, Work_829F4980 *work);
extern void fn_829F3BB8(void *c, void *d, void *a, void *b, Body_829F4980 *body, Query_829F4980 *query,
                        Work_829F4980 *work);

static __forceinline int Vector4Equal(__vector4 a, __vector4 b)
{
    unsigned int cr;
    __vcmpeqfpR(a, b, &cr);
    return (cr & 0x80) == 0x80;
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_829F4980(void *a, void *b, void *c, void *d, short frame, const __vector4 *joints,
                Body_829F4980 *body)
{
    __vector4 zero = __vspltisw(0);
    __vector4 length;
    Work_829F4980 work;

    body->frame = frame;
    if (!Vector4Equal(joints[1], zero) && !Vector4Equal(joints[3], zero)) {
        length = Length3(__vsubfp(joints[3], joints[1]));
        if (body->scale == 0.0f)
            body->scale = length.vector4_f32[0];
        else
            body->scale = body->scale * 0.8f + length.vector4_f32[0] * 0.2f;
    }
    if (!Vector4Equal(joints[11], zero) && !Vector4Equal(joints[9], zero)) {
        fn_829F4728(11, 9, body, joints, &body->query1, &work);
        fn_829F48D8(a, b, body, &body->query1, &work);
        fn_829F3BB8(c, d, a, b, body, &body->query1, &work);
    }
    if (!Vector4Equal(joints[7], zero) && !Vector4Equal(joints[5], zero)) {
        fn_829F4728(7, 5, body, joints, &body->query0, &work);
        fn_829F48D8(a, b, body, &body->query0, &work);
        fn_829F3BB8(c, d, a, b, body, &body->query0, &work);
    }
    return 0;
}
