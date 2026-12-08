/* Skips (and optionally copies out) a number of bits of a byte stream: the read position is first
   aligned down to a word, with the dropped bytes moved into the bit offset. */
typedef struct BitStream_82E68010 {
    int base;             /* 0x00 */
    int unk04[8];         /* 0x04 */
    unsigned char *read;  /* 0x24 */
    unsigned char *end;   /* 0x28 */
    int unk2c[6];         /* 0x2c */
    unsigned char *mark;  /* 0x44 */
    int bitOffset;        /* 0x48 */
} BitStream_82E68010;

extern void fn_82E674C0(void *dest, int bits, unsigned char *source, int bitOffset, int available);

static __forceinline void AlignToWord(BitStream_82E68010 *stream)
{
    int misalignment = (unsigned int)stream->read & 3;

    stream->bitOffset += misalignment * 8;
    stream->read -= misalignment;
    stream->mark -= misalignment;
}

int fn_82E68010(void *self, BitStream_82E68010 *stream, void *dest, int bits, int copy)
{
    int hr = 0;
    int byteCount;
    int available;

    if (bits > 0) {
        AlignToWord(stream);
        byteCount = (stream->bitOffset + bits) / 8;
        available = stream->end - stream->read + stream->base;
        if (stream->bitOffset + bits > available * 8) {
            return 0x80040003;
        }
        if (copy != 0 && dest != 0) {
            fn_82E674C0(dest, bits, stream->read, stream->bitOffset, available);
        }
        stream->read += byteCount;
        stream->mark += byteCount;
        stream->bitOffset = stream->bitOffset + bits - (stream->bitOffset + bits) / 8 * 8;
    }
    return hr;
}
