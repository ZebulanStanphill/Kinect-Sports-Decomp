extern void *memset(void *, int, unsigned);

typedef struct {
    int x, y;
} Point_82A99540;

typedef struct {
    int left, top, right, bottom;
} Rect_82A99540;

typedef struct {
    void *data;
    int pitch, width, height;
    unsigned short channels, flag;
    int extra;
} Level_82A99540;

typedef struct {
    int cropped, y, x, width, height;
    char pad14[0x14];
    int mode, flags, scaled, enabled[5];
    Level_82A99540 *levels[5];
    char pad5c[0x14];
} Options_82A99540;

typedef struct {
    char pad0[8];
    unsigned short magic;
    char padA[10];
    unsigned images;
    char pad18[12];
    unsigned nameSize;
    char pad28[0x16];
    unsigned short flags;
    char pad40[8];
    int height, width;
    char pad50[8];
    unsigned short encoding, bits, channels;
    char pad5e[10];
    unsigned commentSize;
    char pad6c[0x74];
    Options_82A99540 *options;
    Level_82A99540 *output;
    void *scratch;
} Decoder_82A99540;

extern int fn_82AA8998(const void *, unsigned, Decoder_82A99540 *);
extern int fn_82AA89B8(Decoder_82A99540 *);
extern char *fn_8265C940(unsigned, unsigned);
extern void fn_8265C990(char *, unsigned);
extern int fn_82AA8A98(Decoder_82A99540 *, char *);
extern int fn_82AA8B50(Decoder_82A99540 *, int *);
extern int fn_82AA8BD0(Decoder_82A99540 *, int);
extern int fn_82AA8D50(Decoder_82A99540 *, char *, int);
extern int fn_82AABB18(Decoder_82A99540 *);
extern int fn_82AAB5D8(Decoder_82A99540 *);
extern void fn_82AABFE0(Decoder_82A99540 *);
extern int fn_82D7E470(Decoder_82A99540 *);
extern int fn_82AAC0C8(char *, unsigned, Level_82A99540 *, unsigned short);
extern int fn_82A976B8(char *, unsigned, int, int, int, Point_82A99540 *, char *, unsigned, int,
                       Rect_82A99540 *, int, float);
extern unsigned char lbl_821A7F10[];
#define FAILED_DECODE ((int)0x80004005)
#define NO_MEMORY ((int)0x8007000e)

