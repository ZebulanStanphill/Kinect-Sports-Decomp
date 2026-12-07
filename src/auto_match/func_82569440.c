typedef struct Curve_82569440 {
    unsigned short count;
    short pad2;
    float range;   /* 0x04 */
    float *values; /* 0x08 */
} Curve_82569440;

typedef struct Pose_82569440 {
    char pad00[0x60];
    Curve_82569440 curves[4]; /* 0x60 */
} Pose_82569440;

typedef struct Clip_82569440 {
    int id;             /* 0x00 */
    Pose_82569440 pose; /* 0x04 */
} Clip_82569440;

typedef struct Animation_82569440 {
    char pad00[0x10];
    Clip_82569440 *clips; /* 0x10 */
} Animation_82569440;

typedef struct Player_82569440 {
    char pad00[0x74];
    unsigned int clip;            /* 0x74 */
    char pad78[0x58];
    Animation_82569440 *animation; /* 0xd0 */
} Player_82569440;

extern float fn_825B99F8(Curve_82569440 *curve, float t);
extern float fn_825B98E0(Curve_82569440 *curve, float t, float *from, float *to);

static __forceinline float Blend(Curve_82569440 *curve, float t)
{
    float from;
    float to;
    float f = fn_825B98E0(curve, t, &from, &to);

    return (1.0f - f) * from + to * f;
}

void fn_82569440(Player_82569440 *self, float *out0, float *out1, float *out2, float *out3, float t,
                 int interpolate)
{
    Pose_82569440 *pose = &self->animation->clips[self->clip].pose;

    if (out0 != 0) {
        *out0 = interpolate != 0 ? Blend(&pose->curves[0], t) : fn_825B99F8(&pose->curves[0], t);
    }
    if (out1 != 0) {
        *out1 = interpolate != 0 ? Blend(&pose->curves[1], t) : fn_825B99F8(&pose->curves[1], t);
    }
    if (out2 != 0) {
        *out2 = interpolate != 0 ? Blend(&pose->curves[2], t) : fn_825B99F8(&pose->curves[2], t);
    }
    if (out3 != 0) {
        *out3 = interpolate != 0 ? Blend(&pose->curves[3], t) : fn_825B99F8(&pose->curves[3], t);
    }
}
