typedef struct Bounds_82C75B70 {
    int min; /* 0x0: packed 16-bit x and y */
    int max; /* 0x4 */
} Bounds_82C75B70;

typedef struct Decoder_82C75B70 {
    char pad0[0x118];
    Bounds_82C75B70 bounds[1]; /* 0x118 */
} Decoder_82C75B70;

typedef struct Block_82C75B70 {
    char pad0[0x10];
    int offset; /* 0x10 */
} Block_82C75B70;

extern int fn_82C75A60(Decoder_82C75B70 *dec, int index, unsigned int flags, int vector,
                       Block_82C75B70 *block);

/* Returns the packed motion vector when it stays inside the bounds, else the clipped one. */
int fn_82C75B70(Decoder_82C75B70 *dec, int index, unsigned int flags, int vector, Block_82C75B70 *block)
{
    unsigned int flagsCopy = flags;
    int offset2 = block->offset;
    int offset = ((flagsCopy & 2) * 0x8000 + (flagsCopy & 1) + offset2) << (5 - (index >> 2));
    Bounds_82C75B70 *bounds = &dec->bounds[index];

    if (((bounds->min - ((vector & 0x8000) << 1) + offset + vector |
          bounds->max - (((flagsCopy & 2) * 0x8000 + (flagsCopy & 1) + offset2) << (5 - (index >> 2))) -
              vector) &
         0x80008000) != 0) {
        vector = fn_82C75A60(dec, index, flagsCopy, vector, block);
    }
    return vector;
}
