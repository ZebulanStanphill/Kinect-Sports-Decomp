// Apply the tangential surface velocity while building the contact constraints.
#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;

typedef struct {
    Vec col[3];
} Rotation;

typedef struct {
    unsigned char type;
    int index;
    float gravityFactor;
    Vec linear, angular, scratch, inverseMass;
    Rotation coreFromWorld;
} Accumulator;

typedef __declspec(align(16)) struct {
    char pad[0x30];
    Accumulator *a, *b;
    char pad38[0x10];
    void *constraint;
    void *runtime;
    int indexA, indexB;
    char pad58[8];
} Query;

typedef struct {
    unsigned char pad[6];
    unsigned short count;
    unsigned char pad8[2], flags;
    char padB[0x35];
    Vec normal;
} Contact;

typedef struct {
    char pad[0x14];
    Contact *contact;
    Vec velocity;
} Modifier;

typedef struct {
    unsigned char pad, flags, pad2, type;
    unsigned short a, b;
    void *data, *constraint;
} Header;

typedef struct {
    Header *cursor;
} Output;

extern const Vec lbl_8209AB20, lbl_82132790;
extern void fn_830A5CF0(const Vec *, int, Output *);
extern void fn_830A4688(Contact *, Query *, int, Output *);

static __forceinline void copyBody(Accumulator *dst, const Accumulator *src)
{
    dst->type = src->type;
    dst->index = src->index;
    dst->gravityFactor = src->gravityFactor;
    dst->linear = src->linear;
    dst->angular = src->angular;
    dst->scratch = src->scratch;
    dst->inverseMass = src->inverseMass;
    {
        const Rotation *rot = &src->coreFromWorld;
        dst->coreFromWorld.col[0] = rot->col[0];
        dst->coreFromWorld.col[1] = rot->col[1];
        dst->coreFromWorld.col[2] = rot->col[2];
    }
}

void fn_830A1F78(Modifier *self, Query *input, Output *out)
{
    Vec velocity;
    Vec direction = self->velocity;
    Query local = *input;
    Accumulator body;
    Contact *contact = self->contact;
    Header *h = --out->cursor;
    int useB;
    void *data = (char *)contact + 0x30 + contact->count * 32;
    unsigned char flags = contact->flags;
    int b = input->indexB, a = input->indexA;
    void *constraint = input->constraint;
    h->flags = flags;
    h->a = (unsigned short)a;
    h->b = (unsigned short)b;
    h->data = data;
    h->type = 1;
    h->constraint = constraint;
    out->cursor = h + 1;
    useB = input->indexA == 0;
    if (!useB) {
        copyBody(&body, input->a);
        input->a = &body;
    } else {
        copyBody(&body, input->b);
        input->b = &body;
        direction = __vxor(direction, lbl_82132790);
    }
    velocity = __vnmsubfp(contact->normal, __vmsum3fp(contact->normal, direction), direction);
    velocity = __vxor(velocity, lbl_8209AB20);
    fn_830A5CF0(&velocity, useB != 0, out);
    body.linear = __vaddfp(body.linear, velocity);
    fn_830A4688(contact, &local, 0, out);
    velocity = __vxor(velocity, lbl_8209AB20);
    fn_830A5CF0(&velocity, useB != 0, out);
}
