#define CLAMP_BYTE(value) ((unsigned int)(value) > 255 ? ((value) > 0 ? 255 : 0) : (value))

void fn_82CA9540(unsigned char *out, const unsigned char *in, int count, int *scratch, int stride)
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
        *out = (unsigned char)CLAMP_BYTE(value);
        out += stride;
    }
}
