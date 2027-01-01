typedef unsigned char Byte;

typedef struct {
    int width, height, center;
    char pad[0x28];
    float angle, distance;
    Byte *valid;
    int *x, *scale;
} Filter;

extern void *memset(void *, int, unsigned);
extern double sin(double), cos(double);
extern const float lbl_8202303C, lbl_82022E5C;
extern const double lbl_82005770;
extern Byte *fn_82C701B8(Byte *, const Byte *, Filter *, int);
extern Byte *fn_82C70600(Byte *, const Byte *, Byte *, const Byte *, Filter *, int);

int fn_82C709D8(Filter *f, const Byte *y1, const Byte *u1, const Byte *v1, const Byte *y2, const Byte *u2,
                const Byte *v2, Byte *outY, Byte *outU, Byte *outV)
{
    const Byte *y, *u, *v;
    Byte *dy, *du, *dv;
    int half, i;
    float distance, s, c;
    Byte bits;
    double radians;
    if (!y1 || !u1 || !v1 || !y2 || !u2 || !v2 || !outY || !outU || !outV)
        return -3;
    if (f->angle == lbl_8202303C) {
        memset(outY, 0, f->height * f->width);
        memset(outU, 128, f->height * f->width / 4);
        memset(outV, 128, f->height * f->width / 4);
        return 0;
    }
    if (f->angle < lbl_8202303C) {
        y = y1;
        u = u1;
        v = v1;
    } else {
        y = y2;
        u = u2;
        v = v2;
        f->angle -= lbl_82022E5C;
    }
    dy = outY;
    du = outU;
    dv = outV;
    half = f->width >> 1;
    distance = f->distance;
    radians = lbl_82005770;
    s = (float)sin(f->angle * radians);
    c = (float)cos(f->angle * radians) * distance;
    bits = 0;
    for (i = 0; i < f->width; i++) {
        float dx = (float)(i - f->center);
        float z = dx * s + c;
        if (z > 0.0f) {
            float inv = 1.0f / z;
            f->x[i] = (int)(inv * dx * distance + f->center + 0.5);
            if (f->x[i] >= 0 && f->x[i] < f->width) {
                float k = inv * c;
                bits |= 1 << (i & 7);
                if (k > 2047.0f)
                    f->scale[i] = 0x7fffffff;
                else if (k < -2047.0f)
                    f->scale[i] = -0x7fffffff;
                else
                    f->scale[i] = (int)(k * 1048576.0f);
            } else
                f->x[i] = 0;
        }
        if ((i & 7) == 7) {
            f->valid[i >> 3] = bits;
            bits = 0;
        }
    }
    if (i & 7)
        f->valid[i >> 3] = bits;
    for (i = 0; i < f->height; i++)
        dy = fn_82C701B8(dy, y, f, i);
    for (i = 0; i < f->height; i += 2) {
        du = fn_82C70600(du, u, dv, v, f, i);
        dv += half;
    }
    return 0;
}
