/* Constructor of a placed prop: creates its body from the model at the given placement, keeps a
   copy of the placement, registers the body with the owner's scene and resets its state. */
#include "xdk/vectorintrinsics.h"

typedef struct Placement_823215F0 {
    int kind;            /* 0x0 */
    unsigned short slot; /* 0x4 */
    short pad6;
    float scale; /* 0x8 */
    int flags;   /* 0xc */
} Placement_823215F0;

typedef struct Offset_823215F0 {
    int x;
    int y;
    int z;
} Offset_823215F0;

typedef struct Shape_823215F0 {
    char pad0[0x10];
    unsigned int parts[2]; /* 0x10 */
} Shape_823215F0;

typedef struct Body_823215F0 {
    char pad0[0x170];
    int settled; /* 0x170 */
    char pad174[0x5c];
    Shape_823215F0 shape; /* 0x1d0 */
    char pad1E8[0x6d4];
    float damping; /* 0x8bc */
} Body_823215F0;

typedef struct Owner_823215F0 {
    char pad0[0x2c];
    int team; /* 0x2c */
    char pad30[0xec];
    void *scene; /* 0x11c */
} Owner_823215F0;

typedef struct Prop_823215F0 {
    Owner_823215F0 *owner;        /* 0x00 */
    Body_823215F0 *body;          /* 0x04 */
    float scale;                  /* 0x08 */
    Placement_823215F0 placement; /* 0x0c */
    int state;                    /* 0x1c */
    int mode;                     /* 0x20 */
    int timer;                    /* 0x24 */
} Prop_823215F0;

extern const Offset_823215F0 lbl_821CA1A0;
extern const float lbl_82191EA0[208];

extern Body_823215F0 *fn_82528FA8(void *model, Placement_823215F0 *placement, __vector4 *position,
                                  Offset_823215F0 *offset, float weight, int flags);
extern void fn_822B9390(void *scene, Body_823215F0 *body, unsigned short slot);
extern void fn_8252CAF8(Body_823215F0 *body, int enable, unsigned char team);
extern void fn_8252AFE0(Body_823215F0 *body, float time);

Prop_823215F0 *fn_823215F0(Prop_823215F0 *self, Placement_823215F0 *placement, void *model,
                           Owner_823215F0 *owner)
{
    __vector4 position;
    Offset_823215F0 offset;
    Body_823215F0 *body;
    Shape_823215F0 *shape;
    int i;

    self->owner = owner;
    position = __VMXGetReg(77);
    offset = lbl_821CA1A0;
    self->body = fn_82528FA8(model, placement, &position, &offset, 1.0f, 0);
    self->scale = placement->scale;
    self->placement = *placement;
    self->state = 0;
    self->mode = 2;
    self->timer = 0;
    fn_822B9390(self->owner->scene, self->body, placement->slot);
    shape = &self->body->shape;
    for (i = 0; i < 2; i++) {
        shape->parts[i] |= 8;
    }
    body = self->body;
    if (body->damping != lbl_82191EA0[75]) {
        body->damping = lbl_82191EA0[75];
        body->settled = 0;
    }
    fn_8252CAF8(self->body, 1, (unsigned char)owner->team);
    self->state = 0;
    fn_8252AFE0(self->body, 0.0f);
    return self;
}
