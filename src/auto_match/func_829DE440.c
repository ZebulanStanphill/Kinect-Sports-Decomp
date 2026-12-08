extern double __fcfid(double value);
extern void *XMemSet(void *destination, int value, unsigned int size);
extern void fn_829DE178(void *image, void *pixels, int *rect, int mode, int flags, __int64 *bins);

int fn_829DE440(void *image, void *pixels, int *rect, float *output, int mode, int flags)
{
    union {
        __int64 value[176];
        double real[176];
    } bins;

    double scale;
    int index;
    if (image != 0 && pixels != 0 && rect != 0 && output != 0 && rect[0] < rect[2] && rect[1] < rect[3]) {
        bins.value[175] = 0;
        XMemSet(&bins, 0, 0x578);
        fn_829DE178(image, pixels, rect, mode, flags, bins.value);
        if (bins.value[175] == 0) {
            return 0x80004005;
        }
        scale = 1.0 / (double)bins.value[175];
        for (index = 0; index < 175; ++index) {
            output[index] = (float)(__fcfid(bins.real[index]) * scale);
        }
        return 0;
    }
    return 0x80070057;
}
