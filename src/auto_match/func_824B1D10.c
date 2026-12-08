typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Event_824B1D10 {
    __vector4 position; /* 0x0 */
    __vector4 velocity; /* 0x10 */
    float time;         /* 0x20 */
    unsigned int id;    /* 0x24 */
} Event_824B1D10;

typedef struct Ring_824B1D10 {
    Event_824B1D10 *begin; /* 0x0 */
    Event_824B1D10 *end;   /* 0x4 */
    Event_824B1D10 *read;  /* 0x8 */
    Event_824B1D10 *write; /* 0xc */
    unsigned int count;    /* 0x10 */
} Ring_824B1D10;

typedef struct History_824B1D10 {
    int field0;           /* 0x0 */
    Ring_824B1D10 events; /* 0x4 */
} History_824B1D10;

typedef struct Body_824B1D10 {
    char pad0[0x150];
    __vector4 position; /* 0x150 */
    char pad160[0xf0];
    __vector4 velocity; /* 0x250 */
} Body_824B1D10;

typedef struct Node_824B1D10 {
    char pad0[0x40];
    Body_824B1D10 *body; /* 0x40 */
    int pad44;           /* 0x44 */
    unsigned int id;     /* 0x48 */
} Node_824B1D10;

typedef struct Src_824B1D10 Src_824B1D10;

typedef struct SrcVtbl_824B1D10 {
    void (*get)(Src_824B1D10 *self, void *a, int *b);
    void (*read)(Src_824B1D10 *self, int b, Node_824B1D10 **c);
} SrcVtbl_824B1D10;

struct Src_824B1D10 {
    SrcVtbl_824B1D10 *vtbl;
};

typedef struct Obj_824B1D10 {
    char pad0[0x3c];
    History_824B1D10 *history; /* 0x3c */
} Obj_824B1D10;

extern void *fn_82F4EBC0(unsigned char id);
extern float fn_82F4ED08(void *clock);
extern void fn_824B2210(Ring_824B1D10 *ring, Event_824B1D10 *item);

void fn_824B1D10(Obj_824B1D10 *o, Src_824B1D10 *s)
{
    Node_824B1D10 *node;
    int n;
    char a[4];
    Event_824B1D10 event;
    History_824B1D10 *history;
    int last;
    Body_824B1D10 *body;
    __vector4 position;
    __vector4 velocity;

    s->vtbl->get(s, a, &n);
    s->vtbl->read(s, n, &node);
    body = node->body;
    position = body->position;
    velocity = body->velocity;
    event.position = position;
    event.velocity = velocity;
    event.time = fn_82F4ED08(fn_82F4EBC0(0));
    event.id = node->id;
    history = o->history;
    if (history->events.count != 0) {
        Event_824B1D10 *read = history->events.read;

        last = history->events.count - 1;
        if (last >= history->events.end - read) {
            last -= history->events.end - history->events.begin;
        }
        if (read[last].id == event.id) {
            return;
        }
    }
    fn_824B2210(&history->events, &event);
}
