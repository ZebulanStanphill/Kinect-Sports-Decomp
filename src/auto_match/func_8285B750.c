typedef struct Leaf_8285B750 {
    char pad[0x44];
    unsigned int size;
} Leaf_8285B750;

typedef struct Mid_8285B750 {
    char pad[0x44];
    Leaf_8285B750 *leaf;
} Mid_8285B750;

typedef struct Part_8285B750 {
    char pad[0x40];
    Mid_8285B750 *mid;
} Part_8285B750;

typedef struct Buf_8285B750 {
    char *str;
} Buf_8285B750;

typedef struct Item_8285B750 {
    char pad[8];
    int offset;
} Item_8285B750;

typedef struct Self_8285B750 {
    char pad0[0x34];
    Part_8285B750 *parts[2];
    char pad1[0x44 - 0x3c];
    char *base;
} Self_8285B750;

void fn_8285B750(Self_8285B750 *self, Item_8285B750 *from, Item_8285B750 *to)
{
    Buf_8285B750 *src = (Buf_8285B750 *)(self->base + from->offset);
    Buf_8285B750 *dst = (Buf_8285B750 *)(self->base + to->offset);
    unsigned int total = 0;
    unsigned int i;
    int j;
    Part_8285B750 *parts[2];

    parts[0] = self->parts[0];
    parts[1] = self->parts[1];
    for (j = 0; j < 2; j++) {
        if (parts[j]->mid != 0 && parts[j]->mid->leaf != 0) {
            total += parts[j]->mid->leaf->size;
        }
    }
    *dst->str = *src->str;
    for (i = 0; i < total; i++) {
        dst->str[i + 1] = src->str[i + 1];
    }
}
