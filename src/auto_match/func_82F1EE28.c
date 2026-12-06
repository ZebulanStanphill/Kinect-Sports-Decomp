typedef struct Encoder_82F1EE28 {
    unsigned char pad000[0x588];
    int threshold; /* 0x588 */
} Encoder_82F1EE28;

typedef struct Scratch_82F1EE28 {
    short residual[256];
    unsigned char work1[128];
    unsigned char work2[128];
} Scratch_82F1EE28;

void fn_82F1CFB0(Encoder_82F1EE28 *encoder, int a1, int a2, int a3, unsigned char *reference, int a5, int a6,
                 int a7, int a8, int a9, short *residual, unsigned char *work1, unsigned char *work2,
                 int a10);

int fn_82F1EE28(Encoder_82F1EE28 *encoder, int a1, int a2, int a3, unsigned char *reference, int a5, int a6,
                int a7, int a8, int a9, int a10)
{
    Scratch_82F1EE28 scratch;
    int sum = 0;
    int i;

    fn_82F1CFB0(encoder, a1, a2, a3, reference, a5, a6, a7, a8, a9, scratch.residual, scratch.work1,
                scratch.work2, a10);
    for (i = 0; i < 256; i++) {
        int difference = scratch.residual[i] - reference[i] + 128;

        sum += difference < 0 ? -difference : difference;
    }
    return sum < encoder->threshold << 7;
}
