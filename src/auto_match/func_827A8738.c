typedef struct State_827A8738 {
    char pad0[0x60];
    unsigned char flags; // 0x60
} State_827A8738;

typedef struct Table_827A8738 {
    unsigned int *data; // 0x0
    unsigned int count; // 0x4
    char pad8[0xc];
    State_827A8738 state; // 0x14
} Table_827A8738;

static __forceinline void MarkUsed(State_827A8738 *state)
{
    state->flags |= 1;
}

unsigned int fn_827A8738(Table_827A8738 *table, unsigned int index)
{
    unsigned int value;

    if (index >= table->count) {
        return 0;
    }
    value = table->data[index];
    MarkUsed(&table->state);
    return value;
}
