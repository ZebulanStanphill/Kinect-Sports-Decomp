typedef struct Decoder_82AAA9E0 {
    char pad00[0x14];
    unsigned short channelMask;
    unsigned short flags;
    int field18;
    int field1c;
    int height;
    int width;
    char pad28[0xa];
    unsigned short depth;
    unsigned short channels;
} Decoder_82AAA9E0;

extern void fn_82AA9A38(Decoder_82AAA9E0 *, int, void *, int, void *, unsigned int, unsigned int, int, int);
extern void fn_82AA9B80(int, int, int, void *, int, void *, unsigned int, unsigned int, int, int, int, int);
extern void fn_82AAA7D8(int, int, void *, int, void *, int, unsigned int, int);
extern void fn_82AAC5E8(void *, void *, int, int);

int fn_82AAA9E0(Decoder_82AAA9E0 *decoder, void *output, int stride, int row, int index, void *input,
                void *buffer, int scale)
{
    int width = decoder->width;
    int height = decoder->height;
    int maxRow = height >> scale;
    int channels = decoder->channels;
    int count = channels;
    int enabled = 0;
    unsigned short flags;
    int format;
    int depth;
    unsigned int first;
    unsigned int second;

    switch (scale) {
    case 4:
        width >>= 4;
        stride >>= 4;
        break;
    case 1:
        enabled = 1;
        break;
    case 3:
        width >>= 2;
        stride >>= 2;
        enabled = 1;
        break;
    case 2:
        width >>= 2;
        stride >>= 2;
        break;
    }
    flags = decoder->flags;
    if ((flags & 0xf0) == 0x40) {
        maxRow = height >> 1;
        index >>= 1;
        count = 4;
    }
    if (row < 0 || row >= maxRow)
        return -1;
    first = decoder->field18 == 0;
    second = decoder->field1c == 0;
    if ((flags & 0x1000) && (decoder->channelMask & (1 << (channels - 1))))
        second = 1;
    depth = decoder->depth;
    format = (flags >> 4) & 15;
    if (count < 3)
        format = format == 4 ? 4 : 0;
    if (format <= 0) {
        fn_82AA9A38(decoder, index, input, stride, buffer, first, second, depth, enabled);
    } else if (format <= 3) {
        fn_82AA9B80(count, width, index, input, stride, buffer, first, second, format, (flags >> 12) & 1,
                    depth, enabled);
    } else if (format == 4) {
        fn_82AAA7D8(width, index, input, stride, buffer, (flags >> 6) & 15, first, depth);
    } else {
        fn_82AA9A38(decoder, index, input, stride, buffer, first, second, depth, enabled);
    }
    fn_82AAC5E8(output, buffer, row, depth);
    return 0;
}
