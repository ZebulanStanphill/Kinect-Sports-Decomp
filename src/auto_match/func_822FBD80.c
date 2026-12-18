#include "xdk/vectorintrinsics.h"

typedef struct Choice_822FBD80 {
    int id;      /* 0x0 */
    float angle; /* 0x4 */
} Choice_822FBD80;

typedef struct Body_822FBD80 {
    char pad0[0x10];
    __vector4 rotation; /* 0x10 */
} Body_822FBD80;

typedef struct Self_822FBD80 {
    char pad0[0x54];
    Choice_822FBD80 *choicesBegin; /* 0x54 */
    Choice_822FBD80 *choicesEnd;   /* 0x58 */
    char pad5c[8];
    Body_822FBD80 *body; /* 0x64 */
    void *table;         /* 0x68 */
    char pad6c[0x24];
    int current; /* 0x90 */
} Self_822FBD80;

typedef struct Target_822FBD80 {
    char pad0[0x24];
    float heading; /* 0x24 */
} Target_822FBD80;

extern double sqrt(double value);
extern double fabs(double value);
extern double __fctid(double);
extern double __fcfid(double);
extern float fn_82809D40(float y, float x);
extern int fn_822B83D0(void *table, int id);
extern const float lbl_821916FC[];
extern const float lbl_821CA45C[];
extern const float lbl_82193E2C;

static int ne_822FBD80(const Choice_822FBD80 *a, const Choice_822FBD80 *b)
{
    if (a != b)
        return 1;
    return 0;
}

/* The yaw of the body's rotation (quaternion to Euler, as fn_822C69F0) relative to the target heading,
   wrapped to one turn; picks the choice whose angle is closest. */
void fn_822FBD80(Self_822FBD80 *self, Target_822FBD80 *target)
{
    __vector4 q = self->body->rotation;
    float x2 = q.vector4_f32[0] * lbl_821916FC[0];
    float y2 = q.vector4_f32[1] * lbl_821916FC[0];
    float z2 = q.vector4_f32[2] * lbl_821916FC[0];
    float xx = q.vector4_f32[0] * x2;
    float wx = q.vector4_f32[3] * x2;
    float yy = q.vector4_f32[1] * y2;
    float xz = q.vector4_f32[0] * z2;
    float wz = q.vector4_f32[3] * z2;
    float yz = q.vector4_f32[1] * z2;
    float xy = q.vector4_f32[0] * y2;
    float zz = q.vector4_f32[2] * z2;
    float wy = q.vector4_f32[3] * y2;
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = lbl_821CA45C[1] - (xx + yy);
    float cosY = (float)sqrt(m22 * m22 + m20 * m20);
    float yaw;
    float turns;
    float angle;
    float best = lbl_82193E2C;
    int bestId = 0;
    Choice_822FBD80 *c;
    Choice_822FBD80 *end;

    if (cosY > 1.0e-06f) {
        fn_82809D40(xy + wz, lbl_821CA45C[1] - (xx + zz));
        fn_82809D40(-m21, cosY);
        yaw = fn_82809D40(m20, m22);
    } else {
        fn_82809D40(-(xy - wz), lbl_821CA45C[1] - (yy + zz));
        fn_82809D40(-m21, cosY);
        yaw = 0.0f;
    }
    turns = (target->heading - yaw) * 0.15915494f;
    angle = (float)(((double)turns - (float)__fcfid(__fctid(turns))) * 6.2831854820251465);
    c = self->choicesBegin;
    end = self->choicesEnd;
    while (ne_822FBD80(c, end)) {
        float d = (float)fabs(angle - c->angle);
        if (d < best) {
            bestId = c->id;
            best = d;
        }
        c++;
    }
    self->current = fn_822B83D0(self->table, bestId);
}
