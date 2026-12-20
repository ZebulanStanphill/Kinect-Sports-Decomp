typedef struct Block_82C1AC88 {
    char pad0[0x38];
    int *data; /* 0x38 */
    char pad3c[0x38];
    short offset; /* 0x74 */
    char pad76[0x16];
    int step;     /* 0x8c */
    int *current; /* 0x90 */
    char pad94[0x65c];
} Block_82C1AC88;

typedef struct Decoder_82C1AC88 {
    char pad0[0xb0];
    int disabled; /* 0xb0 */
    char padb4[0x4c];
    int width; /* 0x100 */
    char pad104[0x3c];
    Block_82C1AC88 *blocks; /* 0x140 */
    int *buffer;            /* 0x144 */
    char pad148[0x78];
    int scaleUp; /* 0x1c0 */
    int pad1c4;
    int shift;     /* 0x1c8 */
    int scaleDown; /* 0x1cc */
    char pad1d0[0x74];
    short count; /* 0x244 */
    short pad246;
    short *indices; /* 0x248 */
} Decoder_82C1AC88;

int fn_82C1AC88(Decoder_82C1AC88 *self)
{
    int i;

    for (i = 0; i < self->count; i++) {
        Block_82C1AC88 *block = &self->blocks[self->indices[i]];
        if (!self->disabled) {
            int stride;
            int offset;
            int *data;
            int index = self->indices[i];

            if (self->scaleDown) {
                stride = self->width >> self->shift;
            } else if (self->scaleUp) {
                stride = self->width << self->shift;
            } else {
                stride = self->width;
            }
            offset = block->offset;
            data = self->buffer + (stride * 3 / 2 * index + (stride >> 1) + offset);
            block->offset = (short)(block->step + offset);
            block->data = data;
            block->current = data;
        }
    }
    return 0;
}
