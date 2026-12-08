typedef union BlockCode_82F15D40 {
    unsigned int word;

    struct {
        unsigned short high;
        unsigned short low;
    } halves;
} BlockCode_82F15D40;

typedef union MotionWord_82F15D40 {
    unsigned int word;
    unsigned char bytes[4];
} MotionWord_82F15D40;

typedef struct MotionStream_82F15D40 {
    unsigned char pad00[0x24];
    int omittedBits;
    unsigned char pad28[0x30];
    const MotionWord_82F15D40 *cursor;
} MotionStream_82F15D40;

typedef struct Codeword_82F15D40 {
    unsigned int bits;
    int length;
} Codeword_82F15D40;

typedef struct Block_82F15D40 {
    unsigned int flags;
    unsigned int subblocks[7];
    unsigned char pad20[0x18];
    signed char types[7];
    unsigned char pad3f[0xb];
    unsigned char nonzero[7];
    unsigned char pad51[0xb];
    int mode;
    int quant;
    unsigned char pad64[0x10];
    int hasBit;
    unsigned char pad78[8];

    signed char detail[13];

    unsigned char pad8d[5];
    signed char patternA;
    signed char patternB;
} Block_82F15D40;

typedef struct Encoder_82F15D40 {
    unsigned char pad0[0x2d0];
    int blockStride;
    unsigned char pad2d4[0x32c];
    int emitTransform;
    unsigned char pad604[0x18];
    int detailEnabled;
    unsigned char pad620[0x28];
    int detailPresent;
    unsigned char pad64c[0x210];
    int shortMode;
    int longMode;
    unsigned char pad864[0x60];
    int skipFlagImplicit;
    unsigned char pad8c8[0x8];
    int typeFlagImplicit;
    unsigned char pad8d4[0x40];
    BlockCode_82F15D40 *blocks;
    unsigned char pad918[0x64];
    int writeQuant;
    unsigned char pad980[0x80];
    int codebook;
    unsigned char pada04[0x20];
    int horizontalBits;
    int verticalBits;
    unsigned char pada2c[0x11ec];
    MotionStream_82F15D40 *motion;
    unsigned char pad1c1c[0x294];
    BlockCode_82F15D40 *backward;
    unsigned char pad1eb4[0x8];
    void *bitWriter;
    unsigned char pad1ec0[0x3280];
    const unsigned int *patternCode;
    const unsigned char *patternBits;
    unsigned char pad5148[0x8];
    const Codeword_82F15D40 *motionCodes;
    unsigned char pad5154[0x1e44];
    int collectStats;
    unsigned char pad6f9c[0x20];
    unsigned int patternBitCount;
    unsigned char pad6fc0[0xc];
    unsigned int motionBitCount;
    unsigned int shortMotionBitCount;
    unsigned int longMotionBitCount;
    unsigned char pad6fd8[0x2c];
    unsigned int motionFrequency[0x49];
    unsigned char pad7128[0x49c];
    unsigned int motionCount;
    unsigned char pad75c8[0x38];
    const Codeword_82F15D40 *detailCodes;
} Encoder_82F15D40;

extern void fn_82F02410(void *writer, unsigned int bits, int length);
extern void fn_82F15CE8(Encoder_82F15D40 *self, int quant);
extern const unsigned char lbl_831AFCA0[];
extern const unsigned char lbl_831B8ED8[];
extern const unsigned char lbl_831B8EDC[];

static __forceinline const BlockCode_82F15D40 *BlockAt(const BlockCode_82F15D40 *base, int offset)
{
    return (const BlockCode_82F15D40 *)((const char *)base + offset);
}

