
typedef struct {
    char pad[14];
    unsigned short bits;
    unsigned format;
} Header_82E4F2B8;

typedef void Converter_82E4F2B8(void);

typedef struct {
    Header_82E4F2B8 *output, *input;
    char pad[0x38 - 8];
    int y, u, v;
    char gap[0x38b0 - 0x44];
    int width, height;
    char gap2[0x3904 - 0x38b8];
    int xOffset, yOffset;
    char gap3[8];
    int crop;
    char gap4[0x393c - 0x3918];
    int mode;
    char gap5[0x3974 - 0x3940];
    Converter_82E4F2B8 *packed, *planar;
} Image_82E4F2B8;

extern Converter_82E4F2B8 fn_82E4E3B8, fn_82E4E558, fn_82E4E648, fn_82E4ED78, fn_82E4F0C8, fn_82EDF428;
// Distinct conversion callbacks folded to the same empty function in the linked image.
extern Converter_82E4F2B8 rgb32Alt;
extern Converter_82E4F2B8 rgb24Alt;
extern Converter_82E4F2B8 rgb24;
extern Converter_82E4F2B8 rgb16Alt;
extern Converter_82E4F2B8 rgb16;
extern Converter_82E4F2B8 rgb8Alt;
extern Converter_82E4F2B8 rgb8;
extern Converter_82E4F2B8 nv11Alt;
extern Converter_82E4F2B8 nv11;
extern Converter_82E4F2B8 nv12;
extern Converter_82E4F2B8 yvu9Alt;
extern Converter_82E4F2B8 yvu9Crop;
extern Converter_82E4F2B8 yvu9;
extern Converter_82E4F2B8 yuy2Alt;
extern Converter_82E4F2B8 ayuvAlt;
extern Converter_82E4F2B8 ayuv;
extern Converter_82E4F2B8 y42t;
extern Converter_82E4F2B8 yvyu;
extern Converter_82E4F2B8 uyvyAlt;
extern Converter_82E4F2B8 uyvy;
extern Converter_82E4F2B8 v410;
#define IYUV 0x56555949
#define I420 0x30323449
#define YV12 0x32315659

static __forceinline int supported(unsigned format)
{
    return format == IYUV || format == I420 || format == YV12;
}

int fn_82E4F2B8(Image_82E4F2B8 *im)
{
    switch (im->output->format) {
    case 0:
    case 3:
        if (!supported(im->input->format))
            return 5;
        if (im->output->bits == 32) {
            if (im->mode == 2)
                im->packed = rgb32Alt;
            else
                im->packed = fn_82E4E648;
        } else if (im->output->bits == 24) {
            if (im->mode == 2)
                im->packed = rgb24Alt;
            else
                im->packed = rgb24;
        } else if (im->output->bits == 16) {
            if (im->mode == 2)
                im->packed = rgb16Alt;
            else
                im->packed = rgb16;
        } else if (im->output->bits == 8) {
            if (im->mode == 2)
                im->packed = rgb8Alt;
            else
                im->packed = rgb8;
        } else
            return 5;
        break;
    case 0x3131564e:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            im->planar = nv11Alt;
        else
            im->planar = nv11;
        break;
    case 0x3231564e:
        if (im->crop) {
            im->y = im->width * im->yOffset + im->xOffset;
            im->u = im->xOffset + im->width * im->yOffset / 2 + im->width * im->height;
        }
        if (!supported(im->input->format))
            return 5;
        im->planar = nv12;
        break;
    case 0x39555659:
        if (im->mode == 2)
            im->planar = yvu9Alt;
        else if (im->crop)
            im->planar = yvu9Crop;
        else
            im->planar = yvu9;
        break;
    case 0x32595559:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            im->packed = yuy2Alt;
        else
            im->packed = fn_82E4F0C8;
        break;
    case I420:
    case IYUV:
        if (im->crop) {
            im->y = im->width * im->yOffset + im->xOffset;
            im->u = im->width * im->height + im->width * im->yOffset / 4 + im->xOffset / 2;
            im->v = im->width * im->yOffset / 4 + im->xOffset / 2 + im->width * im->height * 5 / 4;
        }
        if (im->input->format != I420 && im->input->format != IYUV && im->input->format != YV12)
            return 5;
        if (im->crop)
            im->planar = fn_82E4E558;
        else
            im->planar = fn_82EDF428;
        break;
    case 0x41595556:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            im->packed = ayuvAlt;
        else
            im->packed = ayuv;
        break;
    case 0x54323459:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            return 5;
        im->packed = y42t;
        break;
    case 0x54313459:
        if (!supported(im->input->format))
            return 5;
        im->packed = fn_82E4E3B8;
        break;
    case 0x50313459:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            return 5;
        im->packed = fn_82E4E3B8;
        break;
    case 0x55595659:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            im->packed = fn_82E4ED78;
        else
            im->packed = yvyu;
        break;
    case 0x59565955:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            im->packed = uyvyAlt;
        else
            im->packed = uyvy;
        break;
    case YV12:
        if (im->crop) {
            im->y = im->width * im->yOffset + im->xOffset;
            im->v = im->width * im->height + im->width * im->yOffset / 4 + im->xOffset / 2;
            im->u = im->width * im->yOffset / 4 + im->xOffset / 2 + im->width * im->height * 5 / 4;
        }
        if (im->input->format != IYUV && im->input->format != I420)
            return 5;
        if (im->crop)
            im->planar = fn_82E4E558;
        else
            im->planar = fn_82EDF428;
        break;
    case 0x56343130:
        if (!supported(im->input->format))
            return 5;
        if (im->mode == 2)
            return 5;
        im->packed = v410;
        break;
    default:
        return 5;
    }
    return 0;
}
