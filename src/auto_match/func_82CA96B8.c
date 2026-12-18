/* Upsamples the rows of a YUV frame in place with the integer 9/7 synthesis
 * lifting steps. fn_82CA9540 leaves r3 alone, so under LTCG the plane pointer
 * stays in r3 across the chroma calls. */

extern void fn_82CA9540(unsigned char *out, const unsigned char *in, int count, int *scratch, int stride);

/* The lifting steps of fn_82CA9540, inlined for the luma rows. */
static __forceinline void UpsampleLine(unsigned char *out, const unsigned char *in, int count, int *scratch,
                                       int stride)
{
    int *samples = scratch + 1;
    int i;

    for (i = 0; i < count; i += 2) {
        samples[i] = (in[i * stride] * 315) >> 4;
    }

    samples[count] = samples[count - 2];
    for (i = 1; i < count + 1; i += 2) {
        samples[i] = ((samples[i + 1] + samples[i - 1]) * 226) >> 8;
    }

    samples[-1] = samples[1];
    for (i = 0; i < count; i += 2) {
        samples[i] -= ((samples[i - 1] + samples[i + 1]) * 217) >> 12;
    }

    samples[count] = samples[count - 2];
    for (i = 1; i < count + 1; i += 2) {
        samples[i] = (((samples[i - 1] + samples[i + 1]) * 406) >> 8) - samples[i];
    }

    for (i = 0; i < count; ++i) {
        int value = samples[i] >> 4;
        if ((unsigned int)value > 255) {
            value = value > 0 ? 255 : 0;
        }
        *out = (unsigned char)value;
        out += stride;
    }
}

void fn_82CA96B8(unsigned char *luma, unsigned char *chromaU, unsigned char *chromaV, int step, int width,
                 int height, int chromaWidth, int chromaHeight, int pitch, int chromaPitch, int *scratch)
{
    int row;
    unsigned char *plane;

    plane = luma;
    for (row = 0; row < height; row += step) {
        UpsampleLine(plane, plane, width, scratch, 1);
        plane += step * pitch;
    }
    plane = chromaU;
    for (row = 0; row < chromaHeight; row += step) {
        fn_82CA9540(plane, plane, chromaWidth, scratch, 1);
        plane += step * chromaPitch;
    }
    plane = chromaV;
    for (row = 0; row < chromaHeight; row += step) {
        fn_82CA9540(plane, plane, chromaWidth, scratch, 1);
        plane += step * chromaPitch;
    }
}
