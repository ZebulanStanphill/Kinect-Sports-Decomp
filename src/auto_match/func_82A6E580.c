extern double fn_82F655D8(double base, double exponent);

extern struct {
    float integerPowers[20];
    float fractionalPowers[20];
    int initialized;
} lbl_8321A310;

void fn_82A6E580(void)
{
    int i;

    for (i = -5; i < 15; i++) {
        lbl_8321A310.integerPowers[i + 5] = (float)fn_82F655D8(10.0, (float)i);
    }
    for (i = 0; i < 20; i++) {
        lbl_8321A310.fractionalPowers[i] = (float)fn_82F655D8(10.0, (float)i * 0.05f);
    }
    lbl_8321A310.initialized = 1;
}
