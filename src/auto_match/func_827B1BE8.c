extern void fn_827B19D8(void *stream, unsigned char *byte);

/* Writes value as 1-4 bytes, the low two bits of the first byte holding the extra byte count. */
int fn_827B1BE8(void **writer, unsigned int value)
{
    void *stream = *writer;
    unsigned char b;
    int size;

    if (value <= 0x3f) {
        b = (unsigned char)(value << 2);
        fn_827B19D8(stream, &b);
        size = 1;
    } else if (value <= 0x3fff) {
        b = (unsigned char)(value << 2) | 1;
        fn_827B19D8(stream, &b);
        b = (unsigned char)(value >> 6);
        fn_827B19D8(*writer, &b);
        size = 2;
    } else if (value <= 0x3fffff) {
        b = (unsigned char)(value << 2) | 2;
        fn_827B19D8(stream, &b);
        b = (unsigned char)(value >> 6);
        fn_827B19D8(*writer, &b);
        b = (unsigned char)(value >> 14);
        fn_827B19D8(*writer, &b);
        size = 3;
    } else {
        b = (unsigned char)(value << 2) | 3;
        fn_827B19D8(stream, &b);
        b = (unsigned char)(value >> 6);
        fn_827B19D8(*writer, &b);
        b = (unsigned char)(value >> 14);
        fn_827B19D8(*writer, &b);
        b = (unsigned char)(value >> 22);
        fn_827B19D8(*writer, &b);
        size = 4;
    }
    return size;
}
