extern void fn_82A6E580(void);
extern double fn_82F655D8(double base, double exponent);

typedef struct Tables_82A6E650 {
    float powers[20];    /* 0x0 */
    float fractions[20]; /* 0x50 */
    int initialized;     /* 0xa0 */
} Tables_82A6E650;

extern Tables_82A6E650 lbl_8321A310;

float fn_82A6E650(int value)
{
    if (lbl_8321A310.initialized == 0) {
        fn_82A6E580();
    }
    if (value >= 20 && value < 320) {
        int quotient = value / 20;
        int remainder = value % 20;
        if (remainder < 0) {
            remainder += 20;
            quotient--;
        }
        return lbl_8321A310.fractions[remainder] * lbl_8321A310.powers[quotient + 5];
    }
    return (float)fn_82F655D8(10.0, (float)value * 0.05f);
}
