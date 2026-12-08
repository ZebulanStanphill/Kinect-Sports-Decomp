extern double fn_82F655D8(double base, double exponent);

extern struct {
    float powers[20];
    float fractions[20];
    int ready;
} lbl_83231D70;

void fn_82C31658(void)
{
    float *output = lbl_83231D70.powers;
    char *table = (char *)&lbl_83231D70;
    int exponent = -5;

    do {
        *output = (float)fn_82F655D8(10.0, (double)exponent);
        ++output;
        ++exponent;
    } while ((int)output < (int)((float *)table + 20));
    {
        float *fractions = (float *)(table + 0x50);
        output = fractions;
        exponent = 0;
        do {
            *output = (float)fn_82F655D8(10.0, (float)exponent * 0.05f);
            ++output;
            ++exponent;
        } while ((int)output < (int)(fractions + 20));
    }
    lbl_83231D70.ready = 1;
}
