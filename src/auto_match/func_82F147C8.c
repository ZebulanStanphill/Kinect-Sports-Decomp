extern unsigned int lbl_831B8D18[];

int __cdecl abs(int);

static __forceinline void encodeLevel(int value, int *len, unsigned int *bits)
{
    unsigned int sign;
    int a;
    int n;
    unsigned int b;

    sign = (value >> 16) & 1;
    a = abs(value);
    if (a == 0) {
        *bits = 0;
        *len = 0;
        return;
    }
    if (a < 3) {
        n = 1;
        b = a * 2 - 2;
    }
    else {
        if (a < 7) {
            a -= 3;
            n = 2;
        }
        else if (a < 15) {
            a -= 7;
            n = 3;
        }
        else if (a < 31) {
            a -= 15;
            n = 4;
        }
        else {
            a -= 31;
            n = 5;
        }
        b = a << 1;
    }
    *bits = b | sign;
    *len = n;
}

void fn_82F147C8(int value, int *len, unsigned int *bits, unsigned int *out)
{
    encodeLevel(value, len, bits);
    *out = lbl_831B8D18[*len];
}
