typedef struct Vec3_828106B8 {
    float x, y, z;
} Vec3_828106B8;

void fn_828106B8(const Vec3_828106B8 *v, Vec3_828106B8 *perp, Vec3_828106B8 *cross)
{
    float ax = v->x < 0.0f ? -v->x : v->x;
    float y;
    float z;
    float ay;
    float az;

    y = v->y;
    if (y >= 0.0f) {
        ay = y;
    } else {
        ay = -y;
    }
    z = v->z;
    if (z >= 0.0f) {
        az = z;
    } else {
        az = -z;
    }

    if (ax <= ay && ax <= az) {
        perp->x = 0.0f;
        perp->y = v->z;
        perp->z = -v->y;
    } else if (ay <= ax && ay <= az) {
        perp->y = 0.0f;
        perp->x = -z;
        perp->z = v->x;
    } else {
        perp->x = y;
        perp->y = -v->x;
        perp->z = 0.0f;
    }
    if (cross != 0) {
        float cx = v->y * perp->z - v->z * perp->y;
        float cy = v->z * perp->x - v->x * perp->z;
        float cz = v->x * perp->y - v->y * perp->x;
        cross->x = cx;
        cross->y = cy;
        cross->z = cz;
    }
}
