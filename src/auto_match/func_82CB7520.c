typedef struct Context_82CB7520 {
    unsigned char pad00[0x100];
    const unsigned char *clip;
} Context_82CB7520;

static __forceinline unsigned int PackFour(const unsigned char *clip, unsigned int first, unsigned int second,
                                           unsigned int third, unsigned int fourth)
{
    unsigned int packed;
    if (((fourth | third | second | first) & 0xffffff00U) == 0) {
        packed = (((((first << 8) | second) << 8) | third) << 8) | fourth;
    } else {
        packed = (((((unsigned int)clip[(int)first] << 8) | clip[(int)second]) << 8) | clip[(int)third])
                     << 8 |
                 clip[(int)fourth];
    }
    return packed;
}

void fn_82CB7520(const Context_82CB7520 *context, unsigned char *output, const unsigned int *residual,
                 const unsigned char *reference, int stride, int wholeX, int wholeY)
{
    const unsigned char *clip = context->clip;
    unsigned int first, second, third, fourth;
    int row;

    if (wholeY) {
        const unsigned int *coefficients = residual + 2;
        const unsigned char *pixels = reference + 2;
        if (wholeX) {
            for (row = 0; row < 8; ++row) {
                third = pixels[0] + coefficients[0];
                fourth = pixels[1] + coefficients[1];
                second = pixels[-1] + coefficients[-1];
                first = pixels[-2] + coefficients[-2];
                ((unsigned int *)output)[0] = PackFour(clip, first, second, third, fourth);
                third = pixels[4] + coefficients[4];
                fourth = pixels[5] + coefficients[5];
                second = pixels[3] + coefficients[3];
                first = pixels[2] + coefficients[2];
                ((unsigned int *)output)[1] = PackFour(clip, first, second, third, fourth);
                pixels += stride;
                output += stride;
                coefficients += 8;
            }
        } else {
            for (row = 0; row < 8; ++row) {
                third = ((pixels[1] + pixels[0]) >> 1) + coefficients[0];
                fourth = ((pixels[2] + pixels[1]) >> 1) + coefficients[1];
                second = ((pixels[-1] + pixels[0]) >> 1) + coefficients[-1];
                first = ((pixels[-2] + pixels[-1]) >> 1) + coefficients[-2];
                ((unsigned int *)output)[0] = PackFour(clip, first, second, third, fourth);
                third = ((pixels[5] + pixels[4]) >> 1) + coefficients[4];
                fourth = ((pixels[6] + pixels[5]) >> 1) + coefficients[5];
                second = ((pixels[4] + pixels[3]) >> 1) + coefficients[3];
                first = ((pixels[2] + pixels[3]) >> 1) + coefficients[2];
                ((unsigned int *)output)[1] = PackFour(clip, first, second, third, fourth);
                pixels += stride;
                output += stride;
                coefficients += 8;
            }
        }
    } else {
        if (wholeX) {
            for (row = 0; row < 8; ++row) {
                const unsigned char *next = reference + stride;
                third = ((next[2] + reference[2]) >> 1) + residual[2];
                fourth = ((next[3] + reference[3]) >> 1) + residual[3];
                second = ((next[1] + reference[1]) >> 1) + residual[1];
                first = ((reference[0] + reference[stride]) >> 1) + residual[0];
                ((unsigned int *)output)[0] = PackFour(clip, first, second, third, fourth);
                third = ((next[6] + reference[6]) >> 1) + residual[6];
                fourth = ((next[7] + reference[7]) >> 1) + residual[7];
                second = ((next[5] + reference[5]) >> 1) + residual[5];
                first = ((next[4] + reference[4]) >> 1) + residual[4];
                ((unsigned int *)output)[1] = PackFour(clip, first, second, third, fourth);
                residual += 8;
                output += stride;
                reference = next;
            }
        } else {
            output += 2;
            for (row = 0; row < 8; ++row) {
                const unsigned char *next = reference + stride;
                unsigned int pair;
                pair = next[1] + reference[1] + 1;
                output[-2] = clip[(int)(((reference[0] + reference[stride] + pair) >> 2) + residual[0])];
                output[-1] = clip[(int)(((next[2] + reference[2] + pair) >> 2) + residual[1])];
                pair = next[3] + reference[3] + 1;
                output[0] = clip[(int)(((next[2] + reference[2] + pair) >> 2) + residual[2])];
                output[1] = clip[(int)(((next[4] + reference[4] + pair) >> 2) + residual[3])];
                pair = next[5] + reference[5] + 1;
                output[2] = clip[(int)(((next[4] + reference[4] + pair) >> 2) + residual[4])];
                output[3] = clip[(int)(((reference[6] + next[6] + pair) >> 2) + residual[5])];
                pair = next[7] + reference[7] + 1;
                output[4] = clip[(int)(((next[6] + reference[6] + pair) >> 2) + residual[6])];
                output[5] = clip[(int)(((next[8] + reference[8] + pair) >> 2) + residual[7])];
                residual += 8;
                output += stride;
                reference = next;
            }
        }
    }
}
