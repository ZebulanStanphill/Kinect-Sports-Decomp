// Copies the 0x130-byte default block lbl_821CC418 out to the caller (a structure
// assignment; /O1 emits it as a memcpy call). The first argument is unused.

typedef struct Block {
    unsigned char data[0x130];
} Block;

extern const Block lbl_821CC418;

void fn_82648AD8(void *self, Block *out)
{
    *out = lbl_821CC418;
}
