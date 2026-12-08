// Avatar: height of a reference point on the avatar described by a manifest. Builds the
// skeleton for the manifest's body type (fn_82A84A00, with two proportions from fn_82A83B18 /
// fn_82A83B00) into a local buffer, then carries the point lbl_820AA9A0 from joint 0x13 up the
// parent chain to the root, applying each joint's scaled rotation (XMMatrixRotationQuaternion
// rows times the joint scale) and translation, and returns its y. A null manifest gives 0.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vupkd3d(__vector4 v, int type);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vmrglw(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Pose_82A81DA8 {
    __vector4 translation;    /* 0x00 */
    __vector4 rotation;       /* 0x10 */
    float scale[3];           /* 0x20 */
    char pad2c[4];
} Pose_82A81DA8;

typedef struct Joint_82A81DA8 {
    unsigned int parent;      /* 0x00 */
    char pad4[0x2c];
    Pose_82A81DA8 pose;       /* 0x30 */
} Joint_82A81DA8;

typedef struct Skeleton_82A81DA8 {
    int count;
    Joint_82A81DA8 *joints;
    int pad8[2];
    char buffer[0x1b00];
} Skeleton_82A81DA8;

typedef struct Manifest_82A81DA8 {
    const void *manifest;
} Manifest_82A81DA8;

extern const __vector4 lbl_820AA9A0;

void fn_828E0268(Manifest_82A81DA8 *out, const void *manifest);
int XamAvatarManifestGetBodyType(const void *manifest);
float fn_82A83B18(const Manifest_82A81DA8 *m);
float fn_82A83B00(const Manifest_82A81DA8 *m);
void fn_82A84A00(Skeleton_82A81DA8 *skeleton, int bodyType, float a, float b);

static __forceinline __vector4 Replicate(float x)
{
    __vector4 v;
    v.vector4_f32[0] = x;
    v.vector4_f32[1] = x;
    v.vector4_f32[2] = x;
    v.vector4_f32[3] = x;
    return v;
}

static __forceinline float GetY(__vector4 v)
{
    return v.vector4_f32[1];
}

float fn_82A81DA8(const void *manifest)
{
    Manifest_82A81DA8 info;
    Skeleton_82A81DA8 skeleton;
    int bodyType;
    float a, b;
    __vector4 zo, c1110, p;
    unsigned int i;

    if (manifest == 0) {
        return 0.0f;
    }
    fn_828E0268(&info, manifest);
    bodyType = XamAvatarManifestGetBodyType(manifest);
    a = fn_82A83B18(&info);
    b = fn_82A83B00(&info);
    skeleton.count = 0;
    skeleton.joints = (Joint_82A81DA8 *)skeleton.buffer;
    fn_82A84A00(&skeleton, bodyType, a, b);
    zo = __vupkd3d(__vspltisw(0), 1);
    c1110 = __vpermwi(zo, 254);
    p = lbl_820AA9A0;
    i = 0x13;
    do {
        const Joint_82A81DA8 *j = &skeleton.joints[i];
        const Pose_82A81DA8 *t = &j->pose;
        __vector4 q, q0, q1, v0, v1, v2, r0, r1, r2, x, y, z;
        i = j->parent;
        z = __vspltw(p, 2);
        y = __vspltw(p, 1);
        x = __vspltw(p, 0);
        q = t->rotation;
        q0 = __vaddfp(q, q);
        q1 = __vmulfp(q, q0);
        v0 = __vpermwi(q1, 64);
        v0 = __vsubfp(c1110, v0);
        v1 = __vpermwi(q1, 164);
        r0 = __vsubfp(v0, v1);
        r0 = __vrlimi(r0, zo, 1, 3);
        v0 = __vpermwi(q, 7);
        v1 = __vpermwi(q0, 155);
        v0 = __vmulfp(v0, v1);
        v1 = __vspltw(q, 3);
        v2 = __vpermwi(q0, 99);
        v1 = __vmulfp(v1, v2);
        r1 = __vaddfp(v0, v1);
        r2 = __vsubfp(v0, v1);
        v0 = __vpermwi(r1, 66);
        v0 = __vrlimi(v0, r2, 6, 3);
        v1 = __vsldoi(r2, r1, 8);
        v1 = __vpermwi(v1, 136);
        v1 = __vrlimi(v1, r0, 3, 0);
        v2 = __vpermwi(r0, 7);
        r0 = __vrlimi(r0, v0, 6, 3);
        r1 = __vmrglw(v0, v2);
        r2 = v1;
        r0 = __vmulfp(r0, Replicate(t->scale[0]));
        r1 = __vmulfp(r1, Replicate(t->scale[1]));
        r2 = __vmulfp(r2, Replicate(t->scale[2]));
        p = __vmaddfp(r2, z, t->translation);
        p = __vmaddfp(y, r1, p);
        p = __vmaddfp(x, r0, p);
    } while (i != 0xff);
    return GetY(p);
}
