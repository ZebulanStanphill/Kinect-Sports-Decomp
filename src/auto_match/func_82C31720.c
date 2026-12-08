extern void fn_82C31658(void);
extern double fn_82F655D8(double base, double exponent);

typedef struct Tables_82C31720 {
    float powers[20];    /* 0x0 */
    float fractions[20]; /* 0x50 */
    int initialized;     /* 0xa0 */
} Tables_82C31720;

extern Tables_82C31720 lbl_83231D70;

float fn_82C31720(int value)
{
    if (lbl_83231D70.initialized == 0) {
        fn_82C31658();
    }
    if (value >= 20 && value < 320) {
        int quotient = value / 20;
        int remainder = value % 20;
        if (remainder < 0) {
            remainder += 20;
            quotient--;
        }
        return lbl_83231D70.fractions[remainder] * lbl_83231D70.powers[quotient + 5];
    }
    return (float)fn_82F655D8(10.0, (float)value * 0.05f);
}
