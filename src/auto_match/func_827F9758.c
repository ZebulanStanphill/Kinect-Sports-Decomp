typedef struct Vec3_827F9758 {
    float x, y, z;
} Vec3_827F9758;

typedef struct Quat_827F9758 {
    float x, y, z, w;
} Quat_827F9758;

typedef struct Mat_827F9758 {
    float m[4][4];
} Mat_827F9758;

typedef struct Pose_827F9758 {
    Vec3_827F9758 pos;
    Vec3_827F9758 dir;
    float scale;
} Pose_827F9758;

typedef struct Anim_827F9758 {
    int pad[3];
    Mat_827F9758 *mats;
} Anim_827F9758;

extern void fn_8281E128(Quat_827F9758 *q);
extern float fn_8280A5D8(float t);
extern void fn_8280CB70(const Mat_827F9758 *a, const Mat_827F9758 *b, Mat_827F9758 *out);
extern void fn_8280CB58(const Mat_827F9758 *m, Vec3_827F9758 *out);
extern void fn_8280CB48(Mat_827F9758 *m, float x, float y, float z);
extern void fn_82810328(const Vec3_827F9758 *a, const Vec3_827F9758 *b, Vec3_827F9758 *out);
extern void fn_828102A8(const Vec3_827F9758 *a, Vec3_827F9758 *out, float t);
extern void fn_8280CED8(const Mat_827F9758 *m, Mat_827F9758 *out);
extern void fn_8280CD70(const Mat_827F9758 *m, Vec3_827F9758 *a, Vec3_827F9758 *b, Quat_827F9758 *q);
extern void fn_8281E300(const Quat_827F9758 *q, Quat_827F9758 *out);
extern float fn_8280E960(const Quat_827F9758 *a, Vec3_827F9758 *b);
extern void fn_82810B78(const Vec3_827F9758 *a, Vec3_827F9758 *out);

void fn_827F9758(Anim_827F9758 *a, Anim_827F9758 *b, const Mat_827F9758 *ma, const Mat_827F9758 *mb,
                 unsigned short index, float t, Pose_827F9758 *out)
{
    Quat_827F9758 rot;

    struct {
        Vec3_827F9758 posA;
        Vec3_827F9758 posB;
        Vec3_827F9758 scale;
    } v;

    Quat_827F9758 axis;
    Mat_827F9758 matA;
    Mat_827F9758 matB;
    Mat_827F9758 rel;
    float weight;
    float angle;

    fn_8281E128(&rot);
    weight = fn_8280A5D8(t);
    matA = a->mats[index];
    matB = b->mats[index];
    fn_8280CB70(ma, &matA, &matA);
    fn_8280CB70(mb, &matB, &matB);
    fn_8280CB58(&matA, &v.posA);
    fn_8280CB58(&matB, &v.posB);
    fn_8280CB48(&matA, 0.0f, 0.0f, 0.0f);
    fn_8280CB48(&matB, 0.0f, 0.0f, 0.0f);
    fn_82810328(&v.posB, &v.posA, &out->pos);
    fn_828102A8(&out->pos, &out->pos, weight);
    fn_8280CED8(&matA, &rel);
    fn_8280CB70(&matB, &rel, &rel);
    fn_8280CD70(&rel, &v.scale, &v.scale, &rot);
    fn_8281E300(&rot, &axis);
    angle = fn_8280E960(&axis, &out->dir);
    fn_82810B78(&out->dir, &out->dir);
    out->scale = angle * weight;
}
