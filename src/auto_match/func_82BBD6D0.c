extern int fn_82BBD1C0(unsigned int format);

static __forceinline void Swap(unsigned int *a, unsigned int *b)
{
    unsigned int temp = *a;
    *a = *b;
    *b = temp;
}

/* Mode 1 requires four channel slots and a format with a nonzero channel count. */
void fn_82BBD6D0(unsigned int *channels, unsigned int format, int mode)
{
    if (mode == 1) {
        int count = fn_82BBD1C0(format);
        if (count >= 3)
            Swap(&channels[2], &channels[0]);
        else
            Swap(&channels[count - 1], &channels[3]);
    }
}
