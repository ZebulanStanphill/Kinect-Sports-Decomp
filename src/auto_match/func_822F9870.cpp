struct Context_822F9870 {
    char pad0[0x54];
    unsigned int state54; /* 0x54 */
    char pad58[0x120];
    int flag178; /* 0x178 */
};

struct StateVtbl_822F9870 {
    void *fn0;
    void *fn4;
    void (*update)(void *self, float dt); /* 0x8 */
};

struct StateObj_822F9870 {
    StateVtbl_822F9870 *vtbl;
};

struct StateBlk_822F9870 {
    void **vtbl;
    int uses;
    int weaks;
    StateObj_822F9870 obj; /* 0xc */
    int pad[7];
};

extern "C" {
extern int lbl_831CCAC0[4];
void *fn_8265C9E0(unsigned int size);
void fn_822315A0(StateBlk_822F9870 *blk);
}

template <class T> static __forceinline void Swap_822F9870(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

struct SharedPtr_822F9870 {
    StateObj_822F9870 *ptr;
    StateBlk_822F9870 *blk;

    __forceinline SharedPtr_822F9870() : ptr(0), blk(0)
    {
    }

    __forceinline SharedPtr_822F9870(StateObj_822F9870 *p, StateBlk_822F9870 *b) : ptr(p), blk(b)
    {
    }

    __forceinline SharedPtr_822F9870(SharedPtr_822F9870 &other) : ptr(0), blk(0)
    {
        blk = other.blk;
        ptr = other.ptr;
        other.ptr = 0;
        other.blk = 0;
    }

    __forceinline ~SharedPtr_822F9870()
    {
        if (blk != 0)
            fn_822315A0(blk);
    }

    __forceinline void Swap(SharedPtr_822F9870 &other)
    {
        Swap_822F9870(blk, other.blk);
        Swap_822F9870(ptr, other.ptr);
    }

    __forceinline SharedPtr_822F9870 &operator=(SharedPtr_822F9870 &other)
    {
        SharedPtr_822F9870(other).Swap(*this);
        return *this;
    }
};

struct Self_822F9870 {
    Context_822F9870 *ctx;    /* 0x0 */
    void *arg1;               /* 0x4 */
    void *arg2;               /* 0x8 */
    SharedPtr_822F9870 param; /* 0xc */
    int currentState;         /* 0x14 */
    SharedPtr_822F9870 state; /* 0x18 */
};

extern "C" {
int fn_822F9BD8(Self_822F9870 *self, float dt);
SharedPtr_822F9870 fn_822F9F88(Context_822F9870 *ctx, void *a1, void *a2, SharedPtr_822F9870 *param);
SharedPtr_822F9870 fn_822FA048(Context_822F9870 *ctx, void *a1, void *a2, SharedPtr_822F9870 *param);
SharedPtr_822F9870 fn_822FA108(Context_822F9870 *ctx, void *a1, void *a2, SharedPtr_822F9870 *param);
SharedPtr_822F9870 fn_822FA1C8(Context_822F9870 *ctx, void *a1, void *a2, SharedPtr_822F9870 *param);
SharedPtr_822F9870 fn_822FA288(Context_822F9870 *ctx, void *a1, void *a2, SharedPtr_822F9870 *param);
SharedPtr_822F9870 fn_822FA348(Context_822F9870 *ctx, void *a1, void *a2, SharedPtr_822F9870 *param);
StateBlk_822F9870 *fn_822FA420(StateBlk_822F9870 *mem, Context_822F9870 *ctx, void *a1, void *a2,
                               SharedPtr_822F9870 *param);
}

static __forceinline SharedPtr_822F9870 MakeState5_822F9870(Context_822F9870 *ctx, void *a1, void *a2,
                                                            SharedPtr_822F9870 *param)
{
    StateBlk_822F9870 *mem = (StateBlk_822F9870 *)fn_8265C9E0(0x2c);
    StateBlk_822F9870 *blk = mem ? fn_822FA420(mem, ctx, a1, a2, param) : 0;
    return SharedPtr_822F9870(&blk->obj, blk);
}

extern "C" void fn_822F9870(Self_822F9870 *self, float dt)
{
    Context_822F9870 *ctx = self->ctx;
    unsigned int mode = ctx->state54;
    int nextState;

    if (mode == 0u || mode <= 3u || (mode > 5u && (mode <= 16u || mode != 17u)))
        return;

    nextState = self->currentState;
    if (lbl_831CCAC0[1] == 0 && ctx->flag178 != 1)
        nextState = fn_822F9BD8(self, dt);

    if (nextState != self->currentState) {
        self->currentState = nextState;
        switch (nextState) {
        case 0:
            self->state = fn_822FA048(self->ctx, self->arg1, self->arg2, &self->param);
            break;
        case 1:
            self->state = fn_822FA108(self->ctx, self->arg1, self->arg2, &self->param);
            break;
        case 3:
            self->state = fn_822FA1C8(self->ctx, self->arg1, self->arg2, &self->param);
            break;
        case 4:
            self->state = fn_822FA288(self->ctx, self->arg1, self->arg2, &self->param);
            break;
        case 5: {
            SharedPtr_822F9870 tmp = MakeState5_822F9870(self->ctx, self->arg1, self->arg2, &self->param);
            tmp.Swap(self->state);
            break;
        }
        case 6:
            self->state = fn_822FA348(self->ctx, self->arg1, self->arg2, &self->param);
            break;
        default:
            self->state = fn_822F9F88(self->ctx, self->arg1, self->arg2, &self->param);
            break;
        }
    }

    self->state.ptr->vtbl->update(self->state.ptr, dt);
}
