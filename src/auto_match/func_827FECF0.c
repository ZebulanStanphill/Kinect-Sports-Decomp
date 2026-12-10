// Copies a 0x18-byte block into the object at offset 0x4 (a structure assignment;
// /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0x18];
} Block;

typedef struct Object {
    unsigned char pad[0x4];
    Block block;
} Object;

void fn_827FECF0(Object *self, const Block *src)
{
    self->block = *src;
}
