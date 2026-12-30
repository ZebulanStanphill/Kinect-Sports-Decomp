extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82F174E0(void *handle);
extern void *fn_82E99D70(int *err, const void *srcHeader, const void *dstHeader, int unused, int flags);
extern void fn_82E99CD0(void *handle, const void *src, void *dst, int flags, int flag2);

typedef struct BitmapInfoHeader_82E4BEE0 {
    unsigned int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bitCount;
    unsigned int compression;
    unsigned int sizeImage;
    int xPelsPerMeter;
    int yPelsPerMeter;
    unsigned int clrUsed;
    unsigned int clrImportant;
} BitmapInfoHeader_82E4BEE0;

typedef struct OutputFrame_82E4BEE0 {
    void *data;
    int pad4;
    BitmapInfoHeader_82E4BEE0 header;
} OutputFrame_82E4BEE0;

typedef struct StreamInfo_82E4BEE0 {
    int pad0;
    int format;
} StreamInfo_82E4BEE0;

typedef struct Converter_82E4BEE0 {
    char pad0[0xc];
    StreamInfo_82E4BEE0 *streamInfo;
    char pad10[0x4c];
    int initialized;
    char pad60[4];
    BitmapInfoHeader_82E4BEE0 header;
    void *handle;
} Converter_82E4BEE0;

int fn_82E4BEE0(Converter_82E4BEE0 *self, OutputFrame_82E4BEE0 *out, const void *src,
                const BitmapInfoHeader_82E4BEE0 *inHeader, int noFlags)
{
    int err;

    if (inHeader->compression == 0x56555949 || inHeader->compression == 0x30323449) {
        memcpy(&out->header, inHeader, sizeof(BitmapInfoHeader_82E4BEE0));
        memcpy(out->data, src, inHeader->sizeImage);
    } else {
        if (!self->initialized) {
            err = 1;
            memcpy(&self->header, inHeader, sizeof(BitmapInfoHeader_82E4BEE0));
            self->header.size = 0x28;
            self->header.width = inHeader->width;
            self->header.height = inHeader->height;
            self->header.bitCount = 12;
            self->header.planes = 1;
            self->header.compression = 0x30323449;
            self->header.sizeImage = (inHeader->height * inHeader->width * 3) / 2;
            if (self->handle != 0) {
                fn_82F174E0(self->handle);
            }
            self->handle = fn_82E99D70(&err, inHeader, &self->header, 0,
                                       (self->streamInfo->format == 8 && !noFlags) ? 2 : 0);
            if (err != 0) {
                if (err == 3 || err == 4 || err == 5) {
                    return -2;
                }
                if (err == 2) {
                    return -3;
                }
                return -100;
            }
            self->initialized = 1;
        }
        memcpy(&out->header, &self->header, sizeof(BitmapInfoHeader_82E4BEE0));
        fn_82E99CD0(self->handle, src, out->data, (self->streamInfo->format == 8 && !noFlags) ? 2 : 0, 1);
    }
    return 0;
}
