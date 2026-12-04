typedef struct Vec3_82861380 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
} Vec3_82861380;

typedef struct Plane_82861380 {
    Vec3_82861380 normal; /* 0x0 */
    float d;              /* 0xc */
} Plane_82861380;

typedef struct Bounds_82861380 {
    float top;    /* 0x0 */
    float bottom; /* 0x4 */
    float left;   /* 0x8 */
    float right;  /* 0xc */
    float nearZ;  /* 0x10 */
    float farZ;   /* 0x14 */
} Bounds_82861380;

typedef struct Frustum_82861380 {
    Vec3_82861380 points[6];  /* 0x0 */
    Plane_82861380 planes[6]; /* 0x48 */
} Frustum_82861380;

extern void fn_8280AD30(const float *matrix, const Vec3_82861380 *in, Vec3_82861380 *out);
extern void fn_8280B0E8(const float *matrix, const Plane_82861380 *in, Plane_82861380 *out);
extern float fn_82810280(const Vec3_82861380 *a, const Vec3_82861380 *b);

void fn_82861380(const Bounds_82861380 *bounds, const float *matrix, Frustum_82861380 *frustum)
{
    Frustum_82861380 local;
    int i;

    local.points[0].x = bounds->left;
    local.points[0].y = bounds->top;
    local.points[0].z = -bounds->farZ;
    local.points[1].x = bounds->right;
    local.points[1].y = bounds->top;
    local.points[1].z = -bounds->farZ;
    local.points[2].x = bounds->left;
    local.points[2].y = bounds->bottom;
    local.points[2].z = -bounds->farZ;
    local.points[3].x = bounds->right;
    local.points[3].y = bounds->bottom;
    local.points[3].z = -bounds->farZ;
    local.points[5].x = 0.0f;
    local.points[5].y = 0.0f;
    local.points[5].z = -bounds->nearZ;

    local.planes[0].normal.x = -1.0f;
    local.planes[0].normal.y = 0.0f;
    local.planes[0].normal.z = 0.0f;
    local.planes[1].normal.x = 1.0f;
    local.planes[1].normal.y = 0.0f;
    local.planes[1].normal.z = 0.0f;
    local.planes[2].normal.x = 0.0f;
    local.planes[2].normal.y = 1.0f;
    local.planes[2].normal.z = 0.0f;
    local.planes[3].normal.x = 0.0f;
    local.planes[3].normal.y = -1.0f;
    local.planes[3].normal.z = 0.0f;
    local.planes[4].normal.x = 0.0f;
    local.planes[4].normal.y = 0.0f;
    local.planes[4].normal.z = -1.0f;
    local.planes[5].normal.x = 0.0f;
    local.planes[5].normal.y = 0.0f;
    local.planes[5].normal.z = 1.0f;

    for (i = 0; i < 6; i++) {
        if (i != 4) {
            fn_8280AD30(matrix, &local.points[i], &frustum->points[i]);
        }
    }
    for (i = 0; i < 6; i++) {
        fn_8280B0E8(matrix, &local.planes[i], &frustum->planes[i]);
    }
    frustum->planes[0].d = fn_82810280(&frustum->planes[0].normal, &frustum->points[0]);
    frustum->planes[1].d = fn_82810280(&frustum->planes[1].normal, &frustum->points[1]);
    frustum->planes[2].d = fn_82810280(&frustum->planes[2].normal, &frustum->points[0]);
    frustum->planes[3].d = fn_82810280(&frustum->planes[3].normal, &frustum->points[2]);
    frustum->planes[4].d = fn_82810280(&frustum->planes[4].normal, &frustum->points[0]);
    frustum->planes[5].d = fn_82810280(&frustum->planes[5].normal, &frustum->points[5]);
}
