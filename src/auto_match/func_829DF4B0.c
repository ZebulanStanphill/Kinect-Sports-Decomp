typedef struct Dim_829DF4B0 {
    int pad0;
    int w;
    int h;
} Dim_829DF4B0;

typedef struct Self_829DF4B0 {
    char pad0[8];
    Dim_829DF4B0 *dim;
    int padC;
    float f10;
    int pad14;
    float f18;
} Self_829DF4B0;

extern unsigned char fn_829DEF00(Self_829DF4B0 *self, float a, float b, float c, float d, float e);
extern float lbl_82002C5C;
extern float lbl_8200D8C4;

#define MIN_829DF4B0(a, b) ((a) < (b) ? (a) : (b))
#define MAX_829DF4B0(a, b) ((a) > (b) ? (a) : (b))

unsigned char fn_829DF4B0(Self_829DF4B0 *self, int *p, int *r)
{
    float half = lbl_82002C5C;
    float thr = lbl_8200D8C4;

    self->f18 = (float)(p[0x30] - p[0x24]) * half;
    if (!(self->f18 > thr)) {
        return 0;
    }

    r[0] = (int)((float)MIN_829DF4B0(MIN_829DF4B0(p[0x24], p[0x27]), MIN_829DF4B0(p[0x30], p[0x33]))
                 - self->f10 * self->f18 + half);
    r[2] = (int)(self->f10 * self->f18
                 + (float)MAX_829DF4B0(MAX_829DF4B0(p[0x24], p[0x27]), MAX_829DF4B0(p[0x30], p[0x33]))
                 + half);
    if (p[0x25] < p[0x31]) {
        r[1] = p[0x25];
    } else {
        r[1] = p[0x31];
    }
    if (p[0x28] > p[0x34]) {
        r[3] = p[0x28];
    } else {
        r[3] = p[0x34];
    }

    if (r[0] < 0) {
        r[0] = 0;
    }
    if (r[0] >= self->dim->w) {
        r[0] = self->dim->w - 1;
    }
    if (r[2] < 0) {
        r[2] = 0;
    }
    if (r[2] >= self->dim->w) {
        r[2] = self->dim->w - 1;
    }
    if (r[1] < 0) {
        r[1] = 0;
    }
    if (r[1] >= self->dim->h) {
        r[1] = self->dim->h - 1;
    }
    if (r[3] < 0) {
        r[3] = 0;
    }
    if (r[3] >= self->dim->h) {
        r[3] = self->dim->h - 1;
    }

    return fn_829DEF00(self, (float)p[0], (float)p[0x24], (float)p[0x25], (float)p[0x27], (float)p[0x28])
        && fn_829DEF00(self, (float)p[0], (float)p[0x30], (float)p[0x31], (float)p[0x33], (float)p[0x34]);
}
