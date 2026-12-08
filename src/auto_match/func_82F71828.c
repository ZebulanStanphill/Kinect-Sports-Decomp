static __forceinline double SetExp_82F71828(double x, int e)
{
    double result = x;
    *(unsigned short *)&result = (*(unsigned short *)&x & 0x800f) | ((e + 0x3fe) << 4);
    return result;
}

double fn_82F71828(double x, int delta)
{
    int e = ((*(unsigned int *)&x >> 20) & 0x7ff) - 0x3fe;
    return SetExp_82F71828(x, e + delta);
}
