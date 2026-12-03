typedef struct Decoder_82C078F0 {
    char pad0[0x228];
    unsigned int format; /* 0x228 */
} Decoder_82C078F0;

int fn_82C078F0(Decoder_82C078F0 *self, unsigned int *fourcc, unsigned short *bitsPerPixel)
{
    int hr = 0;
    unsigned int code;
    unsigned short bits;

    switch (self->format) {
    case 9:
        code = 0x56555949;
        bits = 12;
        break;
    case 10:
        code = 0x30323449;
        bits = 12;
        break;
    case 12:
        code = 0x32315659;
        bits = 12;
        break;
    case 1:
        code = 0x32595559;
        bits = 16;
        break;
    case 2:
        code = 0x59565955;
        bits = 16;
        break;
    case 3:
        code = 0x55595659;
        bits = 16;
        break;
    case 4:
        code = 0x0;
        bits = 24;
        break;
    case 5:
        code = 0x0;
        bits = 16;
        break;
    case 6:
        code = 0x3;
        bits = 16;
        break;
    case 11:
        code = 0x3;
        bits = 12;
        break;
    case 7:
        code = 0x0;
        bits = 32;
        break;
    case 8:
        code = 0x0;
        bits = 8;
        break;
    default:
        hr = 0x80070057;
        break;
    }
    if (hr >= 0) {
        if (fourcc != 0) {
            *fourcc = code;
        }
        if (bitsPerPixel != 0) {
            *bitsPerPixel = bits;
        }
    }
    return hr;
}
