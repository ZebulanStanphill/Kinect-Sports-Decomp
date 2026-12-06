typedef struct Vec3_82859A30 {
    float x;
    float y;
    float z;
} Vec3_82859A30;

typedef struct Direction_82859A30 {
    float x;
    float y;
    float z;
    float projection;
} Direction_82859A30;

typedef struct Pose_82859A30 {
    Vec3_82859A30 vertices[6];        /* 0x00 */
    Direction_82859A30 directions[6]; /* 0x48 */
} Pose_82859A30;

typedef struct Frustum_82859A30 {
    unsigned int id;    /* 0x00 */
    float weight;       /* 0x04 */
    Pose_82859A30 pose; /* 0x08 */
    float params[6];    /* 0xB0 */
    float min[2];       /* 0xC8 */
    float max[2];       /* 0xD0 */
} Frustum_82859A30;

typedef struct FrustumList_83211320 {
    unsigned short count; /* 0x0 */
    unsigned short pad2;
    unsigned int capacity;   /* 0x4 */
    Frustum_82859A30 *items; /* 0x8 */
} FrustumList_83211320;

extern FrustumList_83211320 lbl_83211320;

extern void fn_828599B0(float *a, float *b, float *min, float *max);
extern void fn_828611B8(const float *params, float *matrix, unsigned char vertexMask,
                        unsigned char directionMask, Pose_82859A30 *out);
extern float fn_82809CB0(float x);
void *memcpy(void *dst, const void *src, unsigned int n);

void fn_82859A30(float *matrix, float *b, float *a, float *scales, Pose_82859A30 *pose)
{
    Frustum_82859A30 *first;
    Frustum_82859A30 *item;
    float s0;
    float s1;
    float s2;
    float s3;
    int i;

    first = lbl_83211320.items;
    memcpy(&first->pose, pose, sizeof(Pose_82859A30));
    fn_828599B0(a, b, first->min, first->max);
    s0 = fn_82809CB0(scales[0]);
    s1 = fn_82809CB0(scales[1]);
    s2 = fn_82809CB0(scales[2]);
    s3 = fn_82809CB0(scales[3]);
    for (i = 1; i < lbl_83211320.count; i++) {
        item = &lbl_83211320.items[i];
        item->params[0] = item->max[1] * s0;
        item->params[1] = item->min[1] * s1;
        item->params[2] = item->min[0] * s2;
        item->params[3] = s3 * item->max[0];
        item->params[4] = scales[4];
        item->params[5] = scales[5];
        item->pose.vertices[4] = pose->vertices[4];
        item->pose.vertices[5] = pose->vertices[5];
        item->pose.directions[4] = pose->directions[4];
        item->pose.directions[5] = pose->directions[5];
        fn_828611B8(item->params, matrix, 0xf0, 0xf0, &item->pose);
        fn_828599B0(a, b, item->min, item->max);
    }
}
