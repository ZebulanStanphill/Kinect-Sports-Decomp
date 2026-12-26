typedef struct Vec3_828616F0 {
    float x;
    float y;
    float z;
} Vec3_828616F0;

typedef struct Plane_828616F0 {
    Vec3_828616F0 normal;
    float d;
} Plane_828616F0;

typedef struct Frustum_828616F0 {
    Vec3_828616F0 points[6];
    Plane_828616F0 planes[6];
} Frustum_828616F0;

typedef struct Cone_828616F0 {
    float fov;
    float aspect;
    float nearZ;
    float farZ;
} Cone_828616F0;

extern void fn_8280A668(float angle, float *sine, float *cosine);
extern void fn_82861078(Frustum_828616F0 *in, const float *matrix, unsigned char vertexMask,
                        unsigned char planeMask, Frustum_828616F0 *out);

void fn_828616F0(const Cone_828616F0 *cone, const float *matrix, Frustum_828616F0 *out)
{
    Frustum_828616F0 local;
    float s;
    float c;
    float tanHalf;
    float halfH;
    float halfW;
    float angle;

    angle = cone->fov * 0.5f;
    angle *= 0.01745329238474369f;
    fn_8280A668(angle, &s, &c);
    tanHalf = s / c;
    halfH = cone->farZ * tanHalf;
    halfW = cone->aspect * cone->farZ * tanHalf;

    local.points[0].x = -halfW;
    local.points[0].y = halfH;
    local.points[0].z = -cone->farZ;
    local.points[1].x = halfW;
    local.points[1].y = halfH;
    local.points[1].z = -cone->farZ;
    local.points[2].x = -halfW;
    local.points[2].y = -halfH;
    local.points[2].z = -cone->farZ;
    local.points[3].x = halfW;
    local.points[3].y = -halfH;
    local.points[3].z = -cone->farZ;
    local.points[4].x = 0.0f;
    local.points[4].y = 0.0f;
    local.points[4].z = 0.0f;
    local.points[5].x = 0.0f;
    local.points[5].y = 0.0f;
    local.points[5].z = -cone->nearZ;

    local.planes[0].normal.x = -cone->farZ;
    local.planes[0].normal.y = 0.0f;
    local.planes[0].normal.z = halfW;
    local.planes[1].normal.x = cone->farZ;
    local.planes[1].normal.y = 0.0f;
    local.planes[1].normal.z = halfW;
    local.planes[2].normal.x = 0.0f;
    local.planes[2].normal.y = cone->farZ;
    local.planes[2].normal.z = halfH;
    local.planes[3].normal.x = 0.0f;
    local.planes[3].normal.y = -cone->farZ;
    local.planes[3].normal.z = halfH;
    local.planes[4].normal.x = 0.0f;
    local.planes[4].normal.y = 0.0f;
    local.planes[4].normal.z = -cone->farZ;
    local.planes[5].normal.x = 0.0f;
    local.planes[5].normal.y = 0.0f;
    local.planes[5].normal.z = cone->nearZ;

    fn_82861078(&local, matrix, 0xfc, 0xfc, out);
}
