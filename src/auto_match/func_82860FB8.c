// Copies the 0xA8-byte block at offset 0x124 of the object out to the caller (a structure
// assignment; /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0xA8];
} Block;

typedef struct Object {
    unsigned char pad[0x124];
    Block block;
} Object;

void fn_82860FB8(const Object *self, Block *out)
{
    *out = self->block;
}
