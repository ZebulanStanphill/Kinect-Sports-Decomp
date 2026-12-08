typedef struct Filter_82FE4B20 {
    float unk0;         /* 0x0 */
    float gain;         /* 0x4 */
    float feedback;     /* 0x8 */
} Filter_82FE4B20;

extern double fn_82F655D8(double base, double exponent);
extern double fn_82F65FB0(double value);
extern double fn_82F65E20(double value);

void fn_82FE4B20(Filter_82FE4B20 *filter, double rate, double damping, unsigned int count,
                 unsigned int amount)
{
    double gain = fn_82F655D8(10.0, (double)amount * -3.0 / (rate * (double)count));
    double coefficient = fn_82F65FB0(gain) * fn_82F65E20(10.0) * (1.0 - damping * damping) * 0.25;
    if (coefficient > 0.999) {
        coefficient = 0.999;
    }
    filter->feedback = (float)-coefficient;
    filter->gain = (float)((1.0 - coefficient) * gain);
}
