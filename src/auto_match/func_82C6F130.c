typedef struct Transform_82C6F130 {
    char pad00[0x3c2c];
    void *channels[6]; /* 0x3c2c */
} Transform_82C6F130;

extern int fn_82C696B8(Transform_82C6F130 *self, double x, double y);
extern int fn_82C6A398(Transform_82C6F130 *self, double x, double y, double gain);
extern int fn_82C6BE00(Transform_82C6F130 *self, double sx, double x, double sy, double y);
extern int fn_82C6D128(Transform_82C6F130 *self, double sx, double x, double sy, double y, double gain);
extern int fn_82C6ECC0(Transform_82C6F130 *self, double sx, double rx, double x, double ry, double sy,
                       double y, double gain);

int fn_82C6F130(Transform_82C6F130 *self, void *a, void *b, void *c, void *d, void *e, void *f, double sx,
                double rx, double x, double ry, double sy, double y, double gain)
{
    if (self == 0 || a == 0 || b == 0 || c == 0 || d == 0 || e == 0 || f == 0) {
        return -3;
    }

    self->channels[3] = d;
    self->channels[4] = e;
    self->channels[5] = f;
    self->channels[0] = a;
    self->channels[1] = b;
    self->channels[2] = c;

    if (rx == 0.0 && ry == 0.0) {
        if (sx == sy && sx == 1.0) {
            if (gain == 1.0) {
                fn_82C696B8(self, x, y);
            } else {
                fn_82C6A398(self, x, y, gain);
            }
        } else {
            if (gain == 1.0) {
                fn_82C6BE00(self, sx, x, sy, y);
            } else {
                fn_82C6D128(self, sx, x, sy, y, gain);
            }
        }
    } else {
        /* The generic transform has one call target for both gain paths. */
        if (gain == 1.0) {
            fn_82C6ECC0(self, sx, rx, x, ry, sy, y, gain);
        } else {
            fn_82C6ECC0(self, sx, rx, x, ry, sy, y, gain);
        }
    }
    return 0;
}
