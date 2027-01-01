typedef union {
    float f;
    unsigned u;
} Component_82AA80E0;

typedef struct {
    int x, y;
} Point_82AA80E0;

typedef struct {
    int left, top, right, bottom;
} Rect_82AA80E0;

typedef struct {
    Rect_82AA80E0 rect;
    int front, back;
} Box_82AA80E0;

typedef struct {
    void *bits;
    unsigned format, pitch, slice;
    Box_82AA80E0 size, area;
    unsigned flags[5];
} Surface_82AA80E0;

typedef struct {
    void *dst, *src;
    unsigned flags;
} Converter_82AA80E0;

extern void fn_829206B8(Converter_82AA80E0 *);
extern void fn_82B63EC8(Converter_82AA80E0 *);
extern int fn_82B67470(Converter_82AA80E0 *, Surface_82AA80E0 *, Surface_82AA80E0 *, unsigned);
extern void fn_82A94F88(unsigned, unsigned *, unsigned *);
extern unsigned char lbl_821A7F10[];
extern float lbl_831604FC;
extern unsigned lbl_83223534;
extern void *fn_82A2A360(void);
extern unsigned char *fn_82A28568(void *, unsigned, unsigned);
extern void fn_82A28E60(void *, unsigned, void *);
extern unsigned char *fn_8265C940(unsigned, unsigned);
extern void fn_8265C990(void *, unsigned);
extern void fn_82AA8040(void *, unsigned, void *, unsigned, unsigned, unsigned, unsigned);
extern void fn_82A976B8(void *, unsigned, unsigned, unsigned, unsigned, Point_82AA80E0 *, void *, unsigned,
                        unsigned, Rect_82AA80E0 *, unsigned, float);
extern void fn_82B63658(unsigned, unsigned, void *, unsigned, void *, unsigned, unsigned, unsigned);
extern void fn_82B63DA8(unsigned, unsigned, void *, unsigned, void *, unsigned, unsigned, unsigned);
extern void *memset(void *, int, unsigned);
extern void *memcpy(void *, const void *, unsigned);

