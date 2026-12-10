// Copies a 0x48-byte block into the object at offset 0x38 (a structure assignment;
// /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0x48];
} Block;

typedef struct Object {
    unsigned char pad[0x38];
    Block block;
} Object;

void fn_83032FB8(Object *self, const Block *src)
{
    self->block = *src;
}
