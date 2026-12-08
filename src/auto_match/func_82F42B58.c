void fn_82F42B58(unsigned char *output, const unsigned char *input, int *samples, int width)
{
    int i;
    int last = width - 2;
    const unsigned char *end;

    samples[0] =
        (5 * (14 * (input[0] + input[1]) + input[2] + input[0]) - 11 * (input[3] + input[1]) + 64) >> 7;
    for (i = 2; i < last; i += 2) {
        samples[i] = (5 * (14 * (input[i] + input[i + 1]) + input[i - 1] + input[i + 2]) -
                      11 * (input[i - 2] + input[i + 3]) + 64) >>
                     7;
    }
    end = input + width;
    samples[last] =
        (5 * (14 * ((input + width)[-1] + end[-2]) + end[-3] + end[-1]) - 11 * (end[-4] + end[-2]) + 64) >> 7;

    for (i = 0; i < width; i += 2) {
        int sample = *samples;

        if ((unsigned int)sample > 255)
            sample = sample < 0 ? 0 : 255;
        output[i + 1] = 0;
        samples += 2;
        output[i] = (unsigned char)sample;
    }
}
