unsigned short fn_826F6520(unsigned char *self)
{
    unsigned char *data;
    int offset = 2;
    data = self + 5;
    return (data[offset + 1] << 8) | data[offset];
}
