typedef struct Context_822BEA00 {
    char pad[0x93c];
    int id;
} Context_822BEA00;

typedef struct Channel_822BEA00 {
    char pad[0xf8];
    unsigned int handle;
    Context_822BEA00 *context;
    int active;
} Channel_822BEA00;

typedef struct Impl_822BEA00 Impl_822BEA00;

typedef struct ImplVt_822BEA00 {
    void *copy;
    void (*call)(Impl_822BEA00 *self, int arg);
} ImplVt_822BEA00;

struct Impl_822BEA00 {
    ImplVt_822BEA00 *vt;
};

typedef struct Function_822BEA00 {
    int storage[4];
    Impl_822BEA00 *impl;
} Function_822BEA00;

typedef struct State_822BEA00 {
    unsigned int value;
    float elapsed;
    char pad08[0x110 - 8];
    Channel_822BEA00 *first;
    int pad114;
    Channel_822BEA00 *second;
    int pad11c;
    unsigned int handle;
    char pad124[0x148 - 0x124];
    Function_822BEA00 onChange;
    int pad15c;
    int active;
} State_822BEA00;

typedef struct Owner_822BEA00 {
    char pad[0x5c0];
    State_822BEA00 state;
    char pad724[0x7a0 - 0x724];
    int field7a0;
    int field7a4;
    char pad7a8[8];
    int field7b0;
    char pad7b4[8];
    int field7bc;
    char pad7c0[0x14];
    int target;
} Owner_822BEA00;

extern int fn_82320BE0(int, int);
extern void fn_82536008(unsigned int);
extern void fn_82536288(void *);
extern void fn_82575DF0(int, unsigned int);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline void ResetChannel(Channel_822BEA00 *channel)
{
    channel->active = 0;
    if (channel->handle) {
        fn_82575DF0(channel->context->id, channel->handle);
        channel->handle = 0;
    }
}

static __forceinline void Call(Function_822BEA00 *callback, int arg)
{
    if (!callback->impl) {
        fn_82F63108();
    }
    callback->impl->vt->call(callback->impl, arg);
}

static __forceinline void ResetState(State_822BEA00 *state)
{
    state->elapsed = 0.0f;
    state->value = 0;
    state->active = 0;
    ResetChannel(state->first);
    ResetChannel(state->second);
    if (state->handle) {
        fn_82536008(state->handle);
        fn_82536288(&state->handle);
        state->handle = 0;
    }
    Call(&state->onChange, 1);
}

void fn_822BEA00(Owner_822BEA00 *self)
{
    self->field7b0 = 0;
    self->field7a4 = 0;
    self->field7a0 = 0;
    self->field7bc = 0;
    ResetState(&self->state);
    if (self->target) {
        fn_82320BE0(self->target, 1);
    }
}
