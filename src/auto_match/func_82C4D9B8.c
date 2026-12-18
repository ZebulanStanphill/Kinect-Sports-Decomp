/* Picks the first output format the device accepts (the preferred one, then the list) and returns its
   FourCC and bits per pixel; 0x805000b7 = format not accepted. */
typedef struct Obj_82C4D9B8 {
    int pad0;
    unsigned int flags;  /* 0x04 */
    int preferredFormat; /* 0x08 */
    char pad0c[0x10];
    int device; /* 0x1c */
} Obj_82C4D9B8;

extern long fn_82C107F8(int context, int device, int usage, int format);

long fn_82C4D9B8(Obj_82C4D9B8 *o, int context, int *formats, char count, unsigned int *fourCC,
                 unsigned int *bitsPerPixel, unsigned int *fellBack)
{
    int device;
    long hr;
    int format;
    int i;

    device = o->device;
    format = o->preferredFormat;
    hr = 0;
    if ((o->flags & 1) != 0 && format != 0) {
        hr = fn_82C107F8(context, device, 0x90080, format);
        if (hr >= 0) {
            goto found;
        }
        if (hr != 0x805000b7) {
            return hr;
        }
        *fellBack = 1;
    }
    i = 0;
    if (count > 0) {
        do {
            format = *formats;
            hr = fn_82C107F8(context, device, 0x90080, format);
            if (hr >= 0) {
                break;
            }
            if (hr != 0x805000b7) {
                return hr;
            }
            i++;
            formats++;
        } while (i < count);
    }
found:
    switch (format) {
    case 0xc:
        *fourCC = 0x32315659;
        *bitsPerPixel = 0xc;
        break;
    case 9:
        *fourCC = 0x56555949;
        *bitsPerPixel = 0xc;
        break;
    case 10:
        *fourCC = 0x30323449;
        *bitsPerPixel = 0xc;
        break;
    case 1:
        *fourCC = 0x32595559;
        *bitsPerPixel = 0x10;
        break;
    case 2:
        *fourCC = 0x59565955;
        *bitsPerPixel = 0x10;
        break;
    case 3:
        *fourCC = 0x55595659;
        *bitsPerPixel = 0x10;
        break;
    case 4:
        *fourCC = 0;
        *bitsPerPixel = 0x18;
        break;
    case 5:
        *fourCC = 0;
        *bitsPerPixel = 0x10;
        break;
    case 6:
        *fourCC = 3;
        *bitsPerPixel = 0x10;
        break;
    case 0xb:
        *fourCC = 3;
        *bitsPerPixel = 0xc;
        break;
    case 7:
        *fourCC = 0;
        *bitsPerPixel = 0x20;
        break;
    case 8:
        *fourCC = 0;
        *bitsPerPixel = 8;
        break;
    default:
        return 0x805000b7;
    }
    return hr;
}
