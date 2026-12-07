typedef void (*Transform_82F12368)(unsigned char *src, int stride, short *dst, int flags);
typedef void (*Inverse_82F12368)(short *dst, short *src, int stride, int max);
typedef void (*Clip_82F12368)(short *dst, short *src, int count);

typedef struct Band_82F12368 {
    char pad00[0x30];
    float scale; /* 0x30 */
} Band_82F12368;

typedef struct Rate_82F12368 {
    char pad00[0x70];
    int lambda; /* 0x70 */
} Rate_82F12368;

typedef struct Encoder_82F12368 {
    char pad0000[0x9d4];
    Clip_82F12368 clip; /* 0x9d4 */
    char pad09d8[0x15b0];
    Transform_82F12368 forward; /* 0x1f88 */
    char pad1f8c[0xc];
    Inverse_82F12368 inverse; /* 0x1f98 */
    char pad1f9c[0x94];
    int *scanOrder; /* 0x2030 */
    char pad2034[0x4cf0];
    Band_82F12368 *bands; /* 0x6d24 */
} Encoder_82F12368;

extern const double lbl_820DA2C8;
extern const double lbl_82005710;

int fn_82F1A430(Encoder_82F12368 *enc, short *levels, short *coefficients, int count, Band_82F12368 *band,
                int *table, short *weights);
void fn_82F117F0(Encoder_82F12368 *enc, const short *input, short *output, unsigned int count,
                 unsigned int selected);
int fn_82F11878(Encoder_82F12368 *enc, short *output, const short *coefficients, const int *scanOrder,
                int count);
int fn_82F111E8(Encoder_82F12368 *enc, short *runs, int count, Rate_82F12368 *rate, void *context);

void fn_82F12368(Encoder_82F12368 *enc, unsigned char *src, unsigned char *block, int stride, int bandIndex,
                 Rate_82F12368 *rate, void *context, int *cost, int *dc)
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
    Band_82F12368 *band = &enc->bands[bandIndex];
    int count;
    int level;
    int row;
    int bits;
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
    bits = fn_82F111E8(enc, runs, count, rate, context);
    enc->inverse(pixels, recon, 8, 0xff);
    enc->clip(pixels, pixels, 64);
    output = pixels;
    for (row = 0; row < 8; row++) {
        int col;
        for (col = 0; col < 8; col++) {
            distortion += (output[col] - src[col]) * (output[col] - src[col]);
        }
        output += 8;
        src += stride;
    }
    *cost = rate->lambda * bits + (distortion * 200 >> 8);
    *dc = levels[0];
}