static __forceinline void WriteMotion(Encoder_82F15D40 *self, const BlockCode_82F15D40 *blocks, int offset,
                                      int backward)
{
    int symbol = self->motion->cursor->bytes[0];
    const Codeword_82F15D40 *code = &self->motionCodes[symbol];
    fn_82F02410(self->bitWriter, code->bits, code->length);
    if (self->collectStats) {
        self->motionBitCount += self->motionCodes[symbol].length;
        ++self->motionFrequency[symbol];
        ++self->motionCount;
    }
    if (symbol == 0x22 || symbol == 0x47) {
        fn_82F02410(self->bitWriter, (short)BlockAt(backward ? self->backward : blocks, offset)->halves.high,
                    self->horizontalBits - self->motion->omittedBits);
        fn_82F02410(self->bitWriter,
                    (int)(BlockAt(backward ? self->backward : blocks, offset)->word << 16) >> 20,
                    self->verticalBits - self->motion->omittedBits);
        if (self->collectStats) {
            self->longMotionBitCount += self->horizontalBits - self->motion->omittedBits;
            self->longMotionBitCount =
                self->longMotionBitCount - self->motion->omittedBits + self->verticalBits;
        }
    } else {
        const MotionWord_82F15D40 *word = self->motion->cursor;
        fn_82F02410(self->bitWriter, (word->word >> 1) & 0x1ffff,
                    lbl_831AFCA0[self->codebook * 0x49 + word->bytes[0]]);
        if (self->collectStats) {
            self->shortMotionBitCount += lbl_831AFCA0[self->motion->cursor->bytes[0] + self->codebook * 0x49];
        }
    }
    ++self->motion->cursor;
}

void fn_82F15D40(Encoder_82F15D40 *self, const Block_82F15D40 *block, int column, int row)
{
    int index = self->blockStride * row + column;
    int offset;
    void *writer = self->bitWriter;
    const BlockCode_82F15D40 *blocks;
    int pattern;

    if (!self->typeFlagImplicit)
        fn_82F02410(writer, (block->mode & (int)0xf0000000U) == 0x10000000, 1);
    if (!self->skipFlagImplicit)
        fn_82F02410(self->bitWriter, block->flags >> 31, 1);

    offset = index * sizeof(*blocks);
    blocks = self->blocks;
    pattern = block->patternB | block->patternA;
    if ((block->mode & (int)0xf0000000U) != 0x10000000) {
        if (!(block->flags & 0x80000000U))
            WriteMotion(self, blocks, offset, 0);

        if (!(BlockAt(blocks, offset)->word & 4)) {
            int mode = block->mode >> 28;
            unsigned int code;
            int length;
            if (mode == self->longMode) {
                code = 2;
                length = 2;
            } else if (mode == self->shortMode) {
                code = 0;
                length = 1;
            } else if (mode == 2) {
                code = 3;
                length = 2;
            } else {
                goto coefficients;
            }
            fn_82F02410(writer, code, length);
        }
    }

coefficients:
    if (block->flags & 0x80000000U)
        return;
    if (!(BlockAt(blocks, offset)->word & 8)) {
        if (pattern || !(BlockAt(blocks, offset)->word & 4))
            return;
        if (self->writeQuant)
            fn_82F15CE8(self, block->quant);
    } else {
        if ((block->mode & (int)0xf0000000U) == 0x20000000)
            WriteMotion(self, blocks, offset, 1);
        if (pattern) {
            int emitTransform;
            int detail;
            if (block->hasBit)
                fn_82F02410(writer, block->subblocks[6], 1);
            emitTransform = self->emitTransform;
            detail = self->detailPresent && self->detailEnabled && !(BlockAt(blocks, offset)->word & 4);
            fn_82F02410(self->bitWriter, self->patternCode[pattern], self->patternBits[pattern]);
            if (self->collectStats)
                self->patternBitCount += self->patternBits[pattern];
            if (self->writeQuant)
                fn_82F15CE8(self, block->quant);
            if (emitTransform) {
                unsigned int transform = (block->flags >> 22) & 3;
                fn_82F02410(writer, lbl_831B8ED8[transform], lbl_831B8EDC[transform]);
            }
            if (detail) {
                int i = 0;
                int offset = (~block->flags >> 25) & 8;
                const Codeword_82F15D40 *code;
                while ((block->subblocks[i] == 0 || block->nonzero[i]) && i < 6)
                    ++i;
                if (block->types[i] == 1)
                    offset += block->detail[i];
                else if (block->types[i] == 2)
                    offset += block->detail[6 + i] + 3;
                else if (block->types[i] == 4)
                    offset += 7;
                code = &self->detailCodes[offset];
                fn_82F02410(self->bitWriter, code->bits, code->length);
            }
            return;
        }
        if (!(BlockAt(blocks, offset)->word & 4))
            return;
        if (self->writeQuant) {
            fn_82F15CE8(self, block->quant);
            fn_82F02410(writer, block->subblocks[6], 1);
            return;
        }
    }
    fn_82F02410(writer, block->subblocks[6], 1);
}
