typedef struct Codec_8304C3D8 Codec_8304C3D8;

typedef struct Format_8304C3D8 {
    unsigned int blocks;      /* 0x00 */
    unsigned int channelMask; /* 0x04 */
} Format_8304C3D8;

extern float lbl_8217DB8C;

float fn_8304C3D8(Codec_8304C3D8 *self, const Format_8304C3D8 *fmt)
{
    unsigned int channels = 0;
    unsigned int mask;

    for (mask = fmt->channelMask >> 14; mask != 0; mask &= mask - 1) {
        channels++;
    }
    return (float)(fmt->blocks * channels * 36) * lbl_8217DB8C;
}
