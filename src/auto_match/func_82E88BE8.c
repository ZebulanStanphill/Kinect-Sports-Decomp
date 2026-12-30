typedef struct CodePair_82E88BE8 {
    unsigned int code;
    unsigned int bits;
} CodePair_82E88BE8;

typedef struct Encoder_82E88BE8 {
    char pad000[0x4];
    int codecType; /* 0x4 */
    char pad008[0x8];
    int field010; /* 0x10 */
    char pad014[0x574];
    int field588; /* 0x588 */
    int field58c; /* 0x58c */
    int field590; /* 0x590 */
    int field594; /* 0x594 */
    char pad598[0x8];
    int field5a0; /* 0x5a0 */
    int field5a4; /* 0x5a4 */
    int field5a8; /* 0x5a8 */
    char pad5ac[0x54];
    int field600; /* 0x600 */
    int field604; /* 0x604 */
    char pad608[0xc];
    int field614; /* 0x614 */
    char pad618[0x4];
    int field61c; /* 0x61c */
    int field620; /* 0x620 */
    char pad624[0x8];
    int field62c; /* 0x62c */
    int field630; /* 0x630 */
    char pad634[0x14];
    int field648; /* 0x648 */
    int field64c; /* 0x64c */
    char pad650[0x1fc];
    int field84c; /* 0x84c */
    char pad850[0x4c];
    int field89c; /* 0x89c */
    char pad8a0[0xd8];
    int field978;           /* 0x978 */
    int field97c;           /* 0x97c */
    unsigned char field980; /* 0x980 */
    unsigned char field981; /* 0x981 */
    char pad982[2];
    int field984; /* 0x984 */
    char pad988[0x7c];
    int fielda04; /* 0xa04 */
    char pada08[0x4];
    int fielda0c; /* 0xa0c */
    char pada10[0xc];
    int fielda1c; /* 0xa1c */
    char pada20[0xd0];
    int frameType; /* 0xaf0 */
    char padaf4[0x8];
    int fieldafc; /* 0xafc */
    int fieldb00; /* 0xb00 */
    char padb04[0x4];
    int fieldb08; /* 0xb08 */
    char padb0c[0x12c4];
    unsigned int field1dd0; /* 0x1dd0 */
    char pad1dd4[0xe4];
    int field1eb8; /* 0x1eb8 */
    void *bits;    /* 0x1ebc */
    char pad1ec0[0x50];
    int field1f10; /* 0x1f10 */
    char pad1f14[0x2c];
    int field1f40; /* 0x1f40 */
    char pad1f44[0x2f00];
    unsigned int field4e44; /* 0x4e44 */
    unsigned int field4e48; /* 0x4e48 */
    int field4e4c;          /* 0x4e4c */
    char pad4e50[0x4d0];
    unsigned int field5320; /* 0x5320 */
} Encoder_82E88BE8;

extern const double lbl_82005708;
extern const CodePair_82E88BE8 lbl_831ADEE0[];
extern void fn_82F02410(void *bits, unsigned int code, unsigned int nbits);
extern void fn_82E86AF0(Encoder_82E88BE8 *e);
extern double fn_82F6B2A8(double x);
extern void fn_82E86C50(Encoder_82E88BE8 *e, int flag);
extern void fn_82E838A0(Encoder_82E88BE8 *e);
extern void fn_82F19D30(Encoder_82E88BE8 *e, int mode);
extern void fn_82F15B18(Encoder_82E88BE8 *e);

