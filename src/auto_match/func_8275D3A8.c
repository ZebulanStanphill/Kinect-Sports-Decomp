typedef struct BitReader_8275D3A8 {
    const unsigned char *data;
    unsigned int size;
    unsigned int bytePos;
    unsigned int bitPos;
} BitReader_8275D3A8;

typedef struct ShapeParser_8275D3A8 {
    void *vtbl;
    BitReader_8275D3A8 reader;
    unsigned int fill0;
    unsigned int fill1;
    unsigned int line;
    unsigned char recordType;
    unsigned int totalPaths;
    unsigned int totalShapes;
    int moveX;
    int moveY;
    unsigned int fillBase;
    unsigned int lineBase;
    unsigned int numFillStyles;
    unsigned int numLineStyles;
    unsigned int numFillBits;
    unsigned int numLineBits;
    unsigned int edgeCount;
    unsigned int pathCount;
    int anchorX;
    int anchorY;
    int controlX;
    int controlY;
    int deltaX;
    int deltaY;
    float x6c;
    unsigned char flags;
} ShapeParser_8275D3A8;

extern unsigned int fn_826E7468(BitReader_8275D3A8 *reader, unsigned int count);

static __forceinline unsigned int Read1Bit(BitReader_8275D3A8 *r)
{
    unsigned int bit = (1U << (7 - r->bitPos)) & r->data[r->bytePos];
    r->bitPos++;
    if (r->bitPos >= 8) {
        r->bitPos = 0;
        r->bytePos++;
    }
    return bit;
}

static __forceinline unsigned int Read5Bits(BitReader_8275D3A8 *r)
{
    unsigned int v;

    switch (r->bitPos) {
    case 0:
        v = r->data[r->bytePos] >> 3;
        r->bitPos = 5;
        return v;
    case 1:
        v = (r->data[r->bytePos] >> 2) & 0x1F;
        r->bitPos = 6;
        return v;
    case 2:
        v = (r->data[r->bytePos] >> 1) & 0x1F;
        r->bitPos = 7;
        return v;
    case 3:
        v = r->data[r->bytePos] & 0x1F;
        r->bitPos = 0;
        r->bytePos++;
        return v;
    case 4:
        v = (r->data[r->bytePos + 1] >> 7) | ((r->data[r->bytePos] & 0xF) << 1);
        r->bitPos = 1;
        r->bytePos++;
        return v;
    case 5:
        v = (r->data[r->bytePos + 1] >> 6) | ((r->data[r->bytePos] & 0x7) << 2);
        r->bitPos = 2;
        r->bytePos++;
        return v;
    case 6:
        v = (r->data[r->bytePos + 1] >> 5) | ((r->data[r->bytePos] & 0x3) << 3);
        r->bitPos = 3;
        r->bytePos++;
        return v;
    case 7:
        v = (r->data[r->bytePos + 1] >> 4) | ((r->data[r->bytePos] & 0x1) << 4);
        r->bitPos = 4;
        r->bytePos++;
        return v;
    default:
        return 0;
    }
}

static __forceinline unsigned int Read4Bits(BitReader_8275D3A8 *r)
{
    const unsigned char *p;
    unsigned int v, lo, hi;

    switch (r->bitPos) {
    case 0:
        v = r->data[r->bytePos] >> 4;
        r->bitPos = 4;
        return v;
    case 1:
        v = (r->data[r->bytePos] >> 3) & 0xF;
        r->bitPos = 5;
        return v;
    case 2:
        v = (r->data[r->bytePos] >> 2) & 0xF;
        r->bitPos = 6;
        return v;
    case 3:
        v = (r->data[r->bytePos] >> 1) & 0xF;
        r->bitPos = 7;
        return v;
    case 4:
        v = r->data[r->bytePos] & 0xF;
        r->bitPos = 0;
        r->bytePos++;
        return v;
    case 5:
        p = r->data + r->bytePos;
        hi = (p[0] & 0x7) << 1;
        lo = p[1] >> 7;
        v = hi | lo;
        r->bitPos = 1;
        r->bytePos++;
        return v;
    case 6:
        p = r->data + r->bytePos;
        hi = (p[0] & 0x3) << 2;
        lo = p[1] >> 6;
        v = hi | lo;
        r->bitPos = 2;
        r->bytePos++;
        return v;
    case 7:
        p = r->data + r->bytePos;
        hi = (p[0] & 0x1) << 3;
        lo = p[1] >> 5;
        v = hi | lo;
        r->bitPos = 3;
        r->bytePos++;
        return v;
    default:
        return 0;
    }
}

static __forceinline void AlignReader(BitReader_8275D3A8 *r)
{
    if (r->bitPos != 0) {
        r->bytePos++;
    }
    r->bitPos = 0;
}

