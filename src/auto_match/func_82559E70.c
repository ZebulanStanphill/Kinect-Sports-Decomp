typedef struct Curve_82559E70 {
    unsigned short count;
    short pad2;
    float range;   /* 0x04 */
    float *values; /* 0x08 */
} Curve_82559E70;

typedef struct Track_82559E70 {
    char pad00[0x24];
    Curve_82559E70 x; /* 0x24 */
    Curve_82559E70 y; /* 0x30 */
    Curve_82559E70 z; /* 0x3c */
    Curve_82559E70 w; /* 0x48 */
} Track_82559E70;

extern float fn_825B99F8(Curve_82559E70 *curve, float t);
extern void fn_825B9A58(Curve_82559E70 *x, Curve_82559E70 *y, Curve_82559E70 *z, Curve_82559E70 *w, float t,
                        float *out);

void fn_82559E70(Track_82559E70 *self, float t, float *out, int interpolate)
{
    if (interpolate != 0) {
        fn_825B9A58(&self->x, &self->y, &self->z, &self->w, t, out);
    } else {
        out[0] = fn_825B99F8(&self->x, t);
        out[1] = fn_825B99F8(&self->y, t);
        out[2] = fn_825B99F8(&self->z, t);
        out[3] = fn_825B99F8(&self->w, t);
    }
}
