typedef struct Context_830BFD18 {
    char pad0[0x34];
    unsigned short sampleCount;
    char pad36[0x54a];
    char samples[0x10];
} Context_830BFD18;

typedef struct State_830BFD18 {
    char pad0[0xdc];
    unsigned int firstOffset;
    unsigned int sharedOffset;
    char pade4[0x2c];
    int planeMode;
    char pad114[0xdac];
    unsigned int firstBase;
    unsigned int secondBase;
    unsigned int thirdBase;
    char padecc[0xa0];
    int processPlanes;
    char padf70[0x2d78];
    int f3ce8;
    char pad3cec[4];
    int f3cf0;
    char pad3cf4[0x18];
    int f3d0c;
    char pad3d10[0x160];
    Context_830BFD18 context;
    char pad[0x57a0 - 0x3e70 - sizeof(Context_830BFD18)];
    char transfer[0x10];
} State_830BFD18;

extern void *lbl_8329F084;
extern void fn_830BD430(State_830BFD18 *state, Context_830BFD18 *context);
extern int fn_830BD4B0(State_830BFD18 *state, Context_830BFD18 *ctx, void *data, int a, int b, int count);
extern int fn_830BF9A0(State_830BFD18 *state, Context_830BFD18 *ctx, void *data, int a, int b, int count);
extern void fn_830C0798(void *a, void *b);
extern void fn_830C0AE0(void *a, void *b);
extern void fn_830EF060(Context_830BFD18 *context, int v);
extern void fn_830EF208(State_830BFD18 *state, unsigned int first, unsigned int second, unsigned int third,
                        int pass);

int fn_830BFD18(State_830BFD18 *state)
{
    Context_830BFD18 *context;
    int result;
    unsigned char buffer[1536];

    context = &state->context;
    fn_830BD430(state, context);
    fn_830C0798(lbl_8329F084, state->transfer);
    result = fn_830BD4B0(state, context, context->samples, 0, 0, context->sampleCount >> 1);
    if (result != 0) {
        return result;
    }
    result = fn_830BF9A0(state, context, context->samples, 0, 0, context->sampleCount >> 1);
    if (result != 0) {
        return result;
    }
    if (state->processPlanes != 0) {
        fn_830EF060(context, state->planeMode);
        fn_830EF208(state, state->firstBase + state->firstOffset, state->secondBase + state->sharedOffset,
                    state->sharedOffset + state->thirdBase, 0);
        fn_830EF208(state, state->firstBase + state->firstOffset, state->secondBase + state->sharedOffset,
                    state->sharedOffset + state->thirdBase, 1);
    }
    state->f3cf0 = 0;
    state->f3ce8 = 0;
    state->f3d0c = 0;
    fn_830C0AE0(state->transfer, buffer);
    return 0;
}
