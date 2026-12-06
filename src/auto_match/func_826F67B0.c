void fn_826F67B0(unsigned char *out, unsigned char *self)
{
    unsigned char *data;
    unsigned char header;
    unsigned char value;
    int offset = 1;

    data = self + 4;
    header = data[0];
    if ((header & 0x80) != 0) {
        offset = 5;
    }
    value = data[offset];
    *out = (((value & 0xfe) << 1 | value & 3) & 5) << 5 | header & 0x5f;
}
