#include "havok/hkTransform.h"

struct Impl_826050B8;

struct ImplVt_826050B8 {
    void *copy;
    void (*call)(Impl_826050B8 *self, int id, int arg, void *transform, void *a, void *b, void *c, void *d);
};

struct Impl_826050B8 {
    ImplVt_826050B8 *vt;
};

struct Function_826050B8 {
    int storage[4];
    Impl_826050B8 *impl;
};

struct Owner_826050B8 {
    char pad0[0x10];
    int id; /* 0x10 */
    char pad14[0x5c];
    Function_826050B8 onChange; /* 0x70 */
    char pad84[0xc0];
    unsigned int mask; /* 0x144 */
};

struct Pose_826050B8 {
    char pad00[0x28];
    float a;
    float b;
    float c[4];
    float d[4];
    char transform[0x40];
};

struct Body_826050B8 {
    char pad00[0x10];
    hkVector4 offset;   /* 0x10 */
    hkVector4 position; /* 0x20 */
    char pad30[0x10];
    signed char pointCount; /* 0x40 */
    char pad41;
    signed char enabled; /* 0x42 */
    char pad43[2];
    unsigned char state; /* 0x45 */
    short flags;         /* 0x46 */
    char pad48[8];
    hkVector4 points[32]; /* 0x50 */
    Pose_826050B8 pose;   /* 0x250 */
    char pad2E0[0x1d4];
    unsigned int mask; /* 0x4b4 */
    char pad4B8[8];
    hkVector4 worldOffset;    /* 0x4c0 */
    hkVector4 worldPosition;  /* 0x4d0 */
    hkVector4 worldPoints[8]; /* 0x4e0 */
};

struct BodyRange_826050B8 {
    Body_826050B8 *begin;
    Body_826050B8 *end;
};

extern "C" __declspec(noreturn) void fn_82F63108(void);

static __forceinline void Call_826050B8(Function_826050B8 *f, int id, int arg, void *transform, void *a,
                                        void *b, void *c, void *d)
{
    if (!f->impl)
        fn_82F63108();
    f->impl->vt->call(f->impl, id, arg, transform, a, b, c, d);
}

static __forceinline void AddOffset(hkVector4 &point, const hkVector4 &offset)
{
    point.m_quad = __vaddfp(point.m_quad, offset.m_quad);
}

extern "C" void fn_826050B8(Owner_826050B8 *owner, int arg, const hkTransform *transform,
                            BodyRange_826050B8 *range)
{
    Body_826050B8 *body = range->begin;
    Body_826050B8 *end = range->end;
    for (; body < end; ++body) {
        if ((body->mask & owner->mask) == 0 || body->enabled <= 0)
            continue;

        int flags = body->flags;
        if ((unsigned int)(flags & 0x87) == 0x87)
            continue;

        if (!(flags & 1)) {
            body->worldOffset.setTransformedPos(*transform, body->offset);
            flags |= 1;
        }
        if (!(flags & 4)) {
            hkVector4 sum;
            sum.m_quad = __vaddfp(body->position.m_quad, body->offset.m_quad);
            body->worldPosition.setTransformedPos(*transform, sum);
            flags |= 4;
        }
        if (!(flags & 2)) {
            for (int i = 0; i < body->pointCount; ++i) {
                hkVector4 point;
                point.m_quad = body->points[i].m_quad;
                AddOffset(point, body->offset);
                point.setTransformedPos(*transform, point);
                body->worldPoints[i].m_quad = point.m_quad;
            }
            flags |= 2;
        }
        if (!(flags & 0x80)) {
            unsigned int state = body->state ^ 2;
            if (state & 7) {
                Pose_826050B8 *pose = &body->pose;
                Call_826050B8(&owner->onChange, owner->id, arg, pose->transform, &pose->a, &pose->b, pose->c,
                              pose->d);
            }
            flags |= 0x80;
            body->state = (unsigned char)state;
        }
        body->flags = (short)flags;
    }
}
