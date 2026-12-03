unsigned int fn_82E66A50(unsigned int *table, unsigned int key)
{
    if ((key & 0xffff0000) != 0) {
        return table[(key >> 16) - 1];
    }
    switch (key) {
    case 0:
    case 1:
        return table[1];
    case 2:
        return table[2];
    case 3:
    case 4:
        return table[0];
    case 7:
        return table[0x80];
    default:
        return table[1];
    }
}
