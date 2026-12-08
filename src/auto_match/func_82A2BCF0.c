unsigned int fn_82A2BCF0(unsigned int count)
{
    unsigned int working = count;
    const unsigned int sector = 0xac;
    unsigned int remainder;

    if (count >= 0x4bda85)
        return 0x4af768;

    if (working >= 0x723a) {
        const unsigned int group = 0x723a;

        unsigned int adjusted = working - 2;
        if (working <= 0x7240)
            adjusted = group;
        working = adjusted;
        remainder = working % group;
        if (remainder <= 4)
            working -= remainder;
        working -= ((working + group - 1) / group) * 2;
    } else if (working >= sector) {
        unsigned int adjusted = working - 2;
        if (working <= 0xb0)
            adjusted = sector;
        working = adjusted;
    }
    remainder = working % sector;
    if (remainder <= 2)
        working -= remainder;
    return working - ((working + sector - 1) / sector) * 2;
}
