extern double __fctid(double);
extern double __fcfid(double);

typedef struct Smoother_825E1538 {
    float values[9]; /* 0x00 */
    int isAngle;     /* 0x24 */
} Smoother_825E1538;

typedef struct Owner_825E1538 {
    char pad000[0xc48];
    Smoother_825E1538 heading; /* 0xc48 */
} Owner_825E1538;

typedef struct Pose_825E1538 {
    char pad000[0xf0];
    float angle; /* 0xf0 */
    char pad0f4[0x110 - 0xf4];
    float baseAngle; /* 0x110 */
} Pose_825E1538;

typedef struct Track_825E1538 {
    char pad000[0x310];
    int locked; /* 0x310 */
} Track_825E1538;

typedef struct Self_825E1538 {
    char pad00[0x30];
    Pose_825E1538 *pose;   /* 0x30 */
    Track_825E1538 *track; /* 0x34 */
} Self_825E1538;

extern Smoother_825E1538 *fn_82621500(Smoother_825E1538 *self, float value);

static __forceinline float WrapAngle(float angle)
{
    double turns = (float)(angle * 0.15915494f);

    return (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831854820251465);
}

static __forceinline float Min(float a, float b)
{
    return a - b >= 0.0f ? b : a;
}

int fn_825E1538(Owner_825E1538 *owner, Self_825E1538 *self)
{
    float heading;

    if (self->pose->angle > self->pose->baseAngle && self->track->locked == 0) {
        heading = WrapAngle(self->pose->angle - self->pose->baseAngle) * 0.125f + owner->heading.values[1];
        fn_82621500(&owner->heading, Min(heading, 1.0f));
        return 1;
    }
    return 0;
}
