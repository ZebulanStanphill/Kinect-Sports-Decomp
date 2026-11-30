typedef struct Block_82F0A9F0 {
    float values[64];
} Block_82F0A9F0;

extern void fn_82F09EE0(short *block, int count, short *coefficients, int flags);

void fn_82F0A9F0(const unsigned char *src, int stride, Block_82F0A9F0 *out)
{
    short block[64];
    short coefficients[256];
    int row;
    int col;

    for (row = 0; row < 8; row++) {
        for (col = 0; col < 8; col++) {
            block[row * 8 + col] = src[col];
        }
        src += stride;
    }
    fn_82F09EE0(block, 8, coefficients, 0);
    for (row = 0; row < 8; row++) {
        for (col = 0; col < 8; col++) {
            out->values[row * 8 + col] = (float)coefficients[row * 8 + col] * 0.0625f;
        }
    }
}
