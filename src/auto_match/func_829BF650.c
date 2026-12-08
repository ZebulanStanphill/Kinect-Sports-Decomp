typedef struct Memory_829BF650 {
    void *(*alloc_small)(void *owner, int pool, unsigned int size);
} Memory_829BF650;

typedef struct Ramps_829BF650 {
    char pad0[0x18];
    unsigned int *ramp[10];
} Ramps_829BF650;

typedef struct Decoder_829BF650 {
    int pad0;
    Memory_829BF650 *mem;
    char pad8[0x1c4];
    Ramps_829BF650 *ramps;
} Decoder_829BF650;

void fn_829BF650(Decoder_829BF650 *decoder)
{
    Ramps_829BF650 *ramps = decoder->ramps;
    int i;
    int value;

    ramps->ramp[0] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[1] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[2] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[3] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[4] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[5] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[6] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[7] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[8] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);
    ramps->ramp[9] = (unsigned int *)decoder->mem->alloc_small(decoder, 1, 0x400);

    for (i = 0; i < 256; i++) {
        if (i < 192)
            value = 0xfe81 - i * 0xdf;
        else
            value = 0x57c0 - ((i - 192) * 0x57c0 + 31) / 63;
        ramps->ramp[0][i] = value;

        if (i < 192)
            value = 0xfe81 - i * 0xce;
        else
            value = 0x6480 - ((i - 192) * 0x6480 + 31) / 63;
        ramps->ramp[1][i] = value;
        ramps->ramp[1][i] = ramps->ramp[1][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0x5e;
        else
            value = 0xb880 - ((i - 192) * 0x2019 + 31) / 63;
        ramps->ramp[2][i] = value;
        ramps->ramp[2][i] = ramps->ramp[2][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81;
        else
            value = 0xff00 - ((i - 192) * 0xbf4 + 31) / 63;
        ramps->ramp[3][i] = value;
        ramps->ramp[3][i] = ramps->ramp[3][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0x18;
        else
            value = 0xed00 - ((i - 192) * 0x1dd0 + 31) / 63;
        ramps->ramp[4][i] = value;
        ramps->ramp[4][i] = ramps->ramp[4][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0xba;
        else
            value = 0x7380 - ((i - 192) * 0x7380 + 31) / 63;
        ramps->ramp[5][i] = value;
        ramps->ramp[5][i] = ramps->ramp[5][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0x84;
        else
            value = 0x9c00 - ((i - 192) * 0x2c70 + 31) / 63;
        ramps->ramp[6][i] = value;
        ramps->ramp[6][i] = ramps->ramp[6][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81;
        else
            value = 0xff00;
        ramps->ramp[7][i] = value;
        ramps->ramp[7][i] = ramps->ramp[7][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 7;
        else
            value = 0xf9c0 - ((i - 192) * 0x5b5 + 31) / 63;
        ramps->ramp[8][i] = value;
        ramps->ramp[8][i] = ramps->ramp[8][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0xab;
        else
            value = 0x7ec0 - ((i - 192) * 0x62dc + 31) / 63;
        ramps->ramp[9][i] = value;
        ramps->ramp[9][i] = ramps->ramp[9][i] * 0x10101 >> 16;
    }
}
