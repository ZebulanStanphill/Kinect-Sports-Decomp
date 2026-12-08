typedef struct Matrix_825F5C70 {
    float m[4][4];
} Matrix_825F5C70;

typedef struct Light_825F5C70 {
    float toLocal[3][4];        /* 0x00 */
    float toWorld[3][4];        /* 0x30 */
    float range;                /* 0x60 */
    float falloff;              /* 0x64 */
    float f68;                  /* 0x68 */
    float f6c;                  /* 0x6c */
    float intensity;            /* 0x70 */
    float f74;                  /* 0x74 */
    float radius;               /* 0x78 */
    unsigned char enabled;      /* 0x7c */
    char pad7d[3];
    float f80;                  /* 0x80 */
    struct Light_825F5C70 *next; /* 0x84 */
    char pad88[8];
} Light_825F5C70;

typedef struct LightList_825F5C70 {
    int pad0;
    Light_825F5C70 *head;       /* 0x04 */
    char pad8[0x18];
    int count;                  /* 0x20 */
} LightList_825F5C70;

extern const float lbl_82192D50[];
extern const float lbl_821CA45C[2];
extern void *fn_82522D98(unsigned int size);

void fn_825F5C70(LightList_825F5C70 *self, const Matrix_825F5C70 *mtx, float intensity, float radius,
                 float range, float falloff)
{
    Light_825F5C70 *light;
    float xx, xy, xz, yx, yy, yz, zx, zy, zz, tx, ty, tz;
    float dx, dy, dz;

    if (self->count >= 100) {
        return;
    }
    light = (Light_825F5C70 *)fn_82522D98(sizeof(Light_825F5C70));
    if (light == 0) {
        return;
    }
    xx = mtx->m[0][0];
    xy = mtx->m[0][1];
    xz = mtx->m[0][2];
    yx = mtx->m[1][0];
    yy = mtx->m[1][1];
    yz = mtx->m[1][2];
    zx = mtx->m[2][0];
    zy = mtx->m[2][1];
    zz = mtx->m[2][2];
    tx = mtx->m[3][0];
    ty = mtx->m[3][1];
    tz = mtx->m[3][2];
    dx = -(tx * xx + (ty * xy + tz * xz));
    dy = -(tx * yx + (ty * yy + tz * yz));
    dz = -(tx * zx + (ty * zy + tz * zz));
    self->count++;
    light->f68 = lbl_82192D50[9];
    light->enabled = 1;
    light->f6c = 0.0f;
    light->f80 = 0.0f;
    light->intensity = intensity;
    light->f74 = lbl_821CA45C[1];
    light->range = range;
    light->falloff = falloff;
    light->radius = radius;
    light->toLocal[0][0] = xx;
    light->toLocal[0][1] = yx;
    light->toLocal[0][2] = zx;
    light->toLocal[0][3] = tx;
    light->toLocal[1][0] = xy;
    light->toLocal[1][1] = yy;
    light->toLocal[1][2] = zy;
    light->toLocal[1][3] = ty;
    light->toLocal[2][0] = xz;
    light->toLocal[2][1] = yz;
    light->toLocal[2][2] = zz;
    light->toLocal[2][3] = tz;
    light->toWorld[0][0] = xx;
    light->toWorld[0][1] = xy;
    light->toWorld[0][2] = xz;
    light->toWorld[0][3] = dx;
    light->toWorld[1][0] = yx;
    light->toWorld[1][1] = yy;
    light->toWorld[1][2] = yz;
    light->toWorld[1][3] = dy;
    light->toWorld[2][0] = zx;
    light->toWorld[2][1] = zy;
    light->toWorld[2][2] = zz;
    light->toWorld[2][3] = dz;
    light->next = self->head;
    self->head = light;
}
