typedef struct Stack_827F0978 Stack_827F0978;

extern unsigned short fn_827F0978(Stack_827F0978 *self, unsigned int value, unsigned char mark);

typedef struct Obj_827F1020 {
    char pad0[0xec];
    unsigned short bits0[1];
    unsigned short bits1[1];
} Obj_827F1020;

static __forceinline void SetBit(unsigned short *bits, unsigned short i)
{
    unsigned int word = i >> 4;
    bits[word] |= 1 << (i & 15);
}

static __forceinline void ClearBit(unsigned short *bits, unsigned short i)
{
    unsigned int word = i >> 4;
    unsigned short mask = ~(1 << (i & 15));
    bits[word] &= mask;
}

void fn_827F1020(Obj_827F1020 *self, unsigned int value, unsigned char mark)
{
    unsigned short i = fn_827F0978((Stack_827F0978 *)self, value, mark);
    ClearBit(self->bits0, i);
    SetBit(self->bits1, i);
}
