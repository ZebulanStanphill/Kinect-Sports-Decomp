extern int memcmp(const void *a, const void *b, unsigned int n);

unsigned char fn_8266BF60(const char *header)
{
    if (header == 0)
        return 0;
    if (memcmp(header + 4, "XLIPFSRT", 8) != 0)
        return 0;
    return 1;
}
