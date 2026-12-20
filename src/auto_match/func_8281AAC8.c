typedef struct List_8281AAC8 {
    char pad0[0x84];
    short fallback;
    char pad86[0x108 - 0x86];
    short head;
} List_8281AAC8;

typedef struct Entry_8281AAC8 {
    char pad0[0x2c];
    short next;
    char pad2e[0x12];
} Entry_8281AAC8;

short fn_8281AAC8(const List_8281AAC8 *self, const Entry_8281AAC8 *entries)
{
    short index = self->head;
    short next;
    if (index == -1)
        index = self->fallback;
    while (index != -1) {
        next = entries[index].next;
        if (next == -1)
            break;
        index = next;
    }
    return index;
}
