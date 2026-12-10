// Copies the 0x24-byte block at offset 0x28 of the object out to the caller (a structure
// assignment; /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0x24];
} Block;

typedef struct Object {
    unsigned char pad[0x28];
    Block block;
} Object;

void fn_82818848(const Object *self, Block *out)
{
    *out = self->block;
}
