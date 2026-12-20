typedef struct Plane_8285C670 {
    float x;
    float y;
    float z;
    float d;
} Plane_8285C670;

static __forceinline float Dot3(const Plane_8285C670 *a, const float *b)
{
    return a->x * b[0] + a->y * b[1] + a->z * b[2];
}

int fn_8285C670(Plane_8285C670 *planes, unsigned char count, float *point, float eps, unsigned char *index)
{
    unsigned char i;
    unsigned char j;
    int result;
    float dist;

    i = 0;
    if (*index < count) {
        i = *index;
    }
    result = 2;
    for (j = 0; j < count; j++) {
        dist = Dot3(&planes[i], point) - planes[i].d;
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
