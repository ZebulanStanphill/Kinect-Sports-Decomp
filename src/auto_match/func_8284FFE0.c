typedef struct Vector_8284FFE0 {
    float x;
    float y;
    float z;
} Vector_8284FFE0;

typedef struct Matrix_8280CD18 {
    float m[16];
} Matrix_8280CD18;

typedef struct Ctx_82850220 {
    char pad00[0x28];
    int mode;
    char pad2c[0x40];
    int active;
} Ctx_82850220;

typedef struct Op_8284FFE0 {
    char pad00[0x90];
    Ctx_82850220 *ctx;
} Op_8284FFE0;

typedef struct Slot_8284FFE0 {
    Vector_8284FFE0 position;
    int initialized;
    unsigned int uses;
    void *node;
} Slot_8284FFE0;

typedef struct Input_8284FFE0 {
    int pad00;
    Slot_8284FFE0 *slot;
} Input_8284FFE0;

typedef struct Callback_8284FFE0 {
    void (*call)(int, int, unsigned __int64);
    Op_8284FFE0 *owner;
} Callback_8284FFE0;

extern void fn_8280CD18(const Matrix_8280CD18 *, Matrix_8280CD18 *);
extern void fn_8280B0E8(const Matrix_8280CD18 *, const Vector_8284FFE0 *, Vector_8284FFE0 *);
extern void fn_8284F9B8(int, int, unsigned __int64);
extern void fn_8284FA10(Ctx_82850220 *, void *, Op_8284FFE0 *, Input_8284FFE0 *);
extern void fn_8284FBD0(Ctx_82850220 *, void *, Op_8284FFE0 *, Input_8284FFE0 *);
extern void fn_8285A808(Ctx_82850220 *, void *);
extern void **fn_8285A830(Ctx_82850220 *, void *);
extern int fn_8285A840(Ctx_82850220 *, void *);
extern void fn_8285A848(Ctx_82850220 *, void *, int);
extern void fn_8285A8F8(Ctx_82850220 *, void *, const Callback_8284FFE0 *);
extern void fn_8285AAF0(Ctx_82850220 *, void *, Vector_8284FFE0 *);
extern void fn_8285AB58(Ctx_82850220 *, void *, unsigned int);
extern void fn_8285C5A0(Ctx_82850220 *, void *);
extern void fn_8285E650(Ctx_82850220 *, void *);
extern void fn_82860588(Ctx_82850220 *, void *, Slot_8284FFE0 *, Vector_8284FFE0 *);
extern void fn_82860750(Ctx_82850220 *, void *, Vector_8284FFE0 *);
extern int fn_82860880(Ctx_82850220 *, void *, const Vector_8284FFE0 *);
extern unsigned int fn_8305C3F0(int *);

void fn_8284FFE0(Op_8284FFE0 *self, Input_8284FFE0 *input, const Matrix_8280CD18 *matrix, unsigned int flags)
{
    struct {
        Vector_8284FFE0 position;
        char pad0c[4];
        Callback_8284FFE0 callback;
    } local;

    Matrix_8280CD18 inverse;
    Ctx_82850220 *ctx;
    Slot_8284FFE0 *slot;
    void *node;
    void **status;
    int i;

    fn_8280CD18(matrix, &inverse);
    local.position.x = -matrix->m[12];
    local.position.y = -matrix->m[13];
    local.position.z = -matrix->m[14];
    fn_8280B0E8(&inverse, &local.position, &local.position);
    ctx = self->ctx;
    slot = ctx != 0 ? input->slot : 0;
    node = slot->node;
    if (slot->uses == 0) {
        local.callback.owner = self;
        local.callback.call = fn_8284F9B8;
        fn_8285A8F8(ctx, node, &local.callback);
    }
    if (self->ctx->mode == 1) {
        fn_8284FBD0(ctx, node, self, input);
        for (i = 0; i < fn_8285A840(ctx, node); ++i) {
            fn_8285A848(ctx, node, i);
            fn_8285C5A0(ctx, node);
        }
    } else {
        fn_8285C5A0(ctx, node);
    }
    ++slot->uses;
    fn_8285AB58(ctx, node, flags);
    fn_8285A808(ctx, node);
    status = fn_8285A830(ctx, node);
    if (fn_8305C3F0(&ctx->active)) {
        fn_82860880(ctx, node, &local.position);
        slot->position = local.position;
    } else if (*status != 0 && slot->initialized == 0) {
        fn_82860588(ctx, node, slot, &local.position);
    } else {
        fn_82860750(ctx, node, &local.position);
        slot->position = local.position;
    }
    fn_8285AAF0(ctx, node, &local.position);
    slot->position = local.position;
    if (*status != 0) {
        fn_8285E650(ctx, node);
        if (self->ctx->mode == 1) {
            fn_8284FA10(ctx, node, self, input);
        }
    }
}
