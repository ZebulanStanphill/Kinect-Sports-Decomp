// Copies the 0x44-byte block at offset 0x38 of the object out to the caller (a structure
// assignment; /O1 emits it as a memcpy call).

typedef struct Block {
    unsigned char data[0x44];
} Block;

typedef struct Object {
    unsigned char pad[0x38];
    Block block;
} Object;

void fn_83032FA0(const Object *self, Block *out)
{
    *out = self->block;
}
