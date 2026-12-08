typedef struct Format_82E38788 {
    unsigned short tag;
    unsigned short channels;
    char pad04[8];
    unsigned short blockAlign;
    unsigned short bitsPerSample;
    char pad10[4];
    unsigned short flags;
    char pad16[6];
    unsigned int samples;
    unsigned int blocks;
} Format_82E38788;

extern unsigned int fn_82E34A88(Format_82E38788 *format);
extern const double lbl_82015408;

int fn_82E38788(Format_82E38788 *format, int fullBlocks, int count)
{
    unsigned int bitsPerSample = format->bitsPerSample;
    unsigned int channels = format->channels;
    unsigned int samples = format->samples;
    unsigned int blocks = format->blocks;
    int bytes = (bitsPerSample * channels * samples * blocks >> 3) + 1;
    int size;

    if (format->tag == 0x161) {
        if (fullBlocks != 0) {
            size = format->blockAlign * blocks * count;
        } else {
            unsigned int align = format->blockAlign;
            size = (fn_82E34A88(format) >> 3) + align * count + (align >> 1);
        }
    } else {
        unsigned int flags = format->flags & 1;
        int align = format->blockAlign;
        if (flags != 0) {
            size = ((align + bytes) * 2 - 1) / align * align;
        } else {
            double n = bytes;
            double a = (unsigned short)align;
            size = (int)((n * lbl_82015408 + a * 2.0 - 1.0) / a) * align;
        }
    }
    return size / format->blockAlign;
}
