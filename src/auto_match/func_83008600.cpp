struct FormatBits_83008600 {
    unsigned int high : 15;
    unsigned int flag16 : 1;
    unsigned int middle : 2;
    unsigned int flag13 : 1;
    unsigned int low : 13;
};

struct Format_83008600 {
    int rate;
    FormatBits_83008600 bits;
};

struct StateTail_83008600 {
    int first;
    int second;
    unsigned char active;
};

struct State_83008600 {
    unsigned int first;
    unsigned int second;
    StateTail_83008600 tail;
};

struct Settings_83008600 {
    const void *vtable;
    State_83008600 state;
    int field18;
    unsigned int field1c;
    Format_83008600 format;
};

extern "C" const unsigned int lbl_8217C068;

static void InitializeFormatBits(FormatBits_83008600 *bits)
{
    bits->high = 0;
    bits->flag16 = 1;
    bits->middle = 0;
    bits->flag13 = 1;
    bits->low = 0x20;
}

static void InitializeFormat(Format_83008600 *format)
{
    format->rate = 48000;
    InitializeFormatBits(&format->bits);
}

static void InitializeStateTail(StateTail_83008600 *tail)
{
    tail->first = 0;
    tail->second = 0;
    tail->active = 0;
}

static void InitializeState(State_83008600 *state)
{
    state->first = ~0u;
    state->second = ~0u;
    InitializeStateTail(&state->tail);
}

extern "C" void fn_83008600(Settings_83008600 *self)
{
    self->field18 = 0;
    self->field1c = ~0u;
    self->vtable = &lbl_8217C068;
    InitializeFormat(&self->format);
    InitializeState(&self->state);
}
