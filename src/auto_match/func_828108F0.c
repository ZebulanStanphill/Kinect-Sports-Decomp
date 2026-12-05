typedef struct Vec3_828108F0 {
    float x, y, z;
} Vec3_828108F0;

Vec3_828108F0 fn_828108F0(const Vec3_828108F0 *v)
{
    Vec3_828108F0 r;
    r.x = -v->x;
    r.y = -v->y;
    r.z = -v->z;
    return r;
}
