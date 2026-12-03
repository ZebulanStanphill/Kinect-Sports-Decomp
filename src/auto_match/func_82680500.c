extern unsigned int fn_8267FD48(int format, unsigned int width);

static __forceinline unsigned int Max_82680500(unsigned int a, unsigned int b)
{
    return (a > b) ? a : b;
}

unsigned int fn_82680500(int format, unsigned int width, unsigned int height)
{
    if (format == 10)
        return Max_82680500(1, (width + 3) / 4) * Max_82680500(1, (height + 3) / 4) * 8;
    if (format >= 11 && format <= 12)
        return Max_82680500(1, (width + 3) / 4) * Max_82680500(1, (height + 3) / 4) * 16;
    return fn_8267FD48(format, width) * height;
}
