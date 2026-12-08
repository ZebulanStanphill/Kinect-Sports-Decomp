typedef struct Input_826FB080 {
    int field0;
    float x;
    float y;
    unsigned short buttons;
    unsigned char fieldE;
    unsigned char flags;
} Input_826FB080;

typedef struct State_826FB080 {
    char pad0[0xc];
    unsigned int buttons;
    unsigned int previousButtons;
    float x;
    float y;
    int field1C;
    unsigned char flags;
} State_826FB080;

void fn_826FB080(State_826FB080 *self, const Input_826FB080 *input)
{
    unsigned int previousButtons = self->buttons;
    unsigned char flags = self->flags;

    flags |= 8;
    self->flags = flags;
    self->previousButtons = previousButtons;
    {
        unsigned int buttons = input->buttons;
        if (buttons != 0) {
            unsigned char clear =
                (input->flags & 0x40) == 0 && (input->flags & 0x80) != 0 && (unsigned short)buttons != 0;
            if (clear)
                previousButtons &= ~buttons;
            else
                previousButtons = buttons | previousButtons;
            self->buttons = previousButtons;
        }
    }
    if ((int)self->x != (int)input->x || (int)self->y != (int)input->y)
        self->flags = flags | 0x10;
    else
        self->flags = flags & ~0x10;
    {
        float x = input->x;
        float y = input->y;
        self->x = x;
        self->y = y;
    }
}
