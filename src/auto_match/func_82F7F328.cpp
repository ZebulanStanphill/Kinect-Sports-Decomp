extern "C" {
int tolower(int c);
int isdigit(int c);
}

struct lconv_82F7F328 {
    char *decimal_point;
};

struct threadlocinfo_82F7F328 {
    char pad[0xbc];
    lconv_82F7F328 *lconv;
};

extern "C" threadlocinfo_82F7F328 *lbl_831BBCA8;

extern "C" void fn_82F7F328(char *buffer)
{
    char holdchar;
    char nextchar;

    if (tolower(*buffer) != 'e') {
        do {
            buffer++;
        } while (isdigit((unsigned char)*buffer));
    }

    if (tolower(*buffer) == 'x')
        buffer += 2;

    holdchar = *buffer;
    *buffer++ = *lbl_831BBCA8->lconv->decimal_point;

    do {
        nextchar = *buffer;
        *buffer = holdchar;
        holdchar = nextchar;
    } while (*buffer++);
}
