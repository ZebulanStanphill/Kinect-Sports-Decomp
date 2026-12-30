typedef struct BitReader_82B68798 {
    const unsigned char *ptr;
    int size;
    int bitsLeft;
    int curByte;
    int bytesRead;
} BitReader_82B68798;

typedef struct State_82B68798 {
    char pad00[0x180];
    short count[64];        /* 0x180 */
    short pad200[64];       /* 0x200 */
    short step[64];         /* 0x280 */
    unsigned char prob[64]; /* 0x300 */
} State_82B68798;

extern unsigned int lbl_820D8D8C[];
extern unsigned char fn_82B684C8(int ctx, BitReader_82B68798 *br, State_82B68798 *state);
extern void *memset(void *dst, int c, unsigned int n);
extern void *memcpy(void *dst, const void *src, unsigned int n);

static __forceinline int ReadBits(BitReader_82B68798 *br, int n)
{
    int val;
    if (br->bitsLeft == 0) {
        br->bitsLeft = 8;
        if (br->bytesRead >= br->size) {
            return -1;
        }
        br->curByte = *br->ptr++;
        br->bytesRead++;
    }
    if (n <= br->bitsLeft) {
        br->bitsLeft -= n;
        val = br->curByte >> br->bitsLeft;
        br->curByte &= lbl_820D8D8C[br->bitsLeft];
        return val;
    }
    return -1;
}

static __forceinline int ReadByte(BitReader_82B68798 *br)
{
    if (br->bytesRead >= br->size) {
        return -1;
    }
    {
        int b = *br->ptr++;
        int v = (br->curByte << (8 - br->bitsLeft)) | (b >> br->bitsLeft);
        br->curByte = b & lbl_820D8D8C[br->bitsLeft];
        br->bytesRead++;
        return v;
    }
}

int fn_82B68798(State_82B68798 *state, const unsigned char *inBuf, int inSize, unsigned char *outBuf,
                unsigned char *workBuf, int height, int width)
{
    unsigned char *row0;
    unsigned char *row1;
    unsigned char *row2;
    unsigned char *curRow;
    unsigned char *prevRow1;
    unsigned char *prevRow2;
    BitReader_82B68798 br;
    int rowMode[16];
    int i, j;
    int mode;
    int ctx1;
    int ctx2;

    if (height > 16) {
        return -1;
    }

    br.ptr = inBuf;
    br.size = inSize;
    br.bitsLeft = 0;
    br.curByte = 0;
    br.bytesRead = 0;

    memset(workBuf, 0, (width + 6) * 3);

    row0 = workBuf;
    row1 = row0 + width + 6;
    row2 = row1 + width + 6;
    curRow = row0;
    prevRow1 = row1;
    prevRow2 = row2;
    ctx1 = 0;
    ctx2 = 0;

    for (i = 0; i < 64; i++) {
        int zeros = 6;
        for (j = 0; j < 6; j++) {
            if (i & (1 << j)) {
                zeros--;
            }
        }
        state->prob[i] = (unsigned char)((zeros * 7) / 6);
    }

    for (i = 0; i < 64; i++) {
        state->count[i] = 0;
        state->step[i] = 16;
    }

    if (br.bytesRead < br.size) {
        int b = *br.ptr++;
        br.bytesRead = 1;
        br.bitsLeft = 6;
        br.curByte = b & 0x3f;
        mode = b >> 6;
    } else {
        mode = -1;
    }

    if ((unsigned int)mode < 1) {
        for (i = 0; i < 16; i++) {
            rowMode[i] = -1;
        }
    } else if (mode == 1) {
        int mask = 0;
        int vals = 0;
        unsigned int bit;

        for (i = 0; i < 2; i++) {
            mask = (mask << 8) | ReadByte(&br);
        }
        for (i = 0; i < 2; i++) {
            vals = (vals << 8) | ReadByte(&br);
        }
        bit = 0x8000;
        for (i = 15; i >= 0; i--) {
            if (mask & bit) {
                rowMode[i] = (vals & bit) != 0;
            } else {
                rowMode[i] = -1;
            }
            bit >>= 1;
        }
    } else if ((unsigned int)mode < 3) {
        int val = ReadBits(&br, 1);
        for (i = 0; i < 16; i++) {
            rowMode[i] = val;
        }
    }

    for (i = 0; i < height; i++) {
        unsigned char *dstRow = curRow + 3;
        if (rowMode[i] >= 0) {
            for (j = 0; j < width; j++) {
                dstRow[j] = (unsigned char)rowMode[i];
            }
        } else {
            int end = width + 3;
            for (j = 3; j < end; j++) {
                int ctx;
                unsigned char bit;
                int p;

                ctx1 = ((ctx1 & 1) << 1) + curRow[j - 1];
                ctx2 = (((ctx2 & 0xf) + (prevRow1[j + 1] << 1)) << 1);
                ctx = (prevRow2[j + 1] << 5) + ctx1 + ctx2;
                bit = fn_82B684C8(ctx, &br, state);
                bit ^= (unsigned char)(1 - (state->prob[ctx] >> 2));
                curRow[j] = bit;

                p = state->prob[ctx] - (bit << 1) + 1;
                if (p < 0) {
                    p = 0;
                }
                if (p > 7) {
                    p = 7;
                }
                state->prob[ctx] = (unsigned char)p;
            }

            if (curRow == row0) {
                curRow = row2;
                prevRow1 = row0;
                prevRow2 = row1;
            } else if (curRow == row2) {
                curRow = row1;
                prevRow1 = row2;
                prevRow2 = row0;
            } else if (curRow == row1) {
                curRow = row0;
                prevRow1 = row1;
                prevRow2 = row2;
            }
        }

        memcpy(outBuf, dstRow, width);
        outBuf += width;
    }

    return 0;
}
