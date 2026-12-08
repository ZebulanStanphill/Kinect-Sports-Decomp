typedef unsigned int size_t;

extern char *strstr(const char *s, const char *sub);
extern size_t strlen(const char *s);
extern void *memset(void *d, int c, size_t n);

extern void fn_8265B658(char **pname, char *buf);
extern unsigned int fn_8265BB28(char *buf);
extern unsigned int lbl_82000E38[];

unsigned int fn_8265BF48(char *name, char delim)
{
    unsigned int crc;
    unsigned int mask = 0xffffffff;
    unsigned int high = 0;
    char c;
    char *p;

    c = *name;
    if (c == 0) {
        return 0;
    }

    if (c == 'a' && name[1] == 'i' && name[2] == 'd' && name[3] == '_') {
        char *rest = name + 4;
        char buf[32] = {0};
        fn_8265B658(&rest, buf);
        name = rest;
        high = fn_8265BB28(buf) << 24;
        mask = 0x00ffffff;
    } else if (c == 'A' && name[1] == 'M' && name[2] == 'I' && name[3] == 'D' &&
               name[4] == '_') {
        char *rest = name + 9;
        char buf[32] = {0};
        fn_8265B658(&rest, buf);
        name = rest;
        high = fn_8265BB28(buf) << 24;
        mask = 0x00ffffff;
    }

    if (strstr(name, "XACT_CUE_") != 0) {
        p = name;
        while (strlen(p) != 0) {
            char ch = *p;
            if (ch >= 'a' && ch <= 'z') {
                *p = ch - 0x20;
            }
            p++;
        }
        name += 10;
    }

    crc = 0xffffffff;
    while (strlen(name) != 0) {
        c = *name;
        if (c == delim) {
            break;
        }
        name++;
        crc = lbl_82000E38[(crc & 0xff) ^ (unsigned char)c] ^ (crc >> 8);
    }

    return (crc & mask) | high;
}
