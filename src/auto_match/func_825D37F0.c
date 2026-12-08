typedef struct Ctx_825D37F0 {
    char pad0[8];
    char lock[0xc];
    unsigned short id;
} Ctx_825D37F0;

typedef struct Owner_825D37F0 {
    char pad0[0xb8];
    Ctx_825D37F0 *ctx;
} Owner_825D37F0;

typedef struct Obj_825D37F0 {
    void *vt;
    char pad4[0x38];
    Owner_825D37F0 *owner;
    char pad40[0x84];
    void *handleA;
    void *handleB;
} Obj_825D37F0;

typedef struct Request_825D37F0 {
    void *handle;
    int op;
} Request_825D37F0;

extern char lbl_821C9828[];
extern void *fn_8251E4D0(void *lock);
extern void XMemCpy(void *queue, Request_825D37F0 *req, unsigned short id);
extern void fn_825D50C0(Obj_825D37F0 *self);

static __forceinline void Close_825D37F0(Ctx_825D37F0 *ctx, void *handle)
{
    Request_825D37F0 req;
    void *queue;

    req.handle = handle;
    req.op = 3;
    queue = fn_8251E4D0(ctx->lock);
    XMemCpy(queue, &req, ctx->id);
}

void fn_825D37F0(Obj_825D37F0 *self)
{
    Ctx_825D37F0 *ctx;

    self->vt = lbl_821C9828;
    ctx = self->owner->ctx;
    if (self->handleA != 0)
        Close_825D37F0(ctx, self->handleA);
    if (self->handleB != 0)
        Close_825D37F0(ctx, self->handleB);
    fn_825D50C0(self);
}
