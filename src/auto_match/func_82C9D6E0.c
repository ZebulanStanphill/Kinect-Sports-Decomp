int fn_82C9D6E0(const unsigned char *block, int stride, int divisor)
{
    int sum;
    int y;
    int x;

    sum = 0;
    for (y = 0; y < 8; y++) {
        for (x = 0; x < 8; x++) {
            sum += block[y * stride + x];
        }
    }
    return ((sum + 4) >> 3) / divisor;
}
