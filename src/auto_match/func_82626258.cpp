// Moves one debris piece for a frame. A piece with a rigid body takes its position and Euler angles
// from the body; a free piece is integrated by hand, tested against the ground and the world every
// few frames, spun, pulled down and slowed. Returns whether the last test hit something.
#include "havok/hkTransform.h"
#include "havok/hkQuaternion.h"

extern "C" {
double sqrt(double value);
double __fcfid(__int64 value);
__int64 __fctid(double value);
}

struct Float3_82626258 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
};

struct Body_82626258 {
    char pad00[0x8];
    void *world; /* 0x08 */
    char pad0c[0xd4];
    char motion[4]; /* 0xe0 */
};

struct Piece_82626258 {
    __vector4 position;     /* 0x00 */
    Float3_82626258 angles; /* 0x10 */
    int pad1c;
    __vector4 lastTest;  /* 0x20 */
    Body_82626258 *body; /* 0x30 */
    char pad34[0xc];
    __vector4 velocity;   /* 0x40 */
    Float3_82626258 spin; /* 0x50 */
    char pad5c[0x14];
    float radius; /* 0x70 */
    char pad74[0x8];
    float scale;          /* 0x7c */
    float gravity;        /* 0x80 */
    float drag;           /* 0x84 */
    int wrapTimer;        /* 0x88 */
    int testTimer;        /* 0x8c */
    unsigned int flags;   /* 0x90 */
    unsigned char dead;   /* 0x94 */
    unsigned char misses; /* 0x95 */
};

struct HitState_82626258 {
    int kind;           /* 0x00 */
    unsigned char flag; /* 0x04 */
    char pad05[0xb];
    char ground[0xd20]; /* 0x10 */
};

struct Emitter_82626258 {
    char pad00[0xa4];
    int hits; /* 0xa4 */
};

extern "C" {
extern HitState_82626258 lbl_83274B10;
extern float lbl_831E4E38;

double fn_82D80A40(void *world);
void fn_82D93168(char *motion, double time, hkTransform *out);
float fn_82809D40(float y, float x);
int fn_82531758(__vector4 *start, __vector4 *end, char *ground);
int fn_82626020(void *world, const __vector4 *start, const __vector4 *end, float radius);
int fn_82626A18(void *world, Emitter_82626258 *emitter);
int fn_8255A0D0(__vector4 direction, float *out);
int fn_82559FF0(__vector4 direction, float *out);
void fn_82627300(void);
}

static __forceinline void GetBodyTransform(Body_82626258 *body, hkTransform *out)
{
    fn_82D93168(body->motion, fn_82D80A40(body->world), out);
}

// Replaces the quaternion in *value by its Euler angles.
static __forceinline void QuaternionToEuler(__vector4 *value)
{
    float x2 = value->vector4_f32[0] * 2.0f;
    float y2 = value->vector4_f32[1] * 2.0f;
    float z2 = value->vector4_f32[2] * 2.0f;
    float wz = value->vector4_f32[3] * z2;
    float xx = value->vector4_f32[0] * x2;
    float xy = value->vector4_f32[0] * y2;
    float xz = value->vector4_f32[0] * z2;
    float yy = value->vector4_f32[1] * y2;
    float yz = value->vector4_f32[1] * z2;
    float zz = value->vector4_f32[2] * z2;
    float wx = value->vector4_f32[3] * x2;
    float wy = value->vector4_f32[3] * y2;
    float m00 = 1.0f - (yy + zz);
    float m01 = xy + wz;
    float m10 = xy - wz;
    float m11 = 1.0f - (xx + zz);
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = 1.0f - (xx + yy);
    float cosY = (float)sqrt(m22 * m22 + m20 * m20);

    if (cosY > 1.0e-06f) {
        value->vector4_f32[2] = fn_82809D40(m01, m11);
        value->vector4_f32[0] = fn_82809D40(-m21, cosY);
        value->vector4_f32[1] = fn_82809D40(m20, m22);
    } else {
        value->vector4_f32[2] = fn_82809D40(-m10, m00);
        value->vector4_f32[0] = fn_82809D40(-m21, cosY);
        value->vector4_f32[1] = 0.0f;
    }
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline float Min(float a, float b)
{
    return b - a >= 0.0f ? a : b;
}

static __forceinline void WrapAngles(Float3_82626258 *angles)
{
    float x = angles->x * 0.15915494f;
    float y = angles->y * 0.15915494f;
    float z = angles->z * 0.15915494f;

    angles->x = (float)((x - (float)__fcfid(__fctid(x))) * 6.2831854820251465);
    angles->y = (float)((y - (float)__fcfid(__fctid(y))) * 6.2831854820251465);
    angles->z = (float)((z - (float)__fcfid(__fctid(z))) * 6.2831854820251465);
}

extern "C" int fn_82626258(void *world, Piece_82626258 *piece, int *result, float dt,
                           Emitter_82626258 *emitter)
{
    void (*onHit)(void) = fn_82627300;
    float height;

    if (piece->dead) {
        return 0;
    }
    if (piece->body != 0) {
        hkTransform transform;
        hkTransform rotation;
        hkQuaternion orientation;
        __vector4 angles;

        GetBodyTransform(piece->body, &transform);
        piece->position = transform.getTranslation().m_quad;
        GetBodyTransform(piece->body, &rotation);
        orientation.set(rotation.getRotation());
        angles = orientation.m_vec.m_quad;
        QuaternionToEuler(&angles);
        piece->angles = *(Float3_82626258 *)&angles;
        return 0;
    }
    __vector4 position = __vmaddfp(piece->velocity, Replicate(dt), piece->position);
    __vector4 next = position;
    HitState_82626258 *hit = &lbl_83274B10;

    if (--piece->testTimer <= 0) {
        bool landed = true;

        if ((piece->flags & 0x10) && fn_82531758(&piece->lastTest, &next, hit->ground) != 0) {
            piece->misses = 0;
            hit->kind = 2;
            hit->flag = 0;
        } else if ((piece->flags & 1) &&
                   fn_82626020(world, &piece->lastTest, &next, piece->scale * piece->radius) != 0) {
            if (piece->misses == 0) {
                piece->dead = 1;
            }
            hit->kind = 1;
            piece->misses = 0;
        } else {
            piece->misses++;
            piece->testTimer = 3;
            landed = false;
        }
        position = next;
        if (landed) {
            piece->position = position;
            if (onHit != 0) {
                emitter->hits++;
                *result = fn_82626A18(world, emitter);
            }
        } else {
            hit->kind = 0;
        }
        piece->lastTest = position;
    } else {
        hit->kind = 0;
    }
    piece->position = position;
    if ((piece->flags & 2) && fn_8255A0D0(piece->velocity, &height) != 0) {
        piece->angles.x = height - lbl_831E4E38;
    }
    if ((piece->flags & 8) && fn_82559FF0(piece->velocity, &height) != 0) {
        piece->angles.y = height;
    }
    if (piece->flags & 0x40) {
        piece->angles.x += piece->spin.x * dt;
        piece->angles.y += piece->spin.y * dt;
        piece->angles.z += piece->spin.z * dt;
    }
    if (piece->wrapTimer-- <= 0) {
        WrapAngles(&piece->angles);
        piece->wrapTimer = 8;
    }
    piece->velocity.vector4_f32[1] += piece->gravity * dt;
    if (piece->flags & 0x80) {
        piece->velocity = __vmulfp(piece->velocity, Replicate(1.0f - Min(1.0f, piece->drag * dt)));
    }
    return hit->kind != 0;
}
