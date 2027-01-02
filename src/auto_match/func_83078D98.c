#include "xdk/vectorintrinsics.h"

typedef struct Matrix {
    __vector4 rows[4];
} Matrix;

typedef struct Settings {
    int indices[4];
    float weight, threshold;
} Settings;

typedef struct Joint {
    __vector4 position, original, direction;
    float scale, length;
    void *owner;
    struct Joint *parent;
    Settings settings;
    int pad58;
    unsigned char dirty;
    Matrix transform;
    char padA0[0x80];
    __vector4 rotation[4];
    char pad160[9];
    unsigned char enabled;
    float limits[6];
} Joint;

extern float lbl_82079F6C;
extern int lbl_8315FA80;

extern __vector4 fn_83075E30(void);
extern Matrix *fn_8307D500(Matrix *, __vector4);
extern void fn_83078738(Joint *);

void fn_83078D98(Joint *joint, __vector4 position, __vector4 direction, void *owner, Joint *parent)
{
    __vector4 scale;
    if (!lbl_8315FA80)
        position.vector4_f32[2] = -position.vector4_f32[2];
    joint->owner = owner;
    joint->parent = parent;
    joint->position = position;
    joint->original = position;
    joint->direction = direction;
    joint->scale = 1.0f;
    joint->length = 1.0f;
    joint->rotation[0] = fn_83075E30();
    joint->rotation[2] = fn_83075E30();
    joint->rotation[1] = fn_83075E30();
    joint->rotation[3] = fn_83075E30();
    joint->enabled = 0;
    joint->dirty = 0;
    joint->limits[0] = -3.14159265f;
    joint->limits[1] = 3.14159265f;
    joint->limits[2] = -3.14159265f;
    joint->limits[3] = 3.14159265f;
    joint->limits[4] = -3.14159265f;
    joint->limits[5] = 3.14159265f;
    scale.vector4_f32[0] = scale.vector4_f32[1] = scale.vector4_f32[2] = scale.vector4_f32[3] = joint->length;
    {
        Matrix temp;
        Matrix *m = fn_8307D500(&temp, __vmulfp(joint->direction, scale));
        Matrix *dst = &joint->transform;
        dst->rows[0] = m->rows[0];
        dst->rows[1] = m->rows[1];
        dst->rows[2] = m->rows[2];
        dst->rows[3] = m->rows[3];
    }
    {
        Settings *s = &joint->settings;

        joint->settings.indices[0] = 20;
        joint->settings.indices[1] = 20;
        s->weight = 1.0f;
        joint->settings.indices[2] = 20;
        joint->settings.indices[3] = 20;
        s->threshold = lbl_82079F6C;
    }
    fn_83078738(joint);
}
