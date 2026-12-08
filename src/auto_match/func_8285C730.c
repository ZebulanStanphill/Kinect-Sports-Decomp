typedef struct Plane_8285C730 {
    float x;
    float y;
    float z;
    float w;
} Plane_8285C730;

int fn_8285C730(Plane_8285C730 *planes, unsigned char count, float *points,
                unsigned short npoints, unsigned char *idx)
{
    int result;
    unsigned char i;
    unsigned short k;

    i = 0;
    result = 2;
    if (*idx < count) {
        i = *idx;
    }
    for (k = 0; k < count; k++) {
        unsigned char behind = 0;
        unsigned char front = 0;
        int j;
        for (j = 0; j < npoints; j++) {
            Plane_8285C730 *p = &planes[i];
            float *v = &points[j * 3];
            if (p->z * v[2] + p->y * v[1] + p->x * v[0] - p->w > 0.0f) {
                front = 1;
            } else {
                behind = 1;
            }
        }
        if (!behind) {
            *idx = i;
            return 0;
        }
        if (front) {
            result = 1;
        }
        i++;
        if (i == count) {
            i = 0;
        }
    }
    return result;
}
