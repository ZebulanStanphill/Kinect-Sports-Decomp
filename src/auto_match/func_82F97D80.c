typedef struct State_82F97D80 {
    float v[6];
} State_82F97D80;

typedef struct Source_82F97D80 {
    int f0;
    State_82F97D80 state;
} Source_82F97D80;

typedef struct Obj_82F97D80 Obj_82F97D80;
struct Obj_82F97D80 {
    int f0;
    Source_82F97D80 *source;
    void (*update)(Obj_82F97D80 *self, void *arg, State_82F97D80 *state);
    float value;
};

extern void fn_82F97130(Obj_82F97D80 *self, void *arg, float value);
extern void fn_82F97268(Obj_82F97D80 *self, void *arg);

void fn_82F97D80(Obj_82F97D80 *self, void *arg)
{
    State_82F97D80 state;
    float value;

    state = self->source->state;
    self->update(self, arg, &state);
    value = state.v[4];
    if (value != self->value) {
        fn_82F97130(self, arg, value);
        self->value = value;
    } else {
        fn_82F97268(self, arg);
    }
}
