#include <string.h>

typedef struct Vec2_8226AE28 {
    float x;
    float y;
} Vec2_8226AE28;

typedef struct Particle_8226AE28 {
    float value;        /* 0x00 */
    Vec2_8226AE28 dir;  /* 0x04 */
    int phase[3];       /* 0x0c */
} Particle_8226AE28;

typedef struct Params_8226AE28 {
    float min;                  /* 0x00 */
    float max;                  /* 0x04 */
    unsigned char rest[0x68];   /* 0x08 */
} Params_8226AE28;

typedef struct Field_8226AE28 {
    void *vtable;                   /* 0x00 */
    unsigned char done;             /* 0x04 */
    float time;                     /* 0x08 */
    float elapsed;                  /* 0x0c */
    float scale;                    /* 0x10 */
    float angle;                    /* 0x14 */
    unsigned int index;             /* 0x18 */
    float v1c;                      /* 0x1c */
    float v20;                      /* 0x20 */
    float v24;                      /* 0x24 */
    float v28;                      /* 0x28 */
    Particle_8226AE28 *particles;   /* 0x2c */
    int rows;                       /* 0x30 */
    int columns;                    /* 0x34 */
    Params_8226AE28 params;         /* 0x38 */
    float limitA;                   /* 0xa8 */
    float limitB;                   /* 0xac */
    unsigned char active;           /* 0xb0 */
} Field_8226AE28;

extern void *fn_8265CA60(unsigned int size);
extern char lbl_821A7E74[];
extern unsigned int lbl_83265A28;

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline void Normalize(Vec2_8226AE28 *out, const Vec2_8226AE28 *in)
{
    float inv = (float)__frsqrte(in->x * in->x + in->y * in->y);

    out->x = in->x * inv;
    out->y = in->y * inv;
}

Field_8226AE28 *fn_8226AE28(Field_8226AE28 *self, int columns, int rows, const Params_8226AE28 *params)
{
    int count;
    unsigned int size;
    int i;

    self->rows = rows;
    self->columns = columns;
    self->time = 0.0f;
    self->elapsed = 0.0f;
    self->scale = 1.0f;
    self->angle = 3.1415927f;
    self->v1c = 0.0f;
    self->v20 = 0.0f;
    self->v24 = 0.0f;
    self->index = 0xffffffff;
    self->v28 = 0.0f;
    self->done = 0;
    self->vtable = lbl_821A7E74;
    memcpy(&self->params, params, sizeof(Params_8226AE28));
    self->active = 0;
    count = columns * rows;
    size = count * sizeof(Particle_8226AE28);
    if ((unsigned int)count > 0xaaaaaaa) {
        size = 0xffffffff;
    }
    self->particles = (Particle_8226AE28 *)fn_8265CA60(size);
    i = 0;
    if (count > 0) {
        do {
            float min = self->params.min;
            float range = self->params.max - min;

            self->particles[i].value = Random() * range + min;
            self->particles[i].phase[0] = (int)(Random() * 3.0f);
            self->particles[i].phase[1] = (int)(Random() * 3.0f);
            self->particles[i].phase[2] = (int)(Random() * 3.0f);
            self->particles[i].dir.x = Random() * 0.99f + 0.01f;
            self->particles[i].dir.y = Random() * 0.99f + 0.01f;
            Normalize(&self->particles[i].dir, &self->particles[i].dir);
            i++;
        } while (i < count);
    }
    self->limitA = 1000.0f;
    self->limitB = 1000.0f;
    return self;
}
