#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8257FF90 {
    __vector4 r[4];
} Matrix_8257FF90;

typedef struct Float3_8257FF90 {
    float x, y, z;
} Float3_8257FF90;

typedef struct Renderer_8257FF90 Renderer_8257FF90;
typedef struct Model_8257FF90 Model_8257FF90;

typedef struct RendererVtbl_8257FF90 {
    void *slot00;
    void (*Draw)(Renderer_8257FF90 *self, void *context, Matrix_8257FF90 *world, int a, void *b, int c, int d);  /* 0x04 */
} RendererVtbl_8257FF90;

struct Renderer_8257FF90 {
    RendererVtbl_8257FF90 *vtable;
};

typedef struct ModelVtbl_8257FF90 {
    void *slots[3];
    void (*Prepare)(Model_8257FF90 *self, void *arg);   /* 0x0c */
} ModelVtbl_8257FF90;

struct Model_8257FF90 {
    ModelVtbl_8257FF90 *vtable;
};

typedef struct Spinner_8257FF90 {
    char pad0[0x1a8];
    Model_8257FF90 *model;          /* 0x1a8 */
    Renderer_8257FF90 *renderer;    /* 0x1ac */
} Spinner_8257FF90;

typedef struct Spin_8257FF90 {
    Spinner_8257FF90 *spinner;      /* 0x00 */
    float scale;                    /* 0x04 */
    Float3_8257FF90 angle;          /* 0x08 */
    float rate[3];                  /* 0x14 */
    int enabled;                    /* 0x20 */
    int local;                      /* 0x24 */
    char pad28[0x2c - 0x28];
    int active;                     /* 0x2c */
} Spin_8257FF90;

typedef struct Self_8257FF90 {
    void *game;                     /* 0x00 */
    Spin_8257FF90 spins[4];         /* 0x04 */
} Self_8257FF90;

typedef struct Anchor_8257FF90 {
    char pad0[0x10];
    __vector4 position;             /* 0x10 */
} Anchor_8257FF90;

typedef struct Scene_8257FF90 {
    char pad0[0x250];
    Anchor_8257FF90 *anchor;        /* 0x250 */
} Scene_8257FF90;

extern Scene_8257FF90 lbl_83296890;
extern __vector4 lbl_83297910;
extern unsigned int lbl_83297920;
extern char lbl_82196290[];
extern Matrix_8257FF90 *fn_8257F5C0(Matrix_8257FF90 *out, Float3_8257FF90 angle, __vector4 position, __vector4 scale);
extern void fn_825D5E68(void *list, void *item, int flag);
extern void fn_825D5F20(void *list, void *item, int flag);

static __forceinline __vector4 Replicate(const float *s)
{
    return __vspltw(__lvlx(s, 0), 0);
}

static __forceinline __vector4 Zero(void)
{
    if ((lbl_83297920 & 1) == 0) {
        lbl_83297920 |= 1;
        lbl_83297910 = __VMXGetReg(77);
    }
    return lbl_83297910;
}

void fn_8257FF90(Self_8257FF90 *self, void *context, void *arg, void *item, void *list)
{
    if (self->spins[0].spinner != 0) {
        int i;

        for (i = 0; i < 4; i++) {
            Spin_8257FF90 *spin = &self->spins[i];
            if (spin->spinner != 0) {
                __vector4 position;
                __vector4 scale;
                Matrix_8257FF90 world;
                Matrix_8257FF90 temp;

                spin->spinner->model->vtable->Prepare(spin->spinner->model, arg);
                if (spin->active && list != 0)
                    fn_825D5E68(list, item, 1);
                if (spin->local) {
                    scale = Replicate(&spin->scale);
                    position = Zero();
                } else {
                    if (lbl_83296890.anchor != 0)
                        position = lbl_83296890.anchor->position;
                    else
                        position = __VMXGetReg(77);
                    scale = Replicate(&spin->scale);
                }
                {
                    Matrix_8257FF90 *m = fn_8257F5C0(&temp, spin->angle, position, scale);
                    world.r[0] = m->r[0];
                    world.r[1] = m->r[1];
                    world.r[2] = m->r[2];
                    world.r[3] = m->r[3];
                }
                spin->spinner->renderer->vtable->Draw(spin->spinner->renderer, context, &world, 1, lbl_82196290, 0, -1);
                if (spin->active && list != 0)
                    fn_825D5F20(list, item, 1);
            }
        }
    }
}
