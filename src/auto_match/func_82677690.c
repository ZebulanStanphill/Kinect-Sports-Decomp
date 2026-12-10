// Copies a 0x20-byte block into the object at offset 0x134 (a structure assignment;
// /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0x20];
} Block;

typedef struct Object {
    unsigned char pad[0x134];
    Block block;
} Object;

void fn_82677690(Object *self, const Block *src)
{
    self->block = *src;
}
