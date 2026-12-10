// Copies a 0x2A-byte block into the object at offset 0x8 (a structure assignment;
// /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0x2A];
} Block;

typedef struct Object {
    unsigned char pad[0x8];
    Block block;
} Object;

void fn_828D4D00(Object *self, const Block *src)
{
    self->block = *src;
}
