typedef __declspec(align(16)) struct Bone_827FBFA0 {
    float f[12];
} Bone_827FBFA0;
typedef struct Pose_827FBFA0 Pose_827FBFA0;
extern void fn_827F6950(Pose_827FBFA0 *, Bone_827FBFA0 **);
extern unsigned short fn_827F7210(Pose_827FBFA0 *);

void fn_827FBFA0(Pose_827FBFA0 *a, Pose_827FBFA0 *b, Pose_827FBFA0 *c, float w, unsigned short *list)
{
    Bone_827FBFA0 *bones[3];
    float inv;
    fn_827F6950(a, &bones[0]);
    fn_827F6950(b, &bones[2]);
    fn_827F6950(c, &bones[1]);
    inv = 1.0f - w;
    if (bones[0] != bones[1]) {
        Bone_827FBFA0 *s = bones[0];
        Bone_827FBFA0 *d = bones[1];
        int i;
        for (i = fn_827F7210(a) - 1; i >= 0; i--) {
            *d = *s;
            s++;
            d++;
        }
    }
    while (*list != 0xffff) {
        int idx = *list * 12;
        int k;
        for (k = 0; k < 12; k++) {
            ((float *)bones[1])[idx + k] = ((float *)bones[0])[idx + k] * inv + ((float *)bones[2])[idx + k] * w;
        }
        list++;
    }
}
