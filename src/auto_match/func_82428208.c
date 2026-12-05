typedef struct Slot_82428208 {
    unsigned char data[0x1f0];
} Slot_82428208;

typedef struct Ring_82428208 {
    int unk0[3];
    Slot_82428208 *begin;
    Slot_82428208 *end;
} Ring_82428208;

typedef struct Cursor_82428208 {
    int unk0[16];
    unsigned int index;
} Cursor_82428208;

static __forceinline unsigned int Size_82428208(Ring_82428208 *ring)
{
    Ring_82428208 *self = ring;

    return self->end - self->begin;
}

Slot_82428208 *fn_82428208(Ring_82428208 *ring, Cursor_82428208 *cursor)
{
    Ring_82428208 *slots = ring;

    return &ring->begin[cursor->index % Size_82428208(slots)];
}
