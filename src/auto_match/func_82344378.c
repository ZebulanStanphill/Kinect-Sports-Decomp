typedef struct State_82344378 {
    int id;
    int count;
    float value8;
    int unkC;
    float value10;
    int unk14;
    int field18;
    int unk1C;
    int field20;
    int field24;
    int field28;
    char pad2C[0x48 - 0x2C];
    int field48;
    int listData;
    int listSize;
} State_82344378;

typedef struct Owner_82344378 {
    char pad0[0x14];
    State_82344378 *state;
} Owner_82344378;

extern void fn_82348C30(void);
extern void fn_8233EB88(void *out, int *list, int data, int size);

void fn_82344378(Owner_82344378 *self)
{
    char result[16];
    float zero;
    State_82344378 *state;

    fn_82348C30();
    zero = 0.0f;
    self->state->id = -1;
    self->state->count = 0;
    self->state->value8 = zero;
    self->state->value10 = zero;
    self->state->field18 = 0;
    self->state->field20 = 0;
    self->state->field48 = 0;
    self->state->field24 = 0;
    self->state->field28 = 0;
    state = self->state;
    fn_8233EB88(result, &state->listData, state->listData, state->listSize);
}
