#include "xdk/vectorintrinsics.h"

typedef struct State_82618408 {
    __vector4 transform[5];

    struct Matrix_82618408 {
        __vector4 values[4];
    } matrices;

    __vector4 extra[4];
    unsigned char flags[4];
    unsigned int first;
    unsigned int second;
    unsigned int third;
    unsigned int fourth;
    float scale;
    unsigned int sixth;
    unsigned int seventh;
    unsigned int eighth;
} State_82618408;

typedef struct Model_82618408 {
    char pad00[0x10];
    State_82618408 state;
    char pad110[0x80];
    unsigned int active;
} Model_82618408;

typedef struct Listener_82618408 Listener_82618408;

typedef struct Vtable_82618408 {
    void *unused[2];
    void (*notify)(Listener_82618408 *, int, unsigned int);
} Vtable_82618408;

struct Listener_82618408 {
    const Vtable_82618408 *vtable;
};

typedef struct Node_82618408 {
    Model_82618408 *model;
    Listener_82618408 *listener;
    struct Node_82618408 *next;
} Node_82618408;

typedef struct Object_82618408 {
    int pad00;
    Model_82618408 *model;
    int pad08;
    float current;
    float target;
    int pad14;
    Node_82618408 *children;
} Object_82618408;

extern int fn_82591730(Object_82618408 *, unsigned int, unsigned int);

static __forceinline void CopyMatrix_82618408(struct Matrix_82618408 *dst, const struct Matrix_82618408 *src)
{
    dst->values[0] = src->values[0];
    dst->values[1] = src->values[1];
    dst->values[2] = src->values[2];
    dst->values[3] = src->values[3];
}

static __forceinline void CopyState_82618408(State_82618408 *dst, const State_82618408 *src)
{
    dst->transform[0] = src->transform[0];
    dst->transform[1] = src->transform[1];
    dst->transform[2] = src->transform[2];
    dst->transform[3] = src->transform[3];
    dst->transform[4] = src->transform[4];
    CopyMatrix_82618408(&dst->matrices, &src->matrices);
    dst->extra[0] = src->extra[0];
    dst->extra[1] = src->extra[1];
    dst->extra[2] = src->extra[2];
    dst->extra[3] = src->extra[3];
    dst->flags[0] = src->flags[0];
    dst->flags[1] = src->flags[1];
    dst->flags[2] = src->flags[2];
    dst->flags[3] = src->flags[3];
    dst->first = src->first;
    dst->second = src->second;
    dst->third = src->third;
    dst->fourth = src->fourth;
    dst->scale = src->scale;
    dst->sixth = src->sixth;
    dst->seventh = src->seventh;
    dst->eighth = src->eighth;
}

int fn_82618408(Object_82618408 *self, int property, unsigned int value)
{
    Node_82618408 *node;
    int result;

    for (node = self->children; node != 0; node = node->next) {
        node->listener->vtable->notify(node->listener, property, value);
    }
    switch (property) {
    case 0x18:
        for (node = self->children; node != 0; node = node->next) {
            CopyState_82618408(&node->model->state, &self->model->state);
        }
        result = 0;
        break;
    case 5:
        self->current = self->target;
        self->model->active = 1;
        result = 0;
        break;
    default:
        result = fn_82591730(self, property, value);
        break;
    }
    return result;
}