int fn_82A99540(char *dest, unsigned pitch, int width, int height, int format, Point_82A99540 *origin,
                const void *data, unsigned size, Rect_82A99540 *crop, unsigned mip)
{
    struct {
        int index;
        int reserved;
        Point_82A99540 point;
        Rect_82A99540 bounds;
        Options_82A99540 options;
        Decoder_82A99540 decoder;
        int reserved2;
        char scratch[16];
    } local;

    Level_82A99540 levels[5];
    int result = 0, status, srcFormat;
    int w, h;
    unsigned i, n, stride, bytes;
    char *pixels;
    if (!origin) {
        local.point.x = 0;
        local.point.y = 0;
        origin = &local.point;
    }
    local.options.cropped = 0;
    local.options.y = 0;
    local.options.width = 0;
    local.options.x = 0;
    local.options.height = 0;
    local.options.scaled = 0;
    memset(local.options.enabled, 0, sizeof local.options.enabled);

    local.options.mode = 4;
    local.options.flags = 7;
    local.options.enabled[mip] = 1;
    local.decoder.options = &local.options;
    if (mip)
        local.options.scaled = 1;
    if (crop) {
        local.options.cropped = 1;
        local.options.y = crop->top;
        local.options.x = crop->left;
        local.options.width = crop->right - crop->left;
        local.options.height = crop->bottom - crop->top;
    }

    local.decoder.scratch = local.scratch;
    if (fn_82AA8998(data, size, &local.decoder))
        return FAILED_DECODE;
    if (fn_82AA89B8(&local.decoder))
        return FAILED_DECODE;
    if (local.decoder.magic != 0x19a)
        return FAILED_DECODE;
    if (local.decoder.images != 1)
        return FAILED_DECODE;
    if (local.decoder.nameSize) {
        n = local.decoder.nameSize;
        pixels = fn_8265C940(n, 0x24870000);
        if (!pixels)
            return NO_MEMORY;
        if (fn_82AA8A98(&local.decoder, pixels))
            return FAILED_DECODE;
        pixels[n - 1] = 0;
        fn_8265C990(pixels, 0x24870000);
    }
    local.index = 0;
    if (fn_82AA8B50(&local.decoder, &local.index))
        return FAILED_DECODE;
    if (fn_82AA8BD0(&local.decoder, 0))
        return FAILED_DECODE;
    if (local.decoder.commentSize) {
        n = local.decoder.commentSize;
        pixels = fn_8265C940(n, 0x24870000);
        if (!pixels)
            return NO_MEMORY;
        if (fn_82AA8D50(&local.decoder, pixels, 0))
            return FAILED_DECODE;
        pixels[n - 1] = 0;
        fn_8265C990(pixels, 0x24870000);
    }
    if (fn_82AABB18(&local.decoder))
        return FAILED_DECODE;
    {
        int levelH, levelW;
        unsigned short channels = local.decoder.channels;
        if (channels == 1)
            srcFormat = local.decoder.bits <= 8 ? 0x28000002 : 0x28000058;
        else if (channels == 2)
            srcFormat = local.decoder.bits <= 8 ? 0x0800004a : 0x2d200099;
        else if (channels == 3)
            srcFormat = local.decoder.bits <= 8 ? 0x2a200086 : 0x1a20005a;
        else
            srcFormat = local.decoder.bits <= 8 ? 0x1a200086 : 0x1a20005a;
        levelH = h = local.decoder.height;
        levelW = w = local.decoder.width;
        local.decoder.output = levels;
        for (i = 0; i < 5; i++)
            local.options.levels[i] = &levels[i];
        {
            unsigned short flags = local.decoder.flags;
            if (local.options.scaled) {

                for (i = 0; i < 5; i++) {

                    levels[i].height = levelH;
                    levels[i].width = levelW;
                    levels[i].channels = channels;
                    levels[i].flag = (flags >> 13) & 1;

                    if (local.options.enabled[i]) {
                        h = levelH;
                        w = levelW;
                    }
                    levelH >>= 1;
                    if (levelH < 1)
                        levelH = 1;
                    levelW >>= 1;
                    if (levelW < 1)
                        levelW = 1;
                }
            } else {
                levels[0].width = levelW;
                levels[0].height = levelH;
                levels[0].channels = channels;
                levels[0].flag = (flags >> 13) & 1;
            }
        }
    }
    bytes = lbl_821A7F10[srcFormat & 63] >> 3;
    if (format == srcFormat) {
        stride = pitch;
        pixels = dest + (origin->y * pitch + origin->x * bytes);
    } else {
        n = bytes * w * h;
        pixels = fn_8265C940(n, 0x24870000);
        stride = bytes * w;
        if (!pixels)
            return NO_MEMORY;
    }

    if (fn_82AAC0C8(pixels, stride, &levels[mip], local.decoder.encoding))
        return FAILED_DECODE;

    status = fn_82AAB5D8(&local.decoder);
    fn_82AABFE0(&local.decoder);
    if (fn_82D7E470(&local.decoder))
        result = FAILED_DECODE;
    if (status < 0)
        result = FAILED_DECODE;
    if (format != srcFormat) {
        local.bounds.left = local.bounds.top = 0;
        local.bounds.right = w;
        local.bounds.bottom = h;
        result = fn_82A976B8(dest, pitch, width, height, format, origin, pixels, stride, srcFormat,
                             &local.bounds, 0, 0.0f);
        fn_8265C990(pixels, 0x24870000);
    }
    return result;
}