void fn_82E88BE8(Encoder_82E88BE8 *e)
{
    if (e->fieldb08 != 0) {
        fn_82F02410(e->bits, e->frameType, 1);
        fn_82F02410(e->bits, e->field5320 - 1, 1);
        if (e->frameType != 0) {
            return;
        }
    }
    if (e->field5a4 != 0) {
        fn_82F02410(e->bits, e->field5a8, 1);
    }
    if (e->field1eb8 != 0) {
        fn_82F02410(e->bits, e->field64c & 1, 2);
    }
    fn_82F02410(e->bits, e->field1dd0 & 3, 2);
    if (e->codecType == 6 && e->fieldafc != 0) {
        fn_82F02410(e->bits, e->fieldb00, 1);
    }
    fn_82E86AF0(e);
    if (e->frameType == 0 || e->frameType == 4) {
        double ratio = ((double)(e->field1f40 - e->field1f10) / (double)e->field1f40) * lbl_82005708;
        fn_82F02410(e->bits, (int)fn_82F6B2A8(ratio), 7);
    }
    fn_82F02410(e->bits, e->field58c, 5);
    if (e->field58c <= 8) {
        fn_82F02410(e->bits, e->field590, 1);
    }
    if (e->field5a0 != 0) {
        fn_82F02410(e->bits, e->field594, 1);
    }
    e->field614 = e->field588;
    if (e->fielda04 != 0) {
        CodePair_82E88BE8 tab[4];
        tab[0].code = 0;
        tab[0].bits = 1;
        tab[1].code = 2;
        tab[1].bits = 2;
        tab[2].code = 6;
        tab[3].bits = 3;
        tab[3].code = 7;
        tab[2].bits = 3;
        fn_82F02410(e->bits, tab[e->fielda1c].code, tab[e->fielda1c].bits);
    }
    if (e->codecType == 6 && e->frameType != 2 && e->frameType != 4 && e->field64c != 0) {
        fn_82F02410(e->bits, e->field010, 2);
    }
    if (e->frameType == 0 || e->frameType == 4) {
        if (e->field62c != 0) {
            fn_82F02410(e->bits, e->field630, 1);
        }
        if (e->field630 == 0) {
            if (e->field604 != 0) {
                fn_82F02410(e->bits, e->field600, 1);
            }
            if (e->field600 == 0) {
                if (e->field4e44 == 0) {
                    fn_82F02410(e->bits, 0, 1);
                } else {
                    fn_82F02410(e->bits, e->field4e44 + 1, 2);
                }
                if (e->field4e48 == 0) {
                    fn_82F02410(e->bits, 0, 1);
                } else {
                    fn_82F02410(e->bits, e->field4e48 + 1, 2);
                }
            }
            fn_82F02410(e->bits, e->field4e4c, 1);
        }
        if (e->fielda0c != 0 && e->field978 != 0) {
            if (e->field97c == 0) {
                e->field97c = 0;
                e->field980 = 0;
                e->field984 = 0;
                e->field981 = (unsigned char)e->field588;
            }
            fn_82E86C50(e, 0);
        } else {
            e->field97c = 0;
            e->field980 = 0;
            e->field984 = 0;
            e->field981 = (unsigned char)e->field588;
        }
    } else {
        fn_82E838A0(e);
        if (e->field89c == 0) {
            fn_82F19D30(e, 1);
        }
        if (e->field84c > 0 && e->frameType == 2) {
            fn_82F19D30(e, 3);
        }
        fn_82F19D30(e, 0);
        fn_82F15B18(e);
        if (e->field978 != 0) {
            fn_82E86C50(e, 1);
        }
        if (e->field648 != 0) {
            if (e->field61c != 0) {
                fn_82F02410(e->bits, 0, 1);
            } else {
                fn_82F02410(e->bits, 1, 1);
                fn_82F02410(e->bits, lbl_831ADEE0[e->field620].code, lbl_831ADEE0[e->field620].bits);
            }
        }
        if (e->field604 != 0) {
            fn_82F02410(e->bits, e->field600, 1);
        }
        if (e->field600 == 0) {
            if (e->field4e44 == 0) {
                fn_82F02410(e->bits, 0, 1);
            } else {
                fn_82F02410(e->bits, e->field4e44 + 1, 2);
            }
        }
        fn_82F02410(e->bits, e->field4e4c, 1);
    }
}
