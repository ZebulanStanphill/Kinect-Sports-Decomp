void fn_826EBBE0(float *dest, const float *source)
{
    float *out;
    const float *first;
    const float *in;
    int count;
    dest[0] = source[0];
    out = dest + 7;
    count = 9;
    first = source - 8;
    in = source;
    do {
        float fourth = in[4];
        float third = in[3];
        float second = in[2];
        first += 9;
        out[-6] = *first;
        out[-5] = second;
        out[-4] = third;
        out[-3] = fourth;
        fourth = in[8];
        third = *(const float *)((const char *)out + ((const char *)source - (char *)dest));
        second = in[6];
        out[-2] = in[5];
        out[-1] = second;
        out[0] = third;
        out[1] = fourth;
        in += 9;
        *(unsigned int *)(out + 2) = *(const unsigned int *)in;
        out += 9;
    } while (--count != 0);
    ((unsigned int *)dest)[82] = ((const unsigned int *)source)[82];
    ((unsigned int *)dest)[83] = ((const unsigned int *)source)[83];
    ((unsigned int *)dest)[84] = ((const unsigned int *)source)[84];
}
