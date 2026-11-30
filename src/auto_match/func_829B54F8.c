typedef struct JpegDecoder_829B54F8 JpegDecoder_829B54F8;

typedef struct JpegError_829B54F8 {
    void (*errorExit)(JpegDecoder_829B54F8 *);
    int reserved[4];
    int code;          /* 0x14 */
    int parameters[2]; /* 0x18 */
} JpegError_829B54F8;

typedef struct JpegComponent_829B54F8 {
    char pad0[8];
    unsigned int horizontalSampling; /* 0x08 */
    unsigned int verticalSampling;   /* 0x0c */
    char pad10[0xc];
    unsigned int widthInBlocks;   /* 0x1c */
    unsigned int heightInBlocks;  /* 0x20 */
    unsigned int scaledBlockSize; /* 0x24 */
    char pad28[0xc];
    unsigned int mcuWidth;        /* 0x34 */
    unsigned int mcuHeight;       /* 0x38 */
    int mcuBlocks;                /* 0x3c */
    unsigned int mcuSampleWidth;  /* 0x40 */
    unsigned int lastColumnWidth; /* 0x44 */
    unsigned int lastRowHeight;   /* 0x48 */
} JpegComponent_829B54F8;

struct JpegDecoder_829B54F8 {
    JpegError_829B54F8 *error; /* 0x00 */
    char pad4[0x18];
    int imageWidth;  /* 0x1c */
    int imageHeight; /* 0x20 */
    char pad24[0x114];
    int maxHorizontalSampling; /* 0x138 */
    int maxVerticalSampling;   /* 0x13c */
    char pad140[0xc];
    int scanComponents;                    /* 0x14c */
    JpegComponent_829B54F8 *components[4]; /* 0x150 */
    int mcusPerRow;                        /* 0x160 */
    int mcuRows;                           /* 0x164 */
    int blocksPerMcu;                      /* 0x168 */
    int membership[10];                    /* 0x16c */
};

extern long d3dx_jdiv_round_up(long value, long divisor);

void fn_829B54F8(JpegDecoder_829B54F8 *decoder)
{
    JpegComponent_829B54F8 *component;
    unsigned int remainder;
    int i;
    int block;

    if (decoder->scanComponents == 1) {
        component = decoder->components[0];
        decoder->mcusPerRow = component->widthInBlocks;
        decoder->mcuRows = component->heightInBlocks;
        component->mcuWidth = 1;
        component->mcuHeight = 1;
        component->mcuBlocks = 1;
        component->mcuSampleWidth = component->scaledBlockSize;
        component->lastColumnWidth = 1;
        remainder = component->heightInBlocks % component->verticalSampling;
        if (remainder == 0) {
            remainder = component->verticalSampling;
        }
        component->lastRowHeight = remainder;
        decoder->blocksPerMcu = 1;
        decoder->membership[0] = 0;
    } else {
        if (decoder->scanComponents <= 0 || decoder->scanComponents > 4) {
            decoder->error->code = 26;
            decoder->error->parameters[0] = decoder->scanComponents;
            decoder->error->parameters[1] = 4;
            decoder->error->errorExit(decoder);
        }

        decoder->mcusPerRow = d3dx_jdiv_round_up(decoder->imageWidth, decoder->maxHorizontalSampling * 8);
        decoder->mcuRows = d3dx_jdiv_round_up(decoder->imageHeight, decoder->maxVerticalSampling * 8);
        decoder->blocksPerMcu = 0;
        for (i = 0; i < decoder->scanComponents; ++i) {
            int blocks;
            component = decoder->components[i];
            component->mcuWidth = component->horizontalSampling;
            component->mcuHeight = component->verticalSampling;
            blocks = component->horizontalSampling * component->verticalSampling;
            component->mcuBlocks = blocks;
            component->mcuSampleWidth = component->horizontalSampling * component->scaledBlockSize;
            remainder = component->widthInBlocks % component->horizontalSampling;
            if (remainder == 0) {
                remainder = component->horizontalSampling;
            }
            component->lastColumnWidth = remainder;
            remainder = component->heightInBlocks % component->verticalSampling;
            if (remainder == 0) {
                remainder = component->verticalSampling;
            }
            component->lastRowHeight = remainder;
            if (decoder->blocksPerMcu + blocks > 10) {
                decoder->error->code = 13;
                decoder->error->errorExit(decoder);
            }
            for (block = 0; block < blocks; ++block) {
                decoder->membership[decoder->blocksPerMcu++] = i;
            }
        }
    }
}
