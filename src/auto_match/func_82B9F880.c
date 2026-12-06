/* Bob Jenkins' lookup2 word hash (public domain). */
#define MIX_82B9F880(a, b, c)                                                                                \
    {                                                                                                        \
        a -= b;                                                                                              \
        a -= c;                                                                                              \
        a ^= c >> 13;                                                                                        \
        b -= c;                                                                                              \
        b -= a;                                                                                              \
        b ^= a << 8;                                                                                         \
        c -= a;                                                                                              \
        c -= b;                                                                                              \
        c ^= b >> 13;                                                                                        \
        a -= b;                                                                                              \
        a -= c;                                                                                              \
        a ^= c >> 12;                                                                                        \
        b -= c;                                                                                              \
        b -= a;                                                                                              \
        b ^= a << 16;                                                                                        \
        c -= a;                                                                                              \
        c -= b;                                                                                              \
        c ^= b >> 5;                                                                                         \
        a -= b;                                                                                              \
        a -= c;                                                                                              \
        a ^= c >> 3;                                                                                         \
        b -= c;                                                                                              \
        b -= a;                                                                                              \
        b ^= a << 10;                                                                                        \
        c -= a;                                                                                              \
        c -= b;                                                                                              \
        c ^= b >> 15;                                                                                        \
    }

unsigned int fn_82B9F880(const unsigned int *key, unsigned int length, unsigned int initval)
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int remaining;

    a = b = 0x9e3779b9;
    c = initval;
    remaining = length;
    while (remaining >= 3) {
        a += key[0];
        b += key[1];
        c += key[2];
        MIX_82B9F880(a, b, c);
        key += 3;
        remaining -= 3;
    }
    c += length * 4;
    switch (remaining) {
    case 2:
        b += key[1];
    case 1:
        a += key[0];
    }
    MIX_82B9F880(a, b, c);
    return c;
}
