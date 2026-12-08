typedef struct Table_82ADD5B8 {
    char padding[0x2b0];
    unsigned int *values;
    unsigned __int64 *tags;
} Table_82ADD5B8;

void fn_82ADD5B8(Table_82ADD5B8 *self, unsigned int index, unsigned int value, unsigned __int64 tag)
{
    unsigned int shift = index * 2 - (index * 2 & ~63u);
    self->tags[(index & 0x7fffffffu) / 32] =
        ((tag & 3) << shift) | (self->tags[(index & 0x7fffffffu) / 32] & ~(3ULL << shift));
    self->values[index] = value;
}
