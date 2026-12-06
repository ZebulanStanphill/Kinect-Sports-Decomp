int abs(int value);

/* Sum of absolute deviations of an 8x8 block from its rounded mean. */
int fn_82EFDCF8(const unsigned char *block, int stride)
{
    const unsigned char *row = block;
    int sum;
    int mean;
    int deviation;
    int y;
    int x;

    sum = 32;
    for (y = 0; y <= 7; y++) {
        for (x = 0; x < 8; x++) {
            sum += row[y * stride + x];
        }
    }
    mean = sum >> 6;
    deviation = 0;
    for (y = 0; y <= 7; y++) {
        const unsigned char *pixel;
        for (x = 0, pixel = row; x < 8; x++, pixel++) {
            deviation += abs(*pixel - mean);
        }
        row += stride;
    }
    return deviation;
}
