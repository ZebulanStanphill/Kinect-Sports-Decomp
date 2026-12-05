typedef struct State_82FB0AE8 {
    int values[9];
    unsigned short id;
} State_82FB0AE8;

typedef struct Object_82FB0AE8 {
    void *vt;
    char pad4[0x18];
    void *vt1c;
    char pad20[0x68];
    State_82FB0AE8 state;
} Object_82FB0AE8;

extern void fn_82FF3EE0(Object_82FB0AE8 *self);
extern void fn_82FF3E80(Object_82FB0AE8 *self, unsigned char enabled, unsigned char reset,
                        unsigned short mode, unsigned short a, unsigned short b);
extern char lbl_8216D2D0[];
extern char lbl_8217C940[];

Object_82FB0AE8 *fn_82FB0AE8(Object_82FB0AE8 *self)
{
    State_82FB0AE8 *state;

    fn_82FF3EE0(self);
    state = &self->state;
    self->vt = lbl_8216D2D0;
    self->vt1c = lbl_8217C940;
    state->values[0] = 0;
    state->values[1] = 0;
    state->values[2] = 0;
    state->values[3] = 0;
    state->values[4] = 0;
    state->values[5] = 0;
    state->values[6] = 0;
    {
        int *seventh = &state->values[7];
        *seventh = 0;
    }
    state->values[8] = 0;
    state->id = 0xffff;
    fn_82FF3E80(self, 1, 1, 0, 0, 0);
    return self;
}
