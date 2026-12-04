extern void fn_82CF0460(int digit, int stride, unsigned int *pixels);

/* Draws the four decimal digits of value side by side, 7 pixels apart. */
void fn_82CF04C8(int value, int stride, unsigned int *pixels)
{
    int divisor;
    for (divisor = 1000; divisor >= 1; divisor /= 10) {
        fn_82CF0460(value / divisor % 10, stride, pixels);
        pixels += 7;
    }
}
