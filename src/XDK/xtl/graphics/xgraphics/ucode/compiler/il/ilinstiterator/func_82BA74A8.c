extern int fn_82BC6928(int opcode);
extern int fn_82BC69A8(int opcode);
extern int fn_82BC6A18(int opcode);

typedef union ILToken_82BA74A8 {
    unsigned int token;
    struct {
        unsigned int upper : 16;
        unsigned int count : 16;
    } bits;

    struct {
        unsigned short high;
        unsigned short low;
    } words;
} ILToken_82BA74A8;

typedef struct ILInstIterator_82BA74A8 {
    char pad0[0x14];
    ILToken_82BA74A8 *cur; /* 0x14 */
} ILInstIterator_82BA74A8;

static __forceinline int GetOpcode_82BA74A8(const ILToken_82BA74A8 *p)
{
    int op = p->token & 0xffff;
    /* The validity flag occupies a single bit. */
    return (op < 100) & 1 ? op : 0;
}

static __forceinline ILToken_82BA74A8 *GetHeader_82BA74A8(ILToken_82BA74A8 *p, int opcode)
{
    if (p->words.low == opcode) {
        return p + 1;
    }
    return 0;
}

static __forceinline void SkipOperand_82BA74A8(ILInstIterator_82BA74A8 *self)
{
    ILToken_82BA74A8 *operand = self->cur;
    self->cur = operand + 1;
    if (operand->token & 0x400000) {
        self->cur++;
    }
    if (operand->token & 0x800000) {
        self->cur++;
    }
}

void fn_82BA74A8(ILInstIterator_82BA74A8 *self)
{
    ILToken_82BA74A8 *inst = self->cur;
    int opcode = GetOpcode_82BA74A8(inst);
    int i;
    unsigned int n;
    ILToken_82BA74A8 *header;

    switch (opcode) {
    case 0xf:
        header = GetHeader_82BA74A8(inst, 0xf);
        self->cur++;
        self->cur++;
        for (n = 0; n < header->bits.count; n++) {
            self->cur++;
        }
        break;
    case 0x4f:
        header = GetHeader_82BA74A8(inst, 0x4f);
        self->cur++;
        self->cur++;
        for (n = 0; n < header->bits.count; n++) {
            self->cur++;
        }
        break;
    default:
        self->cur++;
        for (i = 0; i < fn_82BC6928(opcode); i++) {
            SkipOperand_82BA74A8(self);
        }
        for (i = 0; i < fn_82BC69A8(opcode); i++) {
            SkipOperand_82BA74A8(self);
        }
        for (i = 0; i < fn_82BC6A18(opcode); i++) {
            self->cur++;
        }
        break;
    }
}
