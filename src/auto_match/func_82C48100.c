typedef struct Context_82C48100 {
    char pad0[0x2e0];
    void *decoder;
} Context_82C48100;

typedef struct Format_82C48100 {
    int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bits;
    unsigned int compression;
    int bytes;
    int xPixelsPerMeter;
    int yPixelsPerMeter;
    unsigned int colors;
    unsigned int importantColors;
} Format_82C48100;

extern void fn_82C5E518(void *, int *, int *);
extern int fn_82C818C8(void *, Format_82C48100 *, void **, int, int, int, int, int, int, int, int, int, int,
                       int, int);
extern int fn_82C81730(void *, void *, int, int *, void *, int, int *);
extern int fn_82C80278(void *);
extern int abs(int);

int fn_82C48100(Context_82C48100 *self, unsigned int compression, unsigned short bits, int width, int height,
                int outWidth, int outHeight, void *output, void *input)
{
    void *decoder;
    Format_82C48100 format;
    int outputInfo[4];
    int outputBytes;
    int detail;
    int version;
    void *handle;
    int inputBytes;

    if (self == 0)
        return -3;
    decoder = self->decoder;
    format.width = width;
    format.size = sizeof(format);
    format.height = height;
    format.planes = 1;
    format.compression = compression;
    format.bits = bits;
    if (compression == 0 || compression == 3)
        format.bytes = abs(height) * (((bits * width) / 8 + 3) & ~3);
    else
        format.bytes = (bits * width * height) / 8;
    format.xPixelsPerMeter = 0;
    format.yPixelsPerMeter = 0;
    format.colors = 0;
    format.importantColors = 0;
    fn_82C5E518(decoder, &version, &detail);
    fn_82C818C8(decoder, &format, &handle, outWidth, outHeight, 0, 0, width, height, 0, 0, outWidth,
                outHeight, 0, version != 2);
    inputBytes = (format.bits * outWidth * outHeight) / 8;
    fn_82C81730(handle, output, format.bytes, outputInfo, input, inputBytes, &outputBytes);
    fn_82C80278(handle);
    return 0;
}
