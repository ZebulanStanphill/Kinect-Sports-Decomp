typedef struct Data_82341110 {
    char pad0[0x1c4];
    unsigned int *slots;
    char pad1c8[0x1d4 - 0x1c8];
    int slot;
    char pad1d8[0x2b4 - 0x1d8];
    int paused;
} Data_82341110;

typedef struct Sub_82341110 {
    char pad[0x40];
    Data_82341110 *data;
} Sub_82341110;

typedef struct Actor_82341110 {
    char pad0[0x1c];
    Sub_82341110 sub;
    char pad60[0xc9 - 0x60];
    unsigned char busy;
} Actor_82341110;

typedef struct Node_82341110 {
    char pad[0x174];
    Actor_82341110 *actor;
} Node_82341110;

typedef struct Track_82341110 {
    char pad0[8];
    int target;
    Node_82341110 *node;
    char pad10[0x18c - 0x10];
    int extra;
} Track_82341110;

typedef struct Flags_82341110 {
    char pad[0x1d0];
    int locked;
} Flags_82341110;

typedef struct Owner_82341110 {
    char pad0[0x14];
    Flags_82341110 *flags;
    char pad18[0x24 - 0x18];
    unsigned int mode;
    char pad28[0x120 - 0x28];
    int active;
    char pad124[0x1a0 - 0x124];
    Track_82341110 *track;
} Owner_82341110;

typedef struct Ctx_82341110 {
    Owner_82341110 *owner;
    int current;
    int pad8[3];
    float time;
} Ctx_82341110;

class Self_82341110
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Changed(int from, int to);
    virtual void Update(float dt);
    virtual void UpdateBusy(float dt, unsigned int mode);
    int pad[2];
    Ctx_82341110 *ctx;
};

extern "C" void fn_82341E28(Self_82341110 *self, float dt);

extern "C" void fn_82341110(Self_82341110 *self, float dt)
{
    Owner_82341110 *owner = self->ctx->owner;
    Ctx_82341110 *ctx;
    Actor_82341110 *actor;
    Sub_82341110 *sub;
    if (owner->active != 0 && owner->flags->locked == 0) {
        int target = owner->track->target;
        int changed =
            target != self->ctx->current && self->ctx->owner->track->node->actor->sub.data->paused == 0;
        if (changed) {
            int old = self->ctx->current;
            float t = 0.0f;
            self->ctx->current = target;
            self->ctx->time = t;
            self->Changed(old, self->ctx->current);
        }
        ctx = self->ctx;
        ctx->time += dt;
        sub = &owner->track->node->actor->sub;
        if (sub->data->slot != -1 && sub->data->slots[sub->data->slot] != 0) {
            if (owner->mode != 0 && ctx->owner->track->node->actor->busy == 0) {
                if (ctx->owner->track->node->actor->sub.data->paused == 0) {
                    self->UpdateBusy(dt, owner->mode);
                }
                if (owner->track->extra != 0) {
                    fn_82341E28(self, dt);
                }
            } else if (ctx->owner->track->node->actor->sub.data->paused == 0) {
                self->Update(dt);
            }
        }
    }
}
