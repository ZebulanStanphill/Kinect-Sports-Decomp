typedef struct Stack_827F0978 {
    char pad0[0xa0];
    unsigned int items[16];
    unsigned short slots[4];
    unsigned short count;
    unsigned short flags;
    unsigned short bits0;
    unsigned short bits1;
    unsigned int mark;
} Stack_827F0978;

static __forceinline void SetFlag(unsigned short *f, unsigned short v)
{
    *f |= v;
}

static __forceinline void ClearFlag(unsigned short *f, unsigned short v)
{
    *f &= ~v;
}

unsigned short fn_827F0978(Stack_827F0978 *self, unsigned int value, unsigned char mark)
{
    self->items[self->count] = value;
    ClearFlag(&self->flags, 1);
    if (mark) {
        self->mark = self->count;
        SetFlag(&self->flags, 2);
    }
    return self->count++;
}
