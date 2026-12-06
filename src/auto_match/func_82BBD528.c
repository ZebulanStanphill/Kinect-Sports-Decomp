/* Packs up to four channel values into one texel of the given format: wide formats store each channel's bytes
   in turn, narrow ones pack the channels into one word first. The bytes are written through the endian
   swizzle chosen by `swizzle`. Returns the channel count (0 for an unknown format). */

extern int fn_82BBD0F0(unsigned int format);
extern int fn_82BBD220(unsigned int *layout, unsigned int format);
extern unsigned int lbl_8316E7C0[];

int fn_82BBD528(const int *values, unsigned char *out, unsigned int format, int swizzle)
{
    unsigned int widths[4];
    unsigned char bytes[16];
    unsigned int mask;
    unsigned int flip;
    int packed;
    int value;
    int texelBytes;
    int channels;
    int offset;
    int shift;
    int count;
    int width;
    int i;
    int j;

    texelBytes = fn_82BBD0F0(format);
    if (texelBytes == 0) {
        return 0;
    }
    channels = fn_82BBD220(widths, format);
    if (texelBytes > 4) {
        offset = 0;
        for (i = 0; channels > i; i++) {
            count = (int)widths[i] >> 3;
            value = values[i];
            for (j = 0; j < count; j++) {
                bytes[offset + j] = (unsigned char)(value >> (j * 8));
            }
            offset += count;
        }
    } else {
        packed = 0;
        shift = 0;
        for (i = 0; i < channels; i++) {
            width = widths[i];
            if (width < 32) {
                mask = (1 << width) - 1;
            } else {
                mask = 0xffffffff;
            }
            packed |= (values[i] & mask) << shift;
            shift += width;
        }
        for (j = 0; j < texelBytes; j++) {
            bytes[j] = (unsigned char)(packed >> (j * 8));
        }
    }
    flip = lbl_8316E7C0[swizzle];
    for (j = 0; j < texelBytes; j++) {
        out[j ^ flip] = bytes[j];
    }
    return channels;
}
