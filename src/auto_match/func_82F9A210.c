typedef struct State_82F9A210 {
    int w[4];
    float time;
    int w5;
} State_82F9A210;

typedef struct Desc_82F9A210 {
    int f0;
    State_82F9A210 state;
} Desc_82F9A210;

typedef struct Track_82F9A210 Track_82F9A210;
struct Track_82F9A210 {
    int f0;
    Desc_82F9A210 *desc;
    void (*evaluate)(Track_82F9A210 *self, void *ctx, State_82F9A210 *out);
    float time;
};

extern void fn_82F99590(Track_82F9A210 *self, void *ctx, float time);
extern void fn_82F996C8(Track_82F9A210 *self, void *ctx);

void fn_82F9A210(Track_82F9A210 *self, void *ctx)
{
    State_82F9A210 state;
    float time;

    state = self->desc->state;
    self->evaluate(self, ctx, &state);
    time = state.time;
    if (time != self->time) {
        fn_82F99590(self, ctx, time);
        self->time = time;
    } else {
        fn_82F996C8(self, ctx);
    }
}
