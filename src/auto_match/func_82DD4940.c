void fn_82DD4940(int *in, unsigned short *out)
{
    unsigned short first, second, third, value;
    int swaps;
    int count;

    *(char *)(out + 4) = (char)in[0];
    *(char *)((char *)out + 9) = (char)in[1];
    first = (unsigned short)in[0xb];
    if (in[0] >= 2) {
        second = (unsigned short)in[0xf];
        swaps = 0;
        if (second > first) {
            value = second;
            second = first;
            first = value;
            swaps = 1;
        }
        if (in[0] > 2) {
            third = (unsigned short)in[0x13];
            if (third > first) {
                value = third;
                third = first;
                first = value;
                swaps++;
            }
            if (swaps == 1) {
                value = third;
                third = second;
                second = value;
            }
            out[2] = third;
        }
        out[1] = second;
    }
    out[0] = first;
    count = in[1];
    first = (unsigned short)in[0x3b];
    if (count >= 2) {
        second = (unsigned short)in[0x3f];
        swaps = 0;
        if (second > first) {
            value = second;
            second = first;
            first = value;
            swaps = 1;
        }
        if (count > 2) {
            third = (unsigned short)in[0x43];
            if (third > first) {
                value = third;
                third = first;
                first = value;
                swaps++;
            }
            if (swaps == 1) {
                value = third;
                third = second;
                second = value;
            }
            out[in[0] + 2] = third;
        }
        out[in[0] + 1] = second;
    }
    out[in[0]] = first;
}
