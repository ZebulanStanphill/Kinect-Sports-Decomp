int abs(int value);
#pragma intrinsic(abs)

typedef struct Format_82CD4488 {
    int size;
    int width;
    int height;
    short planes;
    short bitCount;
    unsigned int compression;
} Format_82CD4488;

typedef struct Converter_82CD4488 {
    Format_82CD4488 *in;
    Format_82CD4488 *out;
    Format_82CD4488 *current;
    int inPlanar;
    int outPlanar;
    char pad14[0x3888 - 0x14];
    int inDirection;
    int outDirection;
    int outWidth;
    int outHeight;
    int outChromaWidth;
    char pad389C[0x38b4 - 0x389c];
    int inWidth;
    int inHeight;
    int inChromaWidth;
    char pad38C0[0x38fc - 0x38c0];
    int inWidthOverride;
    int inHeightOverride;
    int outWidthOverride;
    int outHeightOverride;
} Converter_82CD4488;

extern void fn_82CD31A8(Converter_82CD4488 *conv, int inWidth, int inHeight, int outWidth, int outHeight);

void fn_82CD4488(Converter_82CD4488 *conv)
{
    Format_82CD4488 *in = conv->in;
    Format_82CD4488 *out;

    switch (in->compression) {
    case 0x32323450:
    case 0x30323449:
    case 0x56555949:
    case 0x31313450:
    case 0x32315659:
        conv->inPlanar = 1;
        break;
    case 0:
    case 3:
    case 0x32595559:
    case 0x55595659:
    case 0x59565955:
        conv->inPlanar = 0;
        break;
    }
    out = conv->out;
    switch (out->compression) {
    case 0x32315659:
    case 0x30323449:
    case 0x31313450:
    case 0x3231564e:
    case 0x32323450:
    case 0x56555949:
        conv->outPlanar = 1;
        break;
    case 0:
    case 3:
    case 0x55595659:
    case 0x32595559:
    case 0x59565955:
        conv->outPlanar = 0;
        break;
    }
    conv->current = in;
    if (in->compression == 0 || in->compression == 3) {
        conv->inDirection = in->height > 0 ? -1 : 1;
    } else {
        conv->inDirection = 1;
    }
    conv->inWidth = in->width;
    conv->inHeight = abs(in->height);
    switch (in->compression) {
    case 0x32315659:
    case 0x30323449:
    case 0x32323450:
    case 0x56555949:
        conv->inChromaWidth = conv->inWidth / 2;
        break;
    case 0x31313450:
        conv->inChromaWidth = conv->inWidth / 4;
        break;
    }
    if (out->compression == 0 || out->compression == 3) {
        conv->outDirection = out->height > 0 ? -1 : 1;
    } else {
        conv->outDirection = 1;
    }
    conv->outWidth = out->width;
    conv->outHeight = abs(out->height);
    switch (out->compression) {
    case 0x32315659:
    case 0x30323449:
    case 0x32323450:
    case 0x56555949:
        conv->outChromaWidth = conv->outWidth / 2;
        break;
    case 0x31313450:
        conv->outChromaWidth = conv->outWidth / 4;
        break;
    case 0x3231564e:
        conv->outChromaWidth = conv->outWidth;
        break;
    }
    fn_82CD31A8(conv, conv->inWidthOverride ? conv->inWidthOverride : in->width,
                conv->inHeightOverride ? conv->inHeightOverride : in->height,
                conv->outWidthOverride ? conv->outWidthOverride : out->width,
                conv->outHeightOverride ? conv->outHeightOverride : out->height);
}
