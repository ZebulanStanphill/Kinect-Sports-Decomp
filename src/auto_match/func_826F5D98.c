// Copies the 0x34-byte block at offset 0x78 of the object out to the caller (a structure
// assignment; /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0x34];
} Block;

typedef struct Object {
    unsigned char pad[0x78];
    Block block;
} Object;

void fn_826F5D98(const Object *self, Block *out)
{
    *out = self->block;
}
