/* Variance-style measure of a 16x16 block: sum of squares minus (sum^2) / 256. */
int fn_82E9A9A8(const unsigned char *pixels)
{
    int sum = 0;
    int sumSquares = 0;
    int row;

    for (row = 0; row < 16; row++) {
        sum += pixels[0] + pixels[1] + pixels[2] + pixels[3] + pixels[4] + pixels[5] + pixels[6] + pixels[7] + pixels[8] + pixels[9] + pixels[10] + pixels[11] + pixels[12] + pixels[13] + pixels[14] + pixels[15];
        sumSquares += pixels[0] * pixels[0] + pixels[1] * pixels[1] + pixels[2] * pixels[2] + pixels[3] * pixels[3] + pixels[4] * pixels[4] + pixels[5] * pixels[5] + pixels[6] * pixels[6] + pixels[7] * pixels[7] + pixels[8] * pixels[8] + pixels[9] * pixels[9] + pixels[10] * pixels[10] + pixels[11] * pixels[11] + pixels[12] * pixels[12] + pixels[13] * pixels[13] + pixels[14] * pixels[14] + pixels[15] * pixels[15];
        pixels += 16;
    }
    return sumSquares - ((sum * sum) >> 8);
}
