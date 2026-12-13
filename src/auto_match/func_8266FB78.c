/* Visibility test of the mip-chain presenter (called by fn_82670438): returns 1 when any node of its
   list is on screen for player 0's camera, or for player 1's when two players are active. A node
   counts as visible when the view origin lies inside its radius in the view plane, or when the point
   of its circle nearest to the view axis projects inside the [-1, 1] clip square. An empty list also
   returns 1. */

#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8266FB78 {
    __vector4 r[4];
} Matrix_8266FB78;

typedef struct Node_8266FB78 {
    char pad00[0x10];
    __vector4 position;         /* 0x10 */
    float radius;               /* 0x20 */
    struct Node_8266FB78 *next; /* 0x24 */
} Node_8266FB78;

typedef struct Presenter_8266FB78 {
    char pad00[0xec];
    Node_8266FB78 *nodes; /* 0xec */
} Presenter_8266FB78;

extern Matrix_8266FB78 *fn_825457D8(int view);
extern Matrix_8266FB78 *fn_825457A0(int view);
extern int fn_82560690(int type);
extern float __fres(float);

/* v.xyz * m with w cleared (v77 is the reserved zero register, v67 the reserved w mask). */
static __forceinline __vector4 TransformPoint(__vector4 v, Matrix_8266FB78 m)
{
    __vector4 r, zero, mask;

    r = __vmaddfp(__vspltw(v, 2), m.r[2], m.r[3]);
    r = __vmaddfp(__vspltw(v, 1), m.r[1], r);
    r = __vmaddfp(__vspltw(v, 0), m.r[0], r);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(r, zero, mask);
}

/* Estimated length of v.xy, replicated. */
static __forceinline __vector4 Length2(__vector4 v)
{
    __vector4 zero, d, rsq, isZero;

    zero = __vspltisw(0);
    d = __vsldoi(zero, v, 8);
    d = __vmsum4fp(d, d);
    rsq = __vrsqrtefp(d);
    isZero = __vcmpeqfp(d, zero);
    return __vsel(__vmulfp(d, rsq), d, isZero);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 ReplicatePtr(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

static __forceinline Matrix_8266FB78 Transpose(const Matrix_8266FB78 *m)
{
    Matrix_8266FB78 p;
    Matrix_8266FB78 t;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    t.r[0] = __vmrghw(p.r[0], p.r[1]);
    t.r[1] = __vmrglw(p.r[0], p.r[1]);
    t.r[2] = __vmrghw(p.r[2], p.r[3]);
    t.r[3] = __vmrglw(p.r[2], p.r[3]);
    return t;
}

/* v * m for a full 4-component vector, as four dot products with the transposed matrix. */
static __forceinline __vector4 Transform(__vector4 v, const Matrix_8266FB78 *m)
{
    Matrix_8266FB78 t = Transpose(m);
    __vector4 dot[4];

    dot[0] = __vmsum4fp(v, t.r[0]);
    dot[1] = __vmsum4fp(v, t.r[1]);
    dot[2] = __vmsum4fp(v, t.r[2]);
    dot[3] = __vmsum4fp(v, t.r[3]);
    dot[0] = __vmrghw(dot[0], dot[2]);
    dot[1] = __vmrghw(dot[1], dot[3]);
    return __vmrghw(dot[0], dot[1]);
}

static __forceinline int AnyVisible(Presenter_8266FB78 *self, int view)
{
    Matrix_8266FB78 *viewMatrix = fn_825457D8(view);
    Matrix_8266FB78 *projection = fn_825457A0(view);
    Node_8266FB78 *node;

    for (node = self->nodes; node != 0; node = node->next) {
        __vector4 p = TransformPoint(node->position, *viewMatrix);
        float radius = node->radius;
        float depth = p.z;

        if (depth <= radius) {
            __vector4 length = Length2(p);
            __vector4 edge;
            __vector4 clip;

            if (length.x < radius) {
                return 1;
            }
            edge = __vsubfp(p, __vmulfp(__vmulfp(p, __vrefp(length)), ReplicatePtr(&node->radius)));
            edge.z = depth;
            edge.w = 1.0f;
            clip = Transform(edge, projection);
            clip = __vmulfp(clip, Replicate(__fres(clip.w)));
            if (clip.x > -1.0f && clip.x < 1.0f && clip.y > -1.0f && clip.y < 1.0f) {
                return 1;
            }
        }
    }
    return 0;
}

int fn_8266FB78(Presenter_8266FB78 *self)
{
    if (self->nodes == 0) {
        return 1;
    }
    if (AnyVisible(self, 0)) {
        return 1;
    }
    if (fn_82560690(2) > 1) {
        if (AnyVisible(self, 1)) {
            return 1;
        }
    }
    return 0;
}
