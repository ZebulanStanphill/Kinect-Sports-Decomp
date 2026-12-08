int stricmp(const char *s1, const char *s2)
{
    int c1;
    int c2;
    int diff;

    do {
        c2 = *(const unsigned char *)s2++;
        c1 = *(const unsigned char *)s1++;
        diff = c1 - c2;
        if (c2 == 0) {
            return diff;
        }
        if (diff == 0) {
            continue;
        }
        if (c2 >= 'A' && c2 <= 'Z') {
            c2 |= 0x20;
        }
        if (c1 >= 'A' && c1 <= 'Z') {
            c1 |= 0x20;
        }
        diff = c1 - c2;
    } while (diff == 0);
    return diff;
}
