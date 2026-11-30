typedef struct Filter_82F9AD50 {
    char pad00[0xc];
    float scale;        /* 0x0c */
    float resonance;    /* 0x10 */
    unsigned int count; /* 0x14 */
    char pad18[0x74];
    unsigned int steps[17]; /* 0x8c */
    char padD0[0x70];
    float output[2][16]; /* 0x140 */
    char pad1C0[0x54];
    unsigned int rate; /* 0x214 */
} Filter_82F9AD50;

extern const double lbl_82011630;
extern double lbl_83264200;
extern double fn_82F655D8(double base, double exponent);
extern double fn_82F65FB0(double x);

void fn_82F9AD50(Filter_82F9AD50 *self)
{
    unsigned int count = self->count;
    unsigned int rate = self->rate;
    double inverse = 1.0 / (double)self->resonance;
    double scale = self->scale;
    double rateStep = 1.0 / (double)rate;
    double base = lbl_82011630;
    double factor = 1.0 - 1.0 / (inverse * inverse);
    double gain = fn_82F655D8(base, ((double)self->steps[count] * rateStep) / scale);
    double normalizer = fn_82F65FB0(gain) * lbl_83264200;
    unsigned int i;

    if (normalizer * factor > 1.0) {
        factor = 1.0 / normalizer;
    }
    for (i = 0; i < self->count; ++i) {
        unsigned int block;
        double feedback;

        gain = fn_82F655D8(base, ((double)self->steps[i + 1] * rateStep) / self->scale);
        feedback = (fn_82F65FB0(gain) * lbl_83264200) * factor;
        block = i >> 2;
        self->output[0][block * 4 + (i & 3)] = (float)((1.0 - feedback) * gain);
        self->output[1][block * 4 + (i & 3)] = (float)feedback;
    }
}
