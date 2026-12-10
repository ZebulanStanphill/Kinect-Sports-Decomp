typedef struct BitmapHeader_82E25818 {
    int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bitCount;
    unsigned int compression;
} BitmapHeader_82E25818;

typedef struct Rect_82E25818 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82E25818;

int fn_82E4BB50(void *decoder, void *dst, int *outSize, BitmapHeader_82E25818 *outFormat, int arg7,
                __int64 time, int arg16);
int fn_82E4E1C8(BitmapHeader_82E25818 *format);
int fn_82E4BED0(void *decoder);
void fn_82E4BEC0(void *decoder, int value);
int fn_82E4C858(void *decoder, BitmapHeader_82E25818 *inFormat, void *src, void *dst, int *outSize, int frame,
                BitmapHeader_82E25818 *outFormat, int arg7, int arg8, __int64 time, int arg10, int arg11,
                int arg12, int arg13, Rect_82E25818 *rect, int arg16, int a17, int a18, int a19, int a20,
                int notArg10, int a22, int a23, int a24, int a25);

int fn_82E25818(void *decoder, BitmapHeader_82E25818 *inFormat, void *src, void *dst, int *outSize,
                BitmapHeader_82E25818 *outFormat, int arg7, unsigned char arg8, __int64 time,
                unsigned char arg10, unsigned char arg11, int arg12, unsigned char arg13, int *width,
                int *height, int arg16, unsigned char *done)
{
    int result;

    if (decoder == 0) {
        return 1;
    }
    if (*done) {
        fn_82E4BB50(decoder, dst, outSize, outFormat, arg7, time, arg16);
        return 0;
    }
    if (!fn_82E4E1C8(inFormat)) {
        return 4;
    }
    if (outFormat != 0 && outFormat->compression != 0x30323449 && outFormat->compression != 0x56555949) {
        return 4;
    }
    {
        int stride = fn_82E4BED0(decoder);
        if (stride > 0) {
            int bytesPerPixel = inFormat->bitCount >> 3;
            int pixels = stride / bytesPerPixel;

            if (pixels * bytesPerPixel != stride) {
                return 4;
            }
            if (inFormat->compression == 0x32315659 && (stride & 1)) {
                return 4;
            }
            if (pixels == inFormat->width) {
                fn_82E4BEC0(decoder, 0);
            }
        }
    }
    if (width != 0 && height != 0) {
        Rect_82E25818 rect;

        rect.left = 0;
        rect.top = 0;
        rect.right = *width;
        rect.bottom = *height;
        result = fn_82E4C858(decoder, inFormat, src, dst, outSize, -1, outFormat, arg7, arg8, time, arg10,
                             arg11, arg12, arg13, &rect, arg16, 0, 0, 1, 0, !arg10, 0, 0, 0, 1);
        *width = rect.right - rect.left;
        *height = rect.bottom - rect.top;
    } else {
        result = fn_82E4C858(decoder, inFormat, src, dst, outSize, -1, outFormat, arg7, arg8, time, arg10,
                             arg11, arg12, arg13, 0, arg16, 0, 0, 1, 0, !arg10, 0, 0, 0, 1);
    }
    if (*outSize <= 1) {
        *done = 1;
    } else {
        *done = 0;
    }
    if (result == 0) {
        return 0;
    }
    if (result == -3) {
        return 3;
    }
    if (result == -2) {
        return 4;
    }
    return 6;
}
