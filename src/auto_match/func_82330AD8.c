typedef struct Params_82330AD8 {
    unsigned char bytes[0x18];
} Params_82330AD8;

typedef struct Object_82330AD8 {
    const void *vtable;
    char pad04[0xc];
    void *resource;
    char pad14[0xc];
    unsigned char state[0x50];
    float elapsed;
    unsigned int flags;
    Params_82330AD8 parameters;
    unsigned int active;
    float duration;
} Object_82330AD8;

extern const char lbl_821B0970[];
extern const char lbl_821CA1A0[];
extern const char lbl_821962C0[];
extern const float lbl_821CA45C[2];

extern void *fn_82528FA8(void *resource, float scale, const void *params, const void *position,
                         unsigned int flags, unsigned int index);
extern void fn_8227D7E8(void *state);
extern void fn_8227D908(void *state, int mode);
extern void fn_8227D9B0(void *state);

Object_82330AD8 *fn_82330AD8(Object_82330AD8 *self, unsigned int unused, const Params_82330AD8 *params,
                             void *resource, unsigned int flags, int alternate)
{
    unsigned char *state;

    self->vtable = lbl_821B0970;
    self->resource = fn_82528FA8(resource, lbl_821CA45C[1], lbl_821962C0, lbl_821CA1A0, flags, 0);
    state = self->state;
    fn_8227D7E8(state);
    self->flags = flags;
    self->elapsed = 0.0f;
    self->parameters = *params;
    self->duration = 0.0f;
    self->active = 0;
    if (alternate == 0) {
        fn_8227D908(state, 12);
    } else {
        fn_8227D908(state, 11);
    }
    fn_8227D9B0(state);
    return self;
}
