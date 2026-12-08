typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vec_82368E38 { __vector4 v; } Vec_82368E38;
typedef struct Pose_82368E38 { int words[28]; } Pose_82368E38;
typedef struct Info_82368E38 { int pad[4]; int f10; } Info_82368E38;
typedef struct Obj_82368E38 { char pad[0xe10]; void *fe10; } Obj_82368E38;

extern float lbl_8218E190[34];
extern void fn_824FECB8(void *, Pose_82368E38 *);
extern void fn_824FFFC0(Pose_82368E38 *, float, float, Info_82368E38 *, __vector4 *, __vector4 *);

Vec_82368E38 *fn_82368E38(Vec_82368E38 *out, Obj_82368E38 *o, float t)
{
    Pose_82368E38 pose;
    Info_82368E38 info;
    __vector4 a;
    __vector4 b;

    fn_824FECB8(o->fe10, &pose);
    info.f10 = 0;
    fn_824FFFC0(&pose, t, lbl_8218E190[32], &info, &a, &b);
    out->v = a;
    return out;
}
