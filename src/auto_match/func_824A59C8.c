// Upright test: with the check enabled, the four limb segments (joints 14->12, 18->16, 12->13 and
// 16->17 of the pose) must each be aligned with the up axis (reserved register
// 72) to at least the threshold (|dot| >= threshold); returns 1 when the check is off.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
double fabs(double x);

typedef struct Joint_824A59C8 {
    __vector4 position;             // 0x00
    char pad10[0x30];
} Joint_824A59C8;

typedef struct Pose_824A59C8 {
    Joint_824A59C8 joints[20];      // 0x00
} Pose_824A59C8;

typedef struct Body_824A59C8 {
    char pad0[0x40];
    Pose_824A59C8 *pose;            // 0x40
} Body_824A59C8;

typedef struct Check_824A59C8 {
    char pad0[0x40];
    int enabled;                    // 0x40
    float threshold;                // 0x44
} Check_824A59C8;

static __forceinline __vector4 Normalize3(__vector4 v)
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
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

int fn_824A59C8(const Check_824A59C8 *self, const Body_824A59C8 *body)
{
    const Pose_824A59C8 *pose;
    __vector4 a, b, c, d;
    __vector4 da, db, dc, dd;
    float threshold;

    if (self->enabled == 0) {
        return 1;
    }
    pose = body->pose;
    threshold = self->threshold;
    a = Normalize3(__vsubfp(pose->joints[12].position, pose->joints[14].position));
    b = Normalize3(__vsubfp(pose->joints[16].position, pose->joints[18].position));
    c = Normalize3(__vsubfp(pose->joints[13].position, pose->joints[12].position));
    d = Normalize3(__vsubfp(pose->joints[17].position, pose->joints[16].position));
    da = __vmsum3fp(__VMXGetReg(72), a);
    db = __vmsum3fp(__VMXGetReg(72), b);
    dc = __vmsum3fp(__VMXGetReg(72), c);
    dd = __vmsum3fp(__VMXGetReg(72), d);
    return fabs(da.vector4_f32[0]) >= threshold && fabs(db.vector4_f32[0]) >= threshold &&
           fabs(dc.vector4_f32[0]) >= threshold && fabs(dd.vector4_f32[0]) >= threshold;
}
