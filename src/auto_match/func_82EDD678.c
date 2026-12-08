typedef struct Source_82EDD678 {
    int pad0;
    int width;
    int height;
    short planes;
    unsigned short bitCount;
    unsigned int format;
} Source_82EDD678;

typedef struct Surface_82EDD678 {
    char pad0[0x28];
    int width;
    int height;
    int pitch;
    int rows;
    char pad38[0x154 - 0x38];
    int subsample;
    int planar;
} Surface_82EDD678;

extern int fn_82EDBD48(int format, int width, int height, int planar);
extern int fn_82EDC238(Source_82EDD678 *src, Surface_82EDD678 **out, int pitch, int rows,
                       int subsample, int flags);
extern int fn_82EDD0B8(Surface_82EDD678 *surface);
extern int fn_82EDD170(Surface_82EDD678 **out, int x, int y, int w, int h, int dx, int dy, int dw,
                       int dh);

static __forceinline int iabs(int v)
{
    if (v > 0) {
        return v;
    }
    return -v;
}

static __forceinline int hasChroma(int format, int bitCount)
{
    if (format == 0x56555949 || format == 0x30323449 || format == 0x32315659) {
        return 1;
    }
    if (format == 0) {
        if (bitCount != 0x20) {
            return 0;
        }
        return 1;
    }
    if (format == 0x59565955 || format == 0x32595559 || format == 0x41595556u ||
        format == 0x50343232u) {
        return 1;
    }
    return 0;
}

int fn_82EDD678(Source_82EDD678 *src, Surface_82EDD678 **out, int pitch, int rows, int x, int y,
                int w, int h, int dx, int dy, int dw, int dh, int subsample, int planar)
{
    int format = src->format;
    int width;
    int height;
    int bitCount;
    int useSubsample;
    int hr;
    Surface_82EDD678 *surface;

    if (src->format > 3) {
        rows = abs(rows);
    }
    if (format != 0 && format != 3 && format != 0x41595556u && format != 0x59565955 &&
        format != 0x32595559 && format != 0x56323136u && format != 0x56555949 &&
        format != 0x30323449 && format != 0x32315659 && format != 0x50343232u) {
        goto fail;
    }
    if (out == 0) {
        return 1;
    }
    if (pitch < 0 || x < 0 || y < 0 || w < 1 || h < 1 || dx < 0 || dy < 0 || dw < 1 || dh < 1) {
        goto fail;
    }
    width = src->width;
    if (x + w > iabs(width)) {
        goto fail;
    }
    height = src->height;
    if (y + h > iabs(height)) {
        goto fail;
    }
    if (dx + dw > pitch || dy + dh > abs(rows)) {
        goto fail;
    }
    bitCount = src->bitCount;
    if (fn_82EDBD48(format, width, height, planar) != 0 ||
        fn_82EDBD48(format, pitch, rows, planar) != 0 ||
        fn_82EDBD48(format, w, h, planar) != 0 ||
        fn_82EDBD48(format, dw, dh, planar) != 0 ||
        fn_82EDBD48(format, x, y, planar) != 0 ||
        fn_82EDBD48(format, dx, dy, planar) != 0) {
        goto fail;
    }
    if (format == 0x31313450) {
        useSubsample = 1;
    } else if (hasChroma(format, bitCount)) {
        useSubsample = subsample;
    } else {
        useSubsample = 0;
    }
    hr = fn_82EDC238(src, out, pitch, rows, useSubsample, 0);
    if (hr != 0) {
        return hr;
    }
    surface = *out;
    surface->width = abs(src->width);
    surface->height = src->format > 3 ? abs(src->height) : src->height;
    surface->rows = rows;
    surface->subsample = useSubsample;
    surface->planar = planar;
    surface->pitch = abs(pitch);
    if (fn_82EDD0B8(surface) == 0) {
        return 0x80004005;
    }
    return fn_82EDD170(out, x, y, w, h, dx, dy, dw, dh) != 0;

fail:
    *out = 0;
    return 1;
}
