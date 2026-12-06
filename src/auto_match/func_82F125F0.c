typedef void (*Transform_82F125F0)(unsigned char *src, int stride, short *dst, int flags);
typedef void (*Inverse_82F125F0)(short *dst, short *src, int stride, int max);
typedef void (*Clip_82F125F0)(short *dst, short *src, int count);

typedef struct Band_82F125F0 {
    char pad00[0x30];
    float scale; /* 0x30 */
} Band_82F125F0;

typedef struct Rate_82F125F0 {
    char pad00[0x70];
    int lambda; /* 0x70 */
} Rate_82F125F0;

typedef struct Encoder_82F125F0 {
    char pad0000[0x9d4];
    Clip_82F125F0 clip; /* 0x9d4 */
    char pad09d8[0x15b0];
    Transform_82F125F0 forward; /* 0x1f88 */
    char pad1f8c[0xc];
    Inverse_82F125F0 inverse; /* 0x1f98 */
    char pad1f9c[0x94];
    int *scanOrder; /* 0x2030 */
    char pad2034[0x4cf0];
    Band_82F125F0 *bands; /* 0x6d24 */
} Encoder_82F125F0;

extern const double lbl_820DA2C8;
extern const double lbl_82005710;

int fn_82F1A430(Encoder_82F125F0 *enc, short *levels, short *coefficients, int count, Band_82F125F0 *band,
                int *table, short *weights);
void fn_82F117F0(Encoder_82F125F0 *enc, const short *input, short *output, unsigned int count,
                 unsigned int selected);
int fn_82F11878(Encoder_82F125F0 *enc, short *output, const short *coefficients, const int *scanOrder,
                int count);
void fn_82F112E0(Encoder_82F125F0 *enc, short *runs, int count, Rate_82F125F0 *rate, int a, int b, int *bits1,
                 int *bits2);

int fn_82F125F0(Encoder_82F125F0 *enc, unsigned char *src, unsigned char *block, int stride, int bandIndex,
                Rate_82F125F0 *rate, int arg7, int arg8, int *cost1, int *cost2, int *dc)
{
    short levels[128];
    short runs[128];
    short reconRaw[288];
    short coefficientRaw[272];
    short pixelRaw[288];
    short *recon = (short *)(((unsigned int)reconRaw + 31) & ~31);
    short *coefficients = (short *)(((unsigned int)coefficientRaw + 31) & ~31);
    short *pixels = (short *)(((unsigned int)pixelRaw + 31) & ~31);
    int *scanOrder = enc->scanOrder;
    int distortion = 0;
    Band_82F125F0 *band = &enc->bands[bandIndex];
    int count;
    int level;
    int row;
    short *output;

    enc->forward(block, stride, coefficients, 0);
    if (band->scale * (double)coefficients[0] * lbl_820DA2C8 > lbl_82005710) {
        level = (int)(band->scale * (double)coefficients[0] * lbl_820DA2C8 + 0.5);
    } else {
        level = (int)(band->scale * (double)coefficients[0] * lbl_820DA2C8 - 0.5);
    }
    levels[0] = (short)level;
    fn_82F1A430(enc, levels, coefficients, 64, band, 0, 0);
    fn_82F117F0(enc, levels, recon, 64, bandIndex);
    count = fn_82F11878(enc, runs, levels, scanOrder, 64) >> 1;
    {
        int bits1;
        int bits2;
        fn_82F112E0(enc, runs, count, rate, arg7, arg8, &bits1, &bits2);
        enc->inverse(pixels, recon, 8, 0xff);
        enc->clip(pixels, pixels, 64);
        output = pixels;
        for (row = 0; row < 8; row++) {
            distortion +=
                (output[0] - src[0]) * (output[0] - src[0]) + (output[1] - src[1]) * (output[1] - src[1]) +
                (output[2] - src[2]) * (output[2] - src[2]) + (output[3] - src[3]) * (output[3] - src[3]) +
                (output[4] - src[4]) * (output[4] - src[4]) + (output[5] - src[5]) * (output[5] - src[5]) +
                (output[6] - src[6]) * (output[6] - src[6]) + (output[7] - src[7]) * (output[7] - src[7]);
            output += 8;
            src += stride;
        }
        distortion = distortion * 200 >> 8;
        *cost1 = rate->lambda * bits1 + distortion;
        *cost2 = rate->lambda * bits2 + distortion;
        *dc = levels[0];
    }
    return count > 1;
}
