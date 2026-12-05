unsigned short fn_826F66D8(unsigned char *self)
{
    unsigned char *data;
    int offset = 1;
    data = self + 4;
    if ((data[0] & 0x80) != 0) {
        offset = 5;
    }
    return (data[offset + 1] << 8) | data[offset];
}
