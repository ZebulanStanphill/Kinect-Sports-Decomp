#include "xdk/vectorintrinsics.h"

typedef struct Vec3_825534C0 {
    float x;
    float y;
    float z;
} Vec3_825534C0;

typedef struct Vec4f_825534C0 {
    float x;
    float y;
    float z;
    float w;
} Vec4f_825534C0;

typedef struct CameraState_825534C0 {
    __vector4 position; /* 0x000 */
    __vector4 right;    /* 0x010 */
    __vector4 up;       /* 0x020 */
    __vector4 forward;  /* 0x030 */
    __vector4 target;   /* 0x040 */
    char pad50[4];
    float scale;            /* 0x054 */
    float right_scale;      /* 0x058 */
    float forward_scale;    /* 0x05c */
    __vector4 alt_position; /* 0x060 */
    Vec3_825534C0 angles;   /* 0x070 */
    char pad7c[4];
    __vector4 look;       /* 0x080 */
    Vec3_825534C0 offset; /* 0x090 */
    char pad9c[0x160 - 0x9c];
    int mode;                /* 0x160 */
    float near_z;            /* 0x164 */
    float far_z;             /* 0x168 */
    float fov;               /* 0x16c */
    Vec4f_825534C0 viewport; /* 0x170 */
    __vector4 v180;          /* 0x180 */
    __vector4 v190;          /* 0x190 */
    __vector4 v1a0;          /* 0x1a0 */
    float f1b0;              /* 0x1b0 */
    float f1b4;              /* 0x1b4 */
    float f1b8;              /* 0x1b8 */
    char pad1bc[0x1f0 - 0x1bc];
} CameraState_825534C0;

typedef struct CameraSet_825534C0 {
    char pad0[0x10];
    CameraState_825534C0 states[2]; /* 0x010 */
    int current;                    /* 0x3f0 */
    char pad3f4[0x408 - 0x3f4];
    int use_alt;   /* 0x408 */
    int alt_ready; /* 0x40c */
    int dirty;     /* 0x410 */
} CameraSet_825534C0;

typedef struct View_825534C0 {
    __vector4 position; /* 0x000 */
    char pad10[0x140 - 0x10];
    Vec3_825534C0 angles; /* 0x140 */
    char pad14c[4];
    __vector4 look;       /* 0x150 */
    Vec3_825534C0 offset; /* 0x160 */
    char pad16c[4];
    __vector4 v170; /* 0x170 */
    __vector4 v180; /* 0x180 */
    char pad190[0x10];
    __vector4 v1a0;          /* 0x1a0 */
    int mode;                /* 0x1b0 */
    float f1b4;              /* 0x1b4 */
    float fov;               /* 0x1b8 */
    float f1bc;              /* 0x1bc */
    float f1c0;              /* 0x1c0 */
    float near_z;            /* 0x1c4 */
    float far_z;             /* 0x1c8 */
    Vec4f_825534C0 viewport; /* 0x1cc */
    char pad1dc[4];
    __vector4 up;      /* 0x1e0 */
    __vector4 right;   /* 0x1f0 */
    __vector4 forward; /* 0x200 */
    __vector4 target;  /* 0x210 */
} View_825534C0;

extern View_825534C0 lbl_8326C070;

extern void fn_82553FA0(CameraSet_825534C0 *self);
extern void fn_82590AE0(float scale);

static __forceinline __vector4 VectorScale(__vector4 v, float s)
{
    return __vmulfp(v, __vspltw(__lvlx(&s, 0), 0));
}

static __forceinline void SetVec3(Vec3_825534C0 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline void SetVec4(Vec4f_825534C0 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static __forceinline void SetViewport(View_825534C0 *view, float x, float y, float z, float w, __vector4 a,
                                      __vector4 b)
{
    SetVec4(&view->viewport, x, y, z, w);
    view->v180 = a;
    view->v1a0 = b;
}

void fn_825534C0(CameraSet_825534C0 *self)
{
    CameraState_825534C0 *state = &self->states[self->current];
    View_825534C0 *view;

    fn_82553FA0(self);
    if (self->use_alt != 0 && self->alt_ready != 0) {
        lbl_8326C070.position = state->alt_position;
    } else {
        lbl_8326C070.position = state->position;
    }
    view = &lbl_8326C070;
    view->look = state->look;
    view->offset.x = state->offset.x;
    view->offset.y = state->offset.y;
    view->offset.z = state->offset.z;
    SetVec3(&view->angles, state->angles.x, state->angles.y, state->angles.z);
    view->right = VectorScale(state->right, state->right_scale * state->scale);
    view->up = state->up;
    view->forward = VectorScale(state->forward, state->forward_scale * state->scale);
    view->target = state->target;
    fn_82590AE0(state->scale);
    view->v170 = state->v180;
    view->f1b4 = state->f1b8;
    view->f1bc = state->f1b0;
    view->f1c0 = state->f1b4;
    view->mode = state->mode;
    view->fov = state->fov;
    view->near_z = state->near_z;
    view->far_z = state->far_z;
    SetViewport(view, state->viewport.x, state->viewport.y, state->viewport.z, state->viewport.w, state->v190,
                state->v1a0);
    self->dirty = 1;
}
