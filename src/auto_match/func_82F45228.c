typedef void Converter_82F45228(void);

typedef struct {
    char pad[14];
    unsigned short bits;
    unsigned int format;
} Header_82F45228;

typedef struct {
    Header_82F45228 *input, *output;
    char pad[0x393c - 8];
    int mode;
    char reserved[0x3978 - 0x3940];
    Converter_82F45228 *planar, *packed;
} Context_82F45228;

enum {
    P411 = 0x31313450,
    I420 = 0x30323449,
    YV12 = 0x32315659,
    IYUV = 0x56555949,
    NV11 = 0x3131564e,
    YVYU = 0x55595659,
    UYVY = 0x59565955,
    YUY2 = 0x32595559,
    VUYA = 0x41595556,
    V410 = 0x56343130,
    NV12 = 0x3231564e
};

extern Converter_82F45228 fn_82EDF428;
/* These converter entry points all resolve to fn_82BA02A8 in the linked image. */
extern Converter_82F45228 convert411ToRGB32;
extern Converter_82F45228 convert411ToRGB24;
extern Converter_82F45228 convert411ToRGB16;
extern Converter_82F45228 convert411ToRGB8;
extern Converter_82F45228 convert411ToNV11;
extern Converter_82F45228 convert411ToYVYU;
extern Converter_82F45228 convert411ToUYVY;
extern Converter_82F45228 convert411ToYUY2;
extern Converter_82F45228 convert411To420;
extern Converter_82F45228 convert420ToRGB32Mode2;
extern Converter_82F45228 convert420ToRGB32;
extern Converter_82F45228 convert420ToRGB24Mode2;
extern Converter_82F45228 convert420ToRGB24;
extern Converter_82F45228 convert420ToRGB16Mode2;
extern Converter_82F45228 convert420ToRGB16;
extern Converter_82F45228 convert420ToRGB8Mode2;
extern Converter_82F45228 convert420ToRGB8;
extern Converter_82F45228 convert420ToYVYUMode2;
extern Converter_82F45228 convert420ToYVYU;
extern Converter_82F45228 convert420ToUYVYMode2;
extern Converter_82F45228 convert420ToUYVY;
extern Converter_82F45228 convert420ToYUY2Mode2;
extern Converter_82F45228 convert420ToYUY2;
extern Converter_82F45228 convert420ToVUYAMode2;
extern Converter_82F45228 convert420ToVUYA;
extern Converter_82F45228 convert420ToV410;
extern Converter_82F45228 convert420ToNV12;
extern Converter_82F45228 convert420ToNV11Mode2;
extern Converter_82F45228 convert420ToNV11;

int fn_82F45228(Context_82F45228 *ctx)
{
    Header_82F45228 *dst = ctx->output;
    unsigned int fmt = dst->format;
    int rgb = fmt == 0 || fmt == 3;
    switch (ctx->input->format) {
    case IYUV:
    case I420:
    case YV12:
        if (rgb) {
            if (dst->bits == 32) {
                if (ctx->mode == 2)
                    ctx->packed = convert420ToRGB32Mode2;
                else
                    ctx->packed = convert420ToRGB32;
                break;
            }
            if (dst->bits == 24) {
                if (ctx->mode == 2)
                    ctx->packed = convert420ToRGB24Mode2;
                else
                    ctx->packed = convert420ToRGB24;
                break;
            }
            if (dst->bits == 16) {
                if (ctx->mode == 2)
                    ctx->packed = convert420ToRGB16Mode2;
                else
                    ctx->packed = convert420ToRGB16;
                break;
            }
            if (dst->bits == 8) {
                if (ctx->mode == 2)
                    ctx->packed = convert420ToRGB8Mode2;
                else
                    ctx->packed = convert420ToRGB8;
                break;
            }
            return 5;
        }
        if (fmt == YVYU) {
            if (ctx->mode == 2)
                ctx->packed = convert420ToYVYUMode2;
            else
                ctx->packed = convert420ToYVYU;
            break;
        }
        if (fmt == UYVY) {
            if (ctx->mode == 2)
                ctx->packed = convert420ToUYVYMode2;
            else
                ctx->packed = convert420ToUYVY;
            break;
        }
        if (fmt == YUY2) {
            if (ctx->mode == 2)
                ctx->packed = convert420ToYUY2Mode2;
            else
                ctx->packed = convert420ToYUY2;
            break;
        }
        if (fmt == VUYA) {
            if (ctx->mode == 2)
                ctx->packed = convert420ToVUYAMode2;
            else
                ctx->packed = convert420ToVUYA;
            break;
        }
        if (fmt == V410) {
            if (ctx->mode == 2)
                return 5;
            ctx->packed = convert420ToV410;
            break;
        }
        if (fmt == NV12) {
            ctx->planar = convert420ToNV12;
            break;
        }
        if (fmt == NV11) {
            if (ctx->mode == 2)
                ctx->planar = convert420ToNV11Mode2;
            else
                ctx->planar = convert420ToNV11;
            break;
        }
        if (fmt == I420 || fmt == IYUV || fmt == YV12) {
            ctx->planar = fn_82EDF428;
            break;
        }
        return 5;
    case P411:
        if (rgb) {
            if (dst->bits == 32) {
                ctx->packed = convert411ToRGB32;
                break;
            }
            if (dst->bits == 24) {
                ctx->packed = convert411ToRGB24;
                break;
            }
            if (dst->bits == 16) {
                ctx->packed = convert411ToRGB16;
                break;
            }
            if (dst->bits == 8) {
                ctx->packed = convert411ToRGB8;
                break;
            }
            return 5;
        }
        if (fmt == NV11) {
            ctx->planar = convert411ToNV11;
            break;
        }
        if (fmt == YVYU) {
            ctx->packed = convert411ToYVYU;
            break;
        }
        if (fmt == UYVY) {
            ctx->packed = convert411ToUYVY;
            break;
        }
        if (fmt == YUY2) {
            ctx->packed = convert411ToYUY2;
            break;
        }
        if ((fmt == IYUV || fmt == I420 || fmt == YV12) && ctx->mode != 2) {
            ctx->planar = convert411To420;
            break;
        }
        return 5;
    default:
        return 3;
    }
    return 0;
}