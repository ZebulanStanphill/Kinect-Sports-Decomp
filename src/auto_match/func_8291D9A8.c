typedef struct Image {
    unsigned format;
    void *data, *palette;
    unsigned width, height, depth;
    unsigned left, top, right, bottom, front, back;
    unsigned pitch, slicePitch;
    int ownsData, ownsPalette, load;
    unsigned resourceType, fileFormat;
    struct Image *mip, *face;
} Image;

typedef unsigned int uint;
typedef unsigned char byte;

typedef struct Bitmap {
    uint size;
    int width, height;
    unsigned short planes, bits;
    uint compression, bytes, xRes, yRes, colors, important;
} Bitmap;

typedef struct Core {
    uint size;
    short width, height;
    unsigned short planes, bits;
} Core;

typedef struct Extended {
    Bitmap info;
    uint red, green, blue, alpha;
} Extended;

extern void *memcpy(void *, const void *, uint);
extern void *memset(void *, int, uint);
extern void *fn_8265C940(uint, uint);
extern void fn_8291C948(Bitmap *, Bitmap *);
#define FAIL ((int)0x80004005)
#define BASE(f) ((int)((f) & 0xfffffe3f))
#define IN_RANGE(p) ((p) >= start && (p) < end)

int fn_8291D9A8(Image *image, const byte *data, uint length)
{
    Bitmap expanded, *h;
    Extended info;
    uint w, height, bits, colors, offset, compression, format;
    uint blue, green, red, alpha, srcBytes, dstBytes, pitch, x, y;
    int signedHeight, step, i;
    const byte *src, *first, *last;
    byte *dst, *row, *start, *end;
    if (length < 4)
        return FAIL;
    h = &info.info;
    memcpy(&info.info, data, sizeof(Bitmap));
    fn_8291C948(&info.info, &info.info);
    if (length < info.info.size)
        return FAIL;
    if (info.info.size == 12) {
        Core *c = (Core *)&info.info;
        expanded.size = 12;
        expanded.width = c->width;
        expanded.height = c->height;
        expanded.planes = c->planes;
        expanded.bits = c->bits;
        expanded.compression = 0;
        expanded.bytes = 0;
        expanded.xRes = 0;
        expanded.yRes = 0;
        expanded.colors = 0;
        expanded.important = 0;
        h = &expanded;
    } else if (info.info.size < 40)
        return FAIL;
    w = h->width;
    signedHeight = h->height;
    height = signedHeight;
    if (signedHeight <= 0)
        height = -signedHeight;
    bits = h->bits;
    offset = h->size == 12 ? 3 : 4;
    colors = h->colors;
    if (bits <= 8 && !colors)
        colors = 1 << bits;
    offset = h->size + colors * offset;
    if (offset > length || h->planes != 1)
        return FAIL;
    compression = h->compression;
    switch (compression) {
    case 0:
    case 1:
    case 2:
        switch (bits) {
        case 16:
            format = 0x28280043;
            break;
        case 24:
        case 32:
            format = 0x28280086;
            break;
        default:
            return FAIL;
        }
        break;
    case 3: {
        Extended *e = (Extended *)h;
        if (h->size < 52)
            return FAIL;
        blue = e->blue;
        green = e->green;
        red = e->red;
        alpha = h->size >= 56 ? e->alpha : 0;
        format = 0x1a22aaa6;
        switch (bits) {
        case 16:
            if (blue == 0xff) {
                if (green == 0xff && red == 0xff && alpha == 0xff00)
                    format = 0x800004a;
            } else if (blue == 0x1f) {
                if (green == 0x7e0) {
                    if (red == 0xf800 && !alpha)
                        format = 0x28280044;
                } else if (green == 0x3e0 && red == 0x7c00) {
                    if (!alpha)
                        format = 0x28280043;
                    else if (alpha == 0x8000)
                        format = 0x18280043;
                }
            } else if (blue == 0xf) {
                if (green == 0xf0 && red == 0xf00) {
                    if (alpha == 0xf000)
                        format = 0x1828004f;
                    else if (!alpha)
                        format = 0x2828004f;
                }
            } else if (blue == 0xffff && green == 0xffff && red == 0xffff && !alpha)
                format = 0x28000058;
            break;
        case 24:
            if (blue == 0xff && green == 0xff00 && red == 0xff0000 && !alpha)
                format = 0x28280086;
            break;
        case 32:
            if (blue == 0xff) {
                if (green == 0xff00 && red == 0xff0000) {
                    if (!alpha)
                        format = 0x28280086;
                    else if (alpha == 0xff000000)
                        format = 0x18280086;
                }
            } else if (blue == 0x3ff00000) {
                if (green == 0xffc00 && red == 0x3ff && alpha == 0xc0000000)
                    format = 0x1a2000b6;
            } else if (blue == 0xff0000) {
                if (green == 0xff00 && red == 0xff) {
                    if (alpha == 0xff000000)
                        format = 0x1a200086;
                    else if (!alpha)
                        format = 0x2a200086;
                }
            } else if (!blue) {
                if (green == 0xffff0000 && red == 0xffff && !alpha)
                    format = 0x2d200099;
            } else if (blue == 0x3ff) {
                if (green == 0xffc00 && red == 0x3ff00000 && alpha == 0xc0000000)
                    format = 0x182800b6;
            } else if (blue == 0xff00 && green == 0xff0000 && red == 0xff000000 && !alpha) {
                offset++;
                format = 0x28280086;
            }
            break;
        default:
            return FAIL;
        }
        break;
    }
    default:
        return FAIL;
    }
    if (BASE(format) == BASE(-1))
        return FAIL;
    switch (bits) {
    case 1:
        srcBytes = (w + 7) >> 3;
        dstBytes = w;
        break;
    case 4:
        srcBytes = (w + 1) >> 1;
        dstBytes = w;
        break;
    case 24:
        dstBytes = w * 4;
        srcBytes = w * 3;
        break;
    default:
        srcBytes = dstBytes = w * (bits >> 3);
        break;
    }
    if (BASE(format) == 0x1a22aa26)
        dstBytes = w * 16;
    pitch = (srcBytes + 3) & ~3;
    if ((!compression || compression == 3) && (height - 1) * pitch + srcBytes + offset > length)
        return FAIL;
    if (!compression && BASE(format) == 0x28280006) {
        for (y = 0; y < height; y++) {
            const uint *p = (const uint *)(data + offset + y * pitch);
            for (x = 0; x < w; x++)
                if (p[x] & 0xff000000) {
                    format = 0x18280086;
                    break;
                }
            if (x < w)
                break;
        }
    }
    image->format = format;
    image->width = w;
    image->height = height;
    image->slicePitch = 0;
    image->pitch = (dstBytes + 3) & ~3;
    image->depth = 1;
    if (image->load) {
        if ((!compression || compression == 3) && signedHeight < 0 && bits >= 8 && bits != 24 &&
            BASE(format) != 0x1a22aa26) {
            image->ownsData = 0;
            image->data = (void *)(data + offset);
        } else {
            image->ownsData = 1;
            start = image->data = fn_8265C940(image->pitch * height, 0x24810000);
            if (!start)
                return 0x8007000e;
            first = src = data + offset;
            last = data + length;
            if (signedHeight < 0) {
                dst = start;
                step = image->pitch;
            } else {
                dst = start + (height - 1) * image->pitch;
                step = -image->pitch;
            }
            end = start + height * image->pitch;
            row = dst;
            if (compression == 2) {
                while (IN_RANGE(row)) {
                    if (src < first || src + 1 >= last)
                        return FAIL;
                    if (!src[0]) {
                        switch (src[1]) {
                        case 0:
                            row += step;
                            dst = row;
                            break;
                        case 1:
                            row = end;
                            break;
                        case 2:
                            if (src + 3 >= last)
                                return FAIL;
                            dst += src[3] * step + src[2];
                            src += 2;
                            break;
                        default:
                            if (dst < start || dst + src[1] > end)
                                return FAIL;

                            if (src[1] && src + ((src[1] - 1) >> 1) + 2 >= last)
                                return FAIL;
                            for (i = 0; i < src[1]; i++)
                                dst[i] = (i & 1) ? src[(i >> 1) + 2] & 15 : src[(i >> 1) + 2] >> 4;
                            dst += src[1];
                            src += ((src[1] >> 1) + 1) & ~1;
                            break;
                        }
                    } else {
                        if (dst < start || dst + src[0] > end)
                            return FAIL;
                        for (i = 0; i < src[0]; i++)
                            dst[i] = (i & 1) ? src[1] & 15 : src[1] >> 4;
                        dst += src[0];
                    }
                    src += 2;
                }
            } else if (compression == 1) {
                while (IN_RANGE(row)) {
                    if (src < first || src + 1 >= last)
                        return FAIL;
                    if (!src[0]) {
                        switch (src[1]) {
                        case 0:
                            row += step;
                            dst = row;
                            break;
                        case 1:
                            row = end;
                            break;
                        case 2:
                            if (src + 3 >= last)
                                return FAIL;
                            dst += src[3] * step + src[2];
                            src += 2;
                            break;
                        default:
                            if (dst < start || dst + src[1] > end)
                                return FAIL;

                            if (src + src[1] + 2 > last)
                                return FAIL;
                            memcpy(dst, src + 2, src[1]);
                            dst += src[1];
                            src += (src[1] + 1) & ~1;
                            break;
                        }
                    } else {
                        if (dst < start || dst + src[0] > end)
                            return FAIL;
                        memset(dst, src[1], src[0]);
                        dst += src[0];
                    }
                    src += 2;
                }
            } else if (bits == 1) {
                for (; IN_RANGE(dst); dst += step, src += pitch)
                    for (x = 0; x < w; x++)
                        dst[x] = (src[x >> 3] >> (7 - (x & 7))) & 1;
            } else if (bits == 4) {
                for (; IN_RANGE(dst); dst += step, src += pitch)
                    for (x = 0; x < w; x++)
                        dst[x] = (x & 1) ? src[x >> 1] & 15 : src[x >> 1] >> 4;
            } else if (bits == 24) {
                for (; IN_RANGE(dst); dst += step, src += pitch) {
                    byte *out = dst;
                    const byte *p = src;
                    for (x = 0; x < w; x++) {
                        out[0] = p[0];
                        out[1] = p[1];
                        out[2] = p[2];
                        out[3] = 255;
                        p += 3;
                        out += 4;
                    }
                }
            } else if (BASE(format) == 0x1a22aa26) {
                uint mask[4], shift[4], pixel, i;
                float scale[4];
                mask[0] = red;
                mask[1] = green;
                mask[2] = blue;
                mask[3] = alpha;
                for (i = 0; i < 4; i++) {
                    shift[i] = 0;
                    if (mask[i]) {
                        if (!(mask[i] & 1))
                            do {
                                mask[i] >>= 1;
                                shift[i]++;
                            } while (!(mask[i] & 1));
                        scale[i] = 1.0f / (float)mask[i];
                    }
                }
                if (!red && !green && !blue) {
                    mask[0] = mask[1] = mask[2] = 1;
                    scale[0] = scale[1] = scale[2] = 0.0f;
                }
                for (; IN_RANGE(dst); dst += step, src += pitch) {
                    const byte *p = src;
                    float *out = (float *)dst;
                    for (x = 0; x < w; x++) {
                        switch (bits) {
                        case 16:
                            pixel = *(const unsigned short *)p;
                            p += 2;
                            break;
                        case 32:
                            pixel = *(const uint *)p;
                            p += 4;
                            break;
                        }
                        for (i = 0; i < 4; i++)
                            out[i] = mask[i] ? ((pixel >> shift[i]) & mask[i]) * scale[i] : 1.0f;
                        out += 4;
                    }
                }
            } else {
                for (; IN_RANGE(dst); dst += step, src += pitch)
                    memcpy(dst, src, dstBytes);
            }
        }
    }
    return 0;
}
