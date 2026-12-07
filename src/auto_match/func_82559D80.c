typedef struct Curve_82559D80 {
    unsigned short count;
    short pad2;
    float range;   /* 0x04 */
    float *values; /* 0x08 */
} Curve_82559D80;

typedef struct Track_82559D80 {
    Curve_82559D80 x; /* 0x00 */
    Curve_82559D80 y; /* 0x0c */
    Curve_82559D80 z; /* 0x18 */
} Track_82559D80;

extern float fn_825B99F8(Curve_82559D80 *curve, float t);
extern float fn_825B98E0(Curve_82559D80 *curve, float t, float *from, float *to);

static __forceinline float Sample(Curve_82559D80 *curve, float t)
{
    float from;
    float to;
    float f = fn_825B98E0(curve, t, &from, &to);

    return (1.0f - f) * from + to * f;
}

void fn_82559D80(Track_82559D80 *self, float t, float *out, int interpolate)
{
    if (interpolate != 0) {
        out[0] = Sample(&self->x, t);
        out[1] = Sample(&self->y, t);
        out[2] = Sample(&self->z, t);
    } else {
        out[0] = fn_825B99F8(&self->x, t);
        out[1] = fn_825B99F8(&self->y, t);
        out[2] = fn_825B99F8(&self->z, t);
    }
}
