typedef struct Flags_82AF6268 {
    unsigned int pad0 : 6;
    unsigned int locked : 1;
    unsigned int pad1 : 11;
    unsigned int kind : 7;
    unsigned int pad2 : 1;
    unsigned int pinned : 1;
    unsigned int pad3 : 5;
} Flags_82AF6268;

typedef struct Node_82AF6268 {
    unsigned int pad0;
    unsigned int pad4;
    Flags_82AF6268 flags;
} Node_82AF6268;

extern unsigned char fn_82ABE2E0(Node_82AF6268 *node);

static __forceinline unsigned char InRange_82AF6268(unsigned int v, unsigned int lo, unsigned int hi)
{
    return v >= lo && v <= hi;
}

unsigned char fn_82AF6268(void *self, Node_82AF6268 *node)
{
    Flags_82AF6268 flags = node->flags;

    return (unsigned char)flags.locked || InRange_82AF6268(flags.kind, 0x20, 0x52) ||
           (unsigned char)flags.pinned || !InRange_82AF6268(flags.kind, 1, 0x66) || fn_82ABE2E0(node);
}
