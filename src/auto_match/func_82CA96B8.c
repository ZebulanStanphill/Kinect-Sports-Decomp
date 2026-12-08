extern unsigned char *fn_82CA9540(unsigned char *dst, unsigned char *src, int count, int *buffer, int stride);

void fn_82CA96B8(unsigned char *luma, unsigned char *chromaU, unsigned char *chromaV, int step, int width,
                 int height, int chromaWidth, int chromaHeight, int pitch, int chromaPitch, int *buffer)
{
    int row;
    int i;
    int value;
    int *samples;
    unsigned char *plane;

    for (row = 0; row < height; row += step) {
        samples = buffer + 1;
        for (i = 0; i < width; i += 2) {
            samples[i] = (luma[i] * 0x13b) >> 4;
        }
        samples[width] = samples[width - 2];
        for (i = 1; i < width + 1; i += 2) {
            samples[i] = ((samples[i + 1] + samples[i - 1]) * 0xe2) >> 8;
        }
        samples[-1] = samples[1];
        for (i = 0; i < width; i += 2) {
            samples[i] = samples[i] - (((samples[i - 1] + samples[i + 1]) * 0xd9) >> 12);
        }
        samples[width] = samples[width - 2];
        for (i = 1; i < width + 1; i += 2) {
            samples[i] = (((samples[i - 1] + samples[i + 1]) * 0x196) >> 8) - samples[i];
        }
        for (i = 0; i < width; i++) {
            value = samples[i] >> 4;
            if ((unsigned int)value > 0xff) {
                value = value <= 0 ? 0 : 0xff;
            }
            luma[i] = value;
        }
        luma += step * pitch;
    }
    plane = chromaU;
    for (row = 0; row < chromaHeight; row += step) {
        plane = fn_82CA9540(plane, plane, chromaWidth, buffer, 1);
        plane += step * chromaPitch;
    }
    plane = chromaV;
    for (row = 0; row < chromaHeight; row += step) {
        plane = fn_82CA9540(plane, plane, chromaWidth, buffer, 1);
        plane += step * chromaPitch;
    }
}
