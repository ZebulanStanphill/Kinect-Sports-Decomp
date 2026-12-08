typedef struct Plane_8285C670 {
    float x;
    float y;
    float z;
    float d;
} Plane_8285C670;

int fn_8285C670(Plane_8285C670 *planes, unsigned char count, float *point,
                float eps, unsigned char *index)
{
    unsigned char i;
    unsigned char j;
    int result;
    Plane_8285C670 *pl;
    float dist;

    i = 0;
    if (*index < count) {
        i = *index;
    }
    result = 2;
    for (j = 0; j < count; j++) {
        pl = &planes[i];
        dist = pl->x * point[0] + pl->y * point[1] + pl->z * point[2] - pl->d;
        if (dist > -eps) {
            result = 1;
            if (dist > eps) {
                *index = i;
                return 0;
            }
        }
        i++;
        if (i == count) {
            i = 0;
        }
    }
    return result;
}
