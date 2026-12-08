extern unsigned char lbl_83156E70;

unsigned char fn_828116B8(const unsigned char *data, unsigned int bit)
{
    unsigned char mask = (&lbl_83156E70)[bit & 7];
    unsigned int index = bit >> 3;
    return data[index] & mask;
}