static __forceinline unsigned char ReadU8(BitReader_8275D3A8 *r)
{
    unsigned char v;
    AlignReader(r);
    v = r->data[r->bytePos];
    r->bytePos++;
    return v;
}

static __forceinline unsigned short ReadU16(BitReader_8275D3A8 *r)
{
    const unsigned char *p;
    unsigned int v;
    AlignReader(r);
    p = r->data + r->bytePos;
    v = p[0] | ((unsigned int)p[1] << 8);
    r->bytePos += 2;
    return (unsigned short)v;
}

static __forceinline int ReadSInt(BitReader_8275D3A8 *r, unsigned int bits)
{
    int v = (int)fn_826E7468(r, bits);
    if (v & (1 << (bits - 1))) {
        v |= (-1 << bits);
    }
    return v;
}

static __forceinline void FlushPath(ShapeParser_8275D3A8 *self)
{
    if (self->edgeCount > 0) {
        self->edgeCount = 0;
        self->totalPaths++;
        self->pathCount++;
    }
}

void fn_8275D3A8(ShapeParser_8275D3A8 *self)
{
    if (Read1Bit(&self->reader) == 0) {
        int flags = (int)Read5Bits(&self->reader);
        if (flags == 0) {
            self->recordType = 1;
            FlushPath(self);
            return;
        }
        if (flags & 1) {
            unsigned int moveBits;
            self->recordType = 3;
            FlushPath(self);
            moveBits = Read5Bits(&self->reader);
            self->moveX = ReadSInt(&self->reader, moveBits);
            self->moveY = ReadSInt(&self->reader, moveBits);
        }
        if ((flags & 2) && self->numFillBits != 0) {
            unsigned int fill;
            self->recordType = 3;
            FlushPath(self);
            fill = fn_826E7468(&self->reader, self->numFillBits);
            if (fill != 0) {
                fill += self->fillBase;
                self->fill0 = fill;
            } else {
                self->fill0 = fill;
            }
        }
        if ((flags & 4) && self->numFillBits != 0) {
            int fill;
            self->recordType = 3;
            FlushPath(self);
            fill = (int)fn_826E7468(&self->reader, self->numFillBits);
            if (fill > 0) {
                fill += self->fillBase;
            }
            self->fill1 = fill;
        }
        if ((flags & 8) && self->numLineBits != 0) {
            int line;
            self->recordType = 3;
            FlushPath(self);
            line = (int)fn_826E7468(&self->reader, self->numLineBits);
            if (line > 0) {
                line += self->lineBase;
            }
            self->line = line;
        }
        if (flags & 16) {
            unsigned int numFills;
            unsigned int numLines;
            self->recordType = 2;
            if (self->pathCount > 0) {
                self->pathCount = 0;
                self->totalShapes++;
            }
            if (self->edgeCount > 0) {
                self->edgeCount = 0;
                self->pathCount++;
                self->totalPaths++;
            }
            self->line = 0;
            self->fill1 = 0;
            self->fill0 = 0;
            AlignReader(&self->reader);
            numFills = ReadU8(&self->reader);
            if (numFills == 0xFF && (self->flags & 4)) {
                numFills = ReadU16(&self->reader);
            }
            numLines = ReadU8(&self->reader);
            if (numLines == 0xFF) {
                numLines = ReadU16(&self->reader);
            }
            self->fillBase = self->numFillStyles;
            self->numFillStyles += numFills;
            self->lineBase = self->numLineStyles;
            self->numLineStyles += numLines;
            self->numFillBits = Read4Bits(&self->reader);
            self->numLineBits = Read4Bits(&self->reader);
        }
    } else {
        unsigned int straight = Read1Bit(&self->reader);
        self->edgeCount++;
        if (straight == 0) {
            unsigned int bits = Read4Bits(&self->reader) + 2;
            self->controlX = ReadSInt(&self->reader, bits);
            self->controlY = ReadSInt(&self->reader, bits);
            self->anchorX = ReadSInt(&self->reader, bits);
            self->anchorY = ReadSInt(&self->reader, bits);
            self->recordType = 0x85;
        } else {
            unsigned int bits = Read4Bits(&self->reader) + 2;
            unsigned int general = Read1Bit(&self->reader);
            self->deltaX = 0;
            self->deltaY = 0;
            if (general) {
                self->deltaX = ReadSInt(&self->reader, bits);
                self->deltaY = ReadSInt(&self->reader, bits);
            } else {
                unsigned int vert = Read1Bit(&self->reader);
                if (!vert) {
                    self->deltaX = ReadSInt(&self->reader, bits);
                } else {
                    self->deltaY = ReadSInt(&self->reader, bits);
                }
            }
            self->recordType = 0x84;
        }
    }
}