int fn_82AA80E0(unsigned char *dst, unsigned pitch, unsigned width, unsigned height, int format,
                Point_82AA80E0 *point, unsigned char *src, unsigned srcPitch, int srcFormat,
                Rect_82AA80E0 *rect, unsigned flags, float threshold)
{
    Converter_82AA80E0 converter;
    Rect_82AA80E0 full;
    Point_82AA80E0 origin;
    unsigned options;
    unsigned char *temp;
    unsigned w, h, outType, inType, order;
    int gamma;
    fn_829206B8(&converter);
    options = 4;
    if (!rect) {
        full.left = full.top = 0;
        full.right = width;
        full.bottom = height;
        rect = &full;
    }
    w = rect->right - rect->left;
    h = rect->bottom - rect->top;
    if (!point) {
        origin.x = origin.y = 0;
        point = &origin;
    }
    if (!(flags & 16))
        options |= 0x80000;
    gamma = (format & 0x600) == 0x600;
    outType = format & 63;
    inType = srcFormat & 63;
    if ((srcFormat & 0x600) == 0x600)
        options |= 0x200000;
    if (gamma)
        options |= 0x400000;
    if (outType != 49 && outType != 60) {
        Surface_82AA80E0 out, in;
        unsigned blockWidth, blockHeight;
        unsigned channels[4], swizzle, converted;
        int copy, remap;
        Component_82AA80E0 one;
        int status;
        fn_82A94F88(outType, &blockWidth, &blockHeight);
        out.bits = dst;
        out.pitch = pitch;
        out.slice = 0;
        out.size.rect.left = out.size.rect.top = 0;
        out.size.rect.right = width;
        out.size.rect.bottom = height;
        out.size.front = 0;
        out.size.back = 1;
        out.area.rect.left = point->x;
        out.area.rect.top = point->y;
        out.area.rect.right = point->x + w;
        out.area.rect.bottom = point->y + h;
        out.area.front = 0;
        out.area.back = 1;
        out.flags[0] = 1;
        out.flags[1] = out.flags[2] = out.flags[3] = out.flags[4] = 0;
        if (outType == 18 || outType == 51)
            out.format = 0x1a200052;
        else if (outType == 19 || outType == 52)
            out.format = 0x1a200053;
        else if (outType == 20 || outType == 53)
            out.format = 0x1a200054;
        else if (outType == 58)
            out.format = 0x1a20007a;
        else if (outType == 59)
            out.format = 0x1a20007b;
        else if (outType == 11)
            out.format = flags & 4 ? 0x1a20004b : 0x1828004b;
        else if (outType == 12)
            out.format = flags & 4 ? 0x1a20004c : 0x1828004c;
        in.bits = src;
        in.pitch = srcPitch;
        in.slice = 0;
        in.size.rect = *rect;
        in.size.front = 0;
        in.size.back = 1;
        in.area = in.size;
        in.flags[2] = in.flags[3] = in.flags[4] = 0;
        in.format = inType == 6 ? 0x18280086 : 0x1a22aaa6;
        temp = 0;
        copy = 0;
        remap = 0;
        order = ((unsigned)srcFormat >> 6) & 3;
        converted = srcFormat & ~0xc0u;
        if (order != 2) {
            unsigned swap = order == 0 ? 2 : order == 1 ? 3 : 1;
            converted = (converted & ~0xc0u) | (swap << 6);
            copy = 1;
        }
        swizzle = ((unsigned)srcFormat >> 18) & 0xfff;
        if (inType == 6) {
            if (swizzle != 0x60a) {
                channels[1] = ((unsigned)srcFormat >> 18) & 7;
                channels[2] = ((unsigned)srcFormat >> 21) & 7;
                channels[3] = ((unsigned)srcFormat >> 24) & 7;
                one.u = ~0u;
                remap = 1;
            }
        } else if (swizzle != 0x688) {
            channels[3] = ((unsigned)srcFormat >> 18) & 7;
            channels[2] = ((unsigned)srcFormat >> 21) & 7;
            channels[1] = ((unsigned)srcFormat >> 24) & 7;
            one.f = 1.0f;
            remap = 1;
        }
        if (remap)
            channels[0] = ((unsigned)srcFormat >> 27) & 7;
        if (copy || remap) {
            unsigned bytes = lbl_821A7F10[inType] >> 3, component = bytes >> 2;
            unsigned stride = bytes * width;
            temp = fn_82A28568(fn_82A2A360(), 0, stride * height);
            if (!temp)
                goto failed;
            fn_82AA8040(temp, stride, src, srcPitch, width, height, converted);
            if (remap) {
                unsigned y, x, c;
                unsigned char *row = temp;
                for (y = 0; y < height; y++, row += stride) {
                    unsigned char *pixel = row;
                    for (x = 0; x < width; x++, pixel += bytes) {
                        unsigned char buffer[16], *p = buffer;
                        for (c = 0; c < 4; c++, p += component) {
                            if (channels[c] == 4)
                                memset(p, 0, component);
                            else if (channels[c] == 5)
                                memcpy(p, &one, component);
                            else
                                memcpy(p, pixel + (3 - channels[c]) * component, component);
                        }
                        memcpy(pixel, buffer, bytes);
                    }
                }
            }
            in.pitch = stride;
            in.bits = temp;
        }
        lbl_83223534 = flags & 1;
        lbl_831604FC = threshold;
        status = fn_82B67470(&converter, &out, &in, options);
        if (temp)
            fn_82A28E60(fn_82A2A360(), 0, temp);
        order = ((unsigned)format >> 6) & 3;
        if ((outType == 18 || outType == 51 || outType == 19 || outType == 52 || outType == 58 ||
             outType == 20 || outType == 53 || outType == 59 || outType == 11 || outType == 12) &&
            order != 1) {
            unsigned swap = order == 0 ? 1 : order == 2 ? 3 : 2;
            fn_82AA8040(dst, pitch, dst, pitch, width, height, (format & ~0xc0u) | (swap << 6));
        }
        fn_82B63EC8(&converter);
        return status;
    } else {
        unsigned bytes = lbl_821A7F10[outType] * 2;
        unsigned char *input = src + rect->top * srcPitch + rect->left * (lbl_821A7F10[inType] >> 3);
        unsigned char *output = dst + (point->y / 4) * pitch + (point->x / 4) * bytes;
        unsigned stride = srcPitch;
        unsigned char partial = point->x % 4 || point->y % 4 || (w & 3) || (h & 3);
        unsigned extraX = 0, extraY = 0, blocks;
        temp = 0;
        if (srcFormat != 0x2d22aaa5 || partial) {
            Point_82AA80E0 offset;
            w = (point->x % 4 + w + 3) & ~3u;
            h = (point->y % 4 + h + 3) & ~3u;
            temp = fn_8265C940(w * h * 8, 0x24870000);
            if (!temp)
                goto failed;
            input = temp;
            stride = w * 8;
            if (partial) {
                Rect_82AA80E0 area;
                area.left = point->x / 4 * 4;
                area.top = point->y / 4 * 4;
                area.right = area.left + w;
                area.bottom = area.top + h;
                fn_82A976B8(temp, stride, w, h, 0x2d22aaa5, 0, dst, pitch, format, &area, 0, 0.0f);
                if (area.right > (int)width)
                    extraX = area.right - width;
                if (area.bottom > (int)height)
                    extraY = area.bottom - height;
            }
            offset.x = point->x % 4;
            offset.y = point->y % 4;
            fn_82A976B8(temp, stride, w, h, 0x2d22aaa5, &offset, src, srcPitch, srcFormat, rect, 0, 0.0f);
        }
        blocks = pitch / bytes;
        switch (outType) {
        case 49:
            fn_82B63658(w, h, input, stride, output, blocks, extraX, extraY);
            break;
        case 60:
            fn_82B63DA8(w, h, input, stride, output, blocks, extraX, extraY);
            break;
        }
        if (temp)
            fn_8265C990(temp, 0x24870000);
        order = (format >> 6) & 3;
        if (order != 1) {
            if (!order)
                format = (format & ~0xc0) | 0x40;
            else if (order == 2)
                format |= 0xc0;
            else
                format = (format & ~0xc0) | 0x80;
            fn_82AA8040(output, pitch, output, pitch, w, h, format);
        }
        fn_82B63EC8(&converter);
        return 0;
    }
failed:
    fn_82B63EC8(&converter);
    return 0x8007000e;
}
