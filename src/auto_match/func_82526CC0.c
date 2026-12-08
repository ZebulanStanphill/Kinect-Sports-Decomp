unsigned int strlen(const char *s);

static __forceinline int CompareNoCase(const char *b, const char *a, unsigned int n)
{
    unsigned int nCopy = n;
    for (; nCopy != 0; nCopy--) {
        unsigned int c1 = *(const unsigned char *)a & 0xdf;
        unsigned int c2 = *(const unsigned char *)b & 0xdf;
        a++; b++;
        if (c2 != c1)
            return c1 - c2;
        if (c1 == 0)
            break;
    }
    return 0;
}

int fn_82526CC0(const char *str, const char *sub)
{
    unsigned int len = strlen(str);
    unsigned int subLen = strlen(sub);
    int i;
    for (i = len - subLen; i >= 0; i--) {
        if (CompareNoCase(sub, str + i, subLen) == 0)
            return i;
    }
    return -1;
}
