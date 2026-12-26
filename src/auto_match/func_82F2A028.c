typedef struct BitWriter_82F02410 BitWriter_82F02410;

typedef struct Encoder_82F2A028 {
    char pad0[0x60c];
    int firstWidth;
    int secondWidth;
    unsigned int f614;
    char pad618[0x97c - 0x618];
    int f97c;
    char pad980[0xa0c - 0x980];
    int fa0c;
    char pad_a10[0xaf0 - 0xa10];
    int faf0;
    char pad_af4[0xe10 - 0xaf4];
    int fe10;
    int fe14;
    char pade18[0x1ebc - 0xe18];
    BitWriter_82F02410 *writer;
} Encoder_82F2A028;

extern void fn_82F02410(BitWriter_82F02410 *writer, unsigned int value, unsigned int bits);

void fn_82F2A028(Encoder_82F2A028 *p)
{
    unsigned int n = 0;
    int m;

    while (((unsigned int)p->fe10 >> n) > 1) {
        n = n + 1;
    }
    p->secondWidth = n + 1;
    m = 0;
    while (((unsigned int)p->fe14 >> m) > 1) {
        m = m + 1;
    }
    m = m + 1;
    p->firstWidth = m;
    if ((int)(n + 1) < 3) {
        p->secondWidth = 3;
    }
    if (p->f614 < 8 || (((p->faf0 != 0 && p->faf0 != 4) || p->fa0c != 0) && p->f97c != 0)) {
        if (m >= 8) {
            fn_82F02410(p->writer, 0, 3);
            fn_82F02410(p->writer, p->firstWidth - 8, 2);
        } else {
            fn_82F02410(p->writer, m, 3);
        }
    } else {
        if (m < 2) {
            p->firstWidth = 2;
        }
        if (p->firstWidth >= 8) {
            fn_82F02410(p->writer, 0, 6);
        } else {
            fn_82F02410(p->writer, 1, p->firstWidth - 1);
        }
    }
    fn_82F02410(p->writer, p->secondWidth - 3, 2);
}
