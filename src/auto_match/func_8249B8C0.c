typedef struct Listener_8249B8C0 Listener_8249B8C0;

typedef struct ListenerVtable_8249B8C0 {
    void *slots[2];
    void (*Notify)(Listener_8249B8C0 *self, void *target); /* 0x08 */
} ListenerVtable_8249B8C0;

struct Listener_8249B8C0 {
    ListenerVtable_8249B8C0 *vtable;
};

typedef struct Node_8249B8C0 {
    struct Node_8249B8C0 *left;   /* 0x00 */
    struct Node_8249B8C0 *parent; /* 0x04 */
    struct Node_8249B8C0 *right;  /* 0x08 */
    int key;                      /* 0x0c */
    Listener_8249B8C0 *listener;  /* 0x10 */
} Node_8249B8C0;

typedef struct Target_8249B8C0 {
    unsigned char pad0[0x5c];
    int active; /* 0x5c */
} Target_8249B8C0;

typedef struct State_8249B8C0 {
    unsigned char pad0[0x28];
    int countA; /* 0x28 */
    int countB; /* 0x2c */
} State_8249B8C0;

typedef struct Bounds_8249B8C0 {
    float values[12];
} Bounds_8249B8C0;

typedef struct Object_8249B8C0 {
    unsigned char pad0[0x4];
    int flag;                     /* 0x004 */
    unsigned char pad8[0x30];
    Node_8249B8C0 *listeners;     /* 0x038 */
    unsigned char pad3C[0x34];
    void *mode;                   /* 0x070 */
    unsigned char pad74[0x14];
    int pending;                  /* 0x088 */
    unsigned char pad8C[0x24];
    Target_8249B8C0 *target;      /* 0x0b0 */
    unsigned char padB4[0x38];
    Bounds_8249B8C0 *bounds;      /* 0x0ec */
    unsigned char padF0[0x20];
    State_8249B8C0 *state;        /* 0x110 */
} Object_8249B8C0;

extern void fn_82381BC0(Node_8249B8C0 **it);

void fn_8249B8C0(Object_8249B8C0 *self)
{
    State_8249B8C0 *state;
    Node_8249B8C0 *it;
    Bounds_8249B8C0 *bounds;

    state = self->state;
    self->pending = 0;
    state->countA = 0;
    state->countB = 0;
    for (it = self->listeners->left; it != self->listeners; fn_82381BC0(&it)) {
        it->listener->vtable->Notify(it->listener, self->target);
    }
    if (self->mode != 0) {
        self->flag = 0;
        self->target->active = 0;
    }
    bounds = self->bounds;
    bounds->values[0] = -1.0f;
    bounds->values[1] = -3.15f;
    bounds->values[2] = 1.0f;
    bounds->values[3] = -1.8f;
    bounds->values[4] = -0.75f;
    bounds->values[5] = -3.15f;
    bounds->values[6] = 0.75f;
    bounds->values[7] = -1.8f;
    bounds->values[8] = -1.1f;
    bounds->values[9] = -3.4f;
    bounds->values[10] = 1.1f;
    bounds->values[11] = -1.55f;
}
