extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int fn_82EDD518(void *decoder, unsigned char *frame, int format, int *outA, void *context, int mode,
                       int *outB, int flag);

typedef struct Video_82ED5C68 {
    char pad0[0x548];
    int lumaHeight;
    int pad54c;
    int lumaWidth;
    int chromaHeight;
    int pad558;
    int chromaWidth;
    char pad560[0x4ac0 - 0x560];
    int format;
    char pad4ac4[0x4ae8 - 0x4ac4];
    int mode;
    char pad4aec[0x4b00 - 0x4aec];
    void *decoder;
    int pad4b04;
    unsigned char *frame;
    char pad4b0c[0x6f4c - 0x4b0c];
    int interlaced;
} Video_82ED5C68;

void fn_82ED5C68(Video_82ED5C68 *self, const void *y, const void *u, const void *v, void *context)
{
    int a;
    int b;
    unsigned int lumaSize;
    unsigned int chromaSize;
    if (self->decoder == 0 || y == 0 || u == 0 || v == 0 || context == 0) {
        return;
    }
    lumaSize = self->lumaWidth * self->lumaHeight;
    chromaSize = self->chromaWidth * self->chromaHeight;
    memcpy(self->frame, y, lumaSize);
    memcpy(self->frame + lumaSize, u, chromaSize);
    memcpy(self->frame + chromaSize + lumaSize, v, chromaSize);
    if (self->interlaced == 0)
        fn_82EDD518(self->decoder, self->frame, self->format, &a, context, self->mode, &b, 0);
    else
        fn_82EDD518(self->decoder, self->frame, self->format, &a, context, self->mode, &b, 1);
}
