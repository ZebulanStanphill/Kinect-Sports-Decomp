typedef struct Device_82699058 Device_82699058;
typedef struct Node_82699058 Node_82699058;
typedef struct Context_82699058 Context_82699058;

typedef struct DeviceVtbl_82699058 {
    char pad0[0x2c];
    void (*Begin)(Device_82699058 *self, int mode); /* 0x2c */
    void (*End)(Device_82699058 *self);             /* 0x30 */
    char pad34[0x6c - 0x34];
    void (*Push)(Device_82699058 *self, int mode); /* 0x6c */
    void (*Pop)(Device_82699058 *self);            /* 0x70 */
} DeviceVtbl_82699058;

struct Device_82699058 {
    DeviceVtbl_82699058 *vt;
};

typedef struct NodeVtbl_82699058 {
    char pad0[0x8];
    unsigned char (*IsVisible)(Node_82699058 *self); /* 0x08 */
    int (*GetMode)(Node_82699058 *self);             /* 0x0c */
    char pad10[0x60 - 0x10];
    void (*Render)(Node_82699058 *self, Context_82699058 *ctx); /* 0x60 */
    char pad64[0xa0 - 0x64];
    unsigned char (*IsHidden)(Node_82699058 *self); /* 0xa0 */
} NodeVtbl_82699058;

struct Node_82699058 {
    NodeVtbl_82699058 *vt;
    char pad4[0x10];
    int priority; /* 0x14 */
    char pad18[0x64 - 0x18];
    unsigned short group; /* 0x64 */
    unsigned char flags;  /* 0x66 */
};

typedef struct Owner_82699058 {
    char pad0[0xc];
    Device_82699058 *device;
} Owner_82699058;

struct Context_82699058 {
    Owner_82699058 *owner;
    char pad4[0x40 - 0x4];
    void *state0; /* 0x40 */
    void *state1; /* 0x44 */
    int pad48;
    unsigned depth;             /* 0x4c */
    unsigned top;               /* 0x50 */
    unsigned bound;             /* 0x54 */
    Node_82699058 *stack[0x40]; /* 0x58 */
};

typedef struct NodeList_82699058 {
    Node_82699058 **data;
    unsigned count;
} NodeList_82699058;

extern void fn_8268CC00(void *state);
extern void fn_8269A240(int source, void *state);
extern void fn_8270D570(Context_82699058 *ctx, Node_82699058 *node);
extern void fn_8270D668(Context_82699058 *ctx);

void fn_82699058(NodeList_82699058 *list, Context_82699058 *ctx)
{
    unsigned count = list->count;
    unsigned pending = 0;
    int group = 0;
    Device_82699058 *device = ctx->owner->device;

    if (count != 0) {
        unsigned i;
        for (i = 0; i < count; i++) {
            Node_82699058 *node = list->data[i];
            if (node->priority >= -1 && node->vt->IsVisible(node) != 0 && node->vt->IsHidden(node) == 0 &&
                (node->flags & 2) == 0) {
                if (pending != 0 && node->priority > group) {
                    pending--;
                    fn_8270D668(ctx);
                }
                if (ctx->top > ctx->bound && ctx->depth == 0) {
                    void *state0 = ctx->state0;
                    void *state1 = ctx->state1;
                    ctx->depth = 1;
                    while (ctx->top > ctx->bound) {
                        if (ctx->top <= 0x40) {
                            char state[0x20];
                            int source = *(int *)((char *)ctx->stack[ctx->top - 1] + 0x20);
                            fn_8268CC00(state);
                            fn_8269A240(source, state);
                            ctx->state0 = state;
                            device->vt->Push(device, 2);
                            ctx->stack[ctx->top - 1]->vt->Render(ctx->stack[ctx->top - 1], ctx);
                            device->vt->Pop(device);
                            ctx->stack[ctx->top - 1] = 0;
                        }
                        ctx->top = ctx->top - 1;
                    }
                    ctx->state0 = state0;
                    ctx->state1 = state1;
                    ctx->depth = ctx->depth - 1;
                }
                if (node->group == 0 || ctx->depth != 0) {
                    DeviceVtbl_82699058 *vt = device->vt;
                    vt->Begin(device, node->vt->GetMode(node));
                    node->vt->Render(node, ctx);
                    device->vt->End(device);
                } else {
                    fn_8270D570(ctx, node);
                    pending++;
                    group = node->group;
                }
            }
        }
        while (pending != 0) {
            fn_8270D668(ctx);
            pending--;
        }
    }
}
