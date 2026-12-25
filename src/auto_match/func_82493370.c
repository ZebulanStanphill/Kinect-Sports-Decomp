typedef struct Vec3_82493370 {
    float x;
    float y;
    float z;
} Vec3_82493370;

typedef struct Target_82493370 {
    char pad0[0x24];
    float x;
    float y;
    float z;
} Target_82493370;

typedef struct Node_82493370 {
    char pad0[0x1c];
    Target_82493370 *target;
} Node_82493370;

typedef struct Comp_82493370 {
    char pad0[0x94];
    Node_82493370 *node;
} Comp_82493370;

typedef struct Obj_82493370 {
    char pad0[0x240];
    Comp_82493370 *comp;
    char pad244[0x2b0 - 0x244];
    int limit;
} Obj_82493370;

typedef struct Handle_82493370 {
    Obj_82493370 *obj;
    void *ref;
} Handle_82493370;

typedef struct Vector_82493370 {
    char *begin;
    char *end;
} Vector_82493370;

typedef struct Self_82493370 {
    char pad0[0x2c];
    float value;
    char pad30[0x34 - 0x30];
    int id;
    char pad38[0x58 - 0x38];
    int count;
    Vector_82493370 **list;
    int done;
} Self_82493370;

typedef struct Out_82493370 {
    char pad0[0x14];
    int id;
    int flag;
    char pad1c[0x54 - 0x1c];
    float value;
} Out_82493370;

typedef struct Inner_82493370 {
    char pad0[0x820];
    float value;
} Inner_82493370;

typedef struct Mgr_82493370 {
    char pad0[4];
    Inner_82493370 *inner;
} Mgr_82493370;

typedef struct Globals_832960A0 {
    char pad0[0xec];
    Mgr_82493370 *mgr;
} Globals_832960A0;

typedef struct Consts_831D3300 {
    char pad0[0xe4];
    Vec3_82493370 color;
} Consts_831D3300;

extern Globals_832960A0 lbl_832960A0;
extern Consts_831D3300 g_consts_831D3300;

extern Handle_82493370 *fn_82522588(Handle_82493370 *out, char *key);
extern void fn_822315A0(void *ref);
extern void fn_8248FAB0(Self_82493370 *self, Out_82493370 *out);

int fn_82493370(Self_82493370 *self, Out_82493370 *out)
{
    Handle_82493370 h1;
    Handle_82493370 h2;
    int limit;
    Vector_82493370 **list;
    char *it;
    Mgr_82493370 *mgr;
    Inner_82493370 *inner;
    void *ref;
    float v;
    char *begin;

    self->count = self->count + 1;
    begin = (*self->list)->begin;
    limit = fn_82522588(&h1, begin)->obj->limit;
    ref = h1.ref;
    if (ref != 0) {
        fn_822315A0(ref);
    }
    if (self->count < limit) {
        list = self->list;
        for (it = (*list)->begin; it != (*list)->end; it += 8) {
            Node_82493370 *node;
            float z;
            float y;
            node = fn_82522588(&h2, it)->obj->comp->node;
            z = g_consts_831D3300.color.z;
            y = g_consts_831D3300.color.y;
            if (node != 0) {
                Target_82493370 *t = node->target;
                t->x = g_consts_831D3300.color.x;
                t->y = y;
                t->z = z;
            }
            if (h2.ref != 0) {
                fn_822315A0(h2.ref);
            }
        }
        fn_8248FAB0(self, out);
        v = self->value;
        out->value = v;
        if (lbl_832960A0.mgr != 0) {
            inner = lbl_832960A0.mgr->inner;
        } else {
            inner = 0;
        }
        inner->value = v;
        out->id = self->id;
        out->flag = 1;
        self->done = 1;
        return 0;
    }
    return 1;
}
